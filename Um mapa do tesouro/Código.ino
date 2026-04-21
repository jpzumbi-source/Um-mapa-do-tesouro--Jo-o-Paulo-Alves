#include <DHT.h>

#define DHTPIN 15
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

// Pinos dos sensores
const int pinN = 25;
const int pinP = 26;
const int pinK = 27;
const int pinLDR = 34;
const int pinRele = 18;

void setup() {
  Serial.begin(115200);
  dht.begin();

  pinMode(pinN, INPUT_PULLUP);
  pinMode(pinP, INPUT_PULLUP);
  pinMode(pinK, INPUT_PULLUP);

  pinMode(pinRele, OUTPUT);

  digitalWrite(pinRele, HIGH); // Relé inicia desligado (ativo LOW)
}

void loop() {

  // Leitura dos botões (nutrientes)
  bool N = digitalRead(pinN) == LOW;
  bool P = digitalRead(pinP) == LOW;
  bool K = digitalRead(pinK) == LOW;

  int nutrientesAtivos = N + P + K;

  // Leitura do LDR (simulação de pH)
  int valorLDR = analogRead(pinLDR);
  float pH = (valorLDR / 4095.0) * 14.0;

  // Leitura da umidade
  float umidade = dht.readHumidity();

  // Verificação de erro no sensor
  if (isnan(umidade)) {
    Serial.println("Erro na leitura do DHT22");
    delay(500);
    return;
  }

  // Monitoramento via Serial
  Serial.println("----- STATUS -----");
  Serial.print("N: "); Serial.print(N);
  Serial.print(" | P: "); Serial.print(P);
  Serial.print(" | K: "); Serial.println(K);

  Serial.print("Nutrientes ativos: ");
  Serial.println(nutrientesAtivos);

  Serial.print("pH estimado: ");
  Serial.println(pH);

  Serial.print("Umidade: ");
  Serial.println(umidade);

  // Lógica de irrigação
  if (umidade < 60 && nutrientesAtivos >= 2 && pH >= 5 && pH <= 8) {
    digitalWrite(pinRele, LOW);  // Liga a irrigação
    Serial.println("Irrigação ATIVADA");
  } else {
    digitalWrite(pinRele, HIGH); // Desliga a irrigação
    Serial.println("Irrigação DESLIGADA");
  }

  delay(500);
}
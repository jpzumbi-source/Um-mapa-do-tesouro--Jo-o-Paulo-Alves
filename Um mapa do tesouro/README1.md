#  Sistema de Irrigação Inteligente – FarmTech Solutions

##  Sobre o projeto

Este projeto foi desenvolvido com o objetivo de simular um sistema de irrigação inteligente utilizando ESP32, dentro do contexto de Agricultura Digital.

A ideia principal é simples: monitorar algumas condições do “solo” e decidir automaticamente quando irrigar, evitando desperdício de água e melhorando a eficiência da plantação.

---

##  Como pensei na solução

Sabemos que uma plantação depende de vários fatores, principalmente:

* Nutrientes do solo (Nitrogênio, Fósforo e Potássio – NPK)
* pH da terra
* Umidade

Como o Wokwi não possui sensores agrícolas reais, fizemos algumas adaptações:

* Botões → representam os níveis de N, P e K
* LDR → simula o pH do solo
* DHT22 → simula a umidade do solo
* Relé → representa a bomba de irrigação

---

##  Como o sistema funciona

O sistema lê constantemente os dados dos sensores e toma uma decisão:

 A irrigação é ativada quando:

* A umidade está baixa (solo seco)
* Pelo menos 2 nutrientes estão “presentes”
* O pH está em uma faixa adequada

 Caso contrário:

* A irrigação permanece desligada

---

##  Simulação dos sensores

###  Nutrientes (NPK)

Cada botão representa um nutriente.

* Pressionado → nutriente disponível
* Não pressionado → nutriente insuficiente

---

###  pH do solo (LDR)

O LDR foi utilizado como substituto do sensor de pH.

A intensidade de luz gera um valor analógico que é convertido para uma escala de pH (0 a 14).
Esse valor é ajustado manualmente no simulador, representando alterações químicas no solo.

---

###  Umidade (DHT22)

O DHT22 mede a umidade, que foi adaptada para representar a umidade do solo.

* Abaixo de 60% → solo seco
* Acima de 60% → solo úmido

---

##  Conexões principais

* Botões (NPK): GPIO 25, 26, 27
* LDR: GPIO 34
* DHT22: GPIO 15
* Relé: GPIO 18

---

##  Demonstração

No vídeo mostro:

* Montagem do circuito no Wokwi
* Funcionamento dos sensores
* Interação com botões e LDR
* Sistema ativando a irrigação automaticamente

🔗 Link do vídeo: https://youtube.com/shorts/CcPuhBLjSD8?si=LwKIHFw7gwHK-fYM

## Conclusão

Esse projeto mostra, de forma simples, como a tecnologia pode ser aplicada na agricultura para automatizar processos e economizar recursos.

Mesmo sendo uma simulação, da pra entender bem como diferentes variáveis influenciam na decisão de irrigação.


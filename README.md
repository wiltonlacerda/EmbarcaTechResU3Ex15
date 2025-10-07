# Leitor RFID com Display OLED para Raspberry Pi Pico

Projeto de leitura de cartões RFID utilizando o módulo MFRC522 e exibição do UID no display OLED SSD1306, utilizando a BitDogLab. Aciona LEDs indicativos para dois cartões específicos.

---

## Descrição

Este projeto demonstra a integração do leitor RFID MFRC522 com a BitDogLab, exibindo o UID dos cartões RFID detectados. O código é baseado na biblioteca `pico-mfrc522` para comunicação com o leitor RFID.

O programa fica aguardando a aproximação de um cartão, lê seu UID, exibe no terminal e no display OLED.

---

## Componentes Utilizados

- BitDogLab "Raspberry Pi Pico (RP2040)"
- Módulo RFID MFRC522
- Display OLED SSD1306 (128x64)
- Jumpers para conexões


---

## Esquemático de Conexões

| Sinal            | MFRC522 Pin | Pico GPIO | Descrição                  |
|------------------|-------------|-----------|----------------------------|
| MOSI             | MOSI        | GP19      | SPI0 MOSI                  |
| MISO             | MISO        | GP16      | SPI0 MISO                  |
| SCK              | SCK         | GP18      | SPI0 SCK                   |
| CS (Chip Select) | NSS/CS      | GP17      | SPI0 CS                    |
| RST (Reset)      | RST         | GP20      | Reset do MFRC522           |
| VCC              | VCC 3.3V    | 3.3V      | Alimentação do módulo      |
| GND              | GND         | GND       | Terra                      |
| VCC (Display)    | VCC         | 3.3V      | Alimentação do display     |
| GND (Display)    | GND         | GND       | Terra                      |

---

## Estrutura do Código

- `main.c`: código principal que inicializa o MFRC522 e o display OLED, aguarda cartões e exibe UID.
- `lib/ssd1306.{c,h}`: biblioteca do display OLED.
- `lib/font.{c,h}`: fontes para o display.
- `lib/mfrc522.{c,h}`: biblioteca do leitor RFID MFRC522.

---

## Considerações Finais

Este projeto é uma ótima introdução à comunicação SPI e I2C com periféricos comuns na área de IoT e sistemas embarcados. Pode ser expandido para autenticação, controle de acesso ou integração IoT.

---

## Autor

Wilton Lacerda Silva  
Grupo CEPEDI TIC37 - EmbarcaTech  



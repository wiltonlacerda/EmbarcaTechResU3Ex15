#include "mfrc522.h"

void main() {
    stdio_init_all();

    MFRC522Ptr_t mfrc = MFRC522_Init();
    PCD_Init(mfrc, spi0);

    PCD_AntennaOn(mfrc);  // Liga a antena

    sleep_ms(5000);

    while (1) {
        printf("Waiting for card...\n");
        while (!PICC_IsNewCardPresent(mfrc)) {
            sleep_ms(500);
        }
        printf("Card detected! Trying to read UID...\n");
        if (PICC_ReadCardSerial(mfrc)) {
            printf("UID: ");
            for (int i = 0; i < mfrc->uid.size; i++) {
                printf("%02X ", mfrc->uid.uidByte[i]);
            }
            printf("\n");
        } else {
            printf("Failed to read UID\n");
        }
        sleep_ms(1000);
    }
}

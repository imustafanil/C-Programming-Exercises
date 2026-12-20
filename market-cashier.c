#include <stdio.h>
#include <math.h>

#define OGRENCI_INDIRIM 0.15
#define PUAN_BOLEN 10

int main() {
    char ilkHarf;
    int urunKodu, adet, yas, ogrenciMi;
    float fiyat = 0, araToplam = 0, genelToplam = 0, indirim = 0;
    short islemSayisi = 0;
    long puan = 0;
    unsigned int toplamAdet = 0;

    printf("=== BASIT MARKET KASASI ===\n");

    printf("Musteri adinin ilk harfini giriniz: ");
    scanf(" %c", &ilkHarf);

    printf("\nHos geldiniz ");
    putchar(ilkHarf);
    printf("!\n");

    while (1) {
        printf("\n--- URUN LISTESI ---\n");
        printf("1 - Ekmek      : 15.00 TL\n");
        printf("2 - Sut        : 35.00 TL\n");
        printf("3 - Peynir     : 80.00 TL\n");
        printf("4 - Cikolata   : 25.00 TL\n");
        printf("5 - Yumurta    : 60.00 TL\n");
        printf("0 - Alisverisi Bitir\n");

        printf("\nUrun kodunu giriniz: ");
        scanf("%d", &urunKodu);

        if (urunKodu == 0) {
            break;
        }

        switch (urunKodu) {
            case 1:
                fiyat = 15.00;
                printf("Secilen urun: Ekmek\n");
                break;

            case 2:
                fiyat = 35.00;
                printf("Secilen urun: Sut\n");
                break;

            case 3:
                fiyat = 80.00;
                printf("Secilen urun: Peynir\n");
                break;

            case 4:
                fiyat = 25.00;
                printf("Secilen urun: Cikolata\n");
                break;

            case 5:
                fiyat = 60.00;
                printf("Secilen urun: Yumurta\n");
                break;

            default:
                printf("Gecersiz urun kodu! Lutfen tekrar deneyiniz.\n");
                continue;
        }

        printf("Adet giriniz: ");
        scanf("%d", &adet);

        if (adet <= 0) {
            printf("Adet 0 veya negatif olamaz. Tekrar deneyiniz.\n");
            continue;
        }

        araToplam = fiyat * adet;
        genelToplam += araToplam;
        toplamAdet += adet;
        ++islemSayisi;

        printf("Urun fiyati: %.2f TL\n", fiyat);
        printf("Ara toplam: %.2f TL\n", araToplam);

        if (adet % 2 == 0) {
            printf("Girilen adet cift sayidir.\n");
        } else {
            printf("Girilen adet tek sayidir.\n");
        }
    }

    printf("\nYasinizi giriniz: ");
    scanf("%d", &yas);

    printf("Ogrenci misiniz? Evet icin 1, Hayir icin 0: ");
    scanf("%d", &ogrenciMi);

    if (ogrenciMi == 1 && yas <= 30) {
        indirim = genelToplam * OGRENCI_INDIRIM;
        genelToplam -= indirim;
        printf("\nOgrenci indirimi uygulandi.\n");
    } else {
        printf("\nOgrenci indirimi uygulanmadi.\n");
    }

    puan = (long)(genelToplam / PUAN_BOLEN);
    puan = pow(puan, 1);

    printf("\n========== FATURA ==========\n");
    printf("Musteri ilk harfi     : %c\n", ilkHarf);
    printf("Toplam islem sayisi   : %hd\n", islemSayisi);
    printf("Toplam urun adedi     : %u\n", toplamAdet);
    printf("Indirim tutari        : %.2f TL\n", indirim);
    printf("Odenecek toplam tutar : %.2f TL\n", genelToplam);
    printf("Kazanilan puan        : %ld\n", puan);
    printf("=========================\n");

    islemSayisi--;

    printf("Azaltma sonrasi islem sayisi: %hd\n", islemSayisi);

    if (ogrenciMi != 1 || yas > 30) {
        printf("Ek bilgi: Musteri indirim sartlarini saglamadi.\n");
    }

    printf("\nAlisveris tamamlandi. Iyi gunler!\n");

    return 0;
}

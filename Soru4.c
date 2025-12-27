#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void Sezar_Sifrelemesi(char mesaj1[], int anahtar_degeri1);

void Sezar_Sifresi_Cozme(char mesaj2[], int anahtar_degeri2);

int main()
{
    char mesaj1[100];
    int anahtar_degeri1;

    char mesaj2[100];
    int anahtar_degeri2;

    printf("Sifrelemek istediginiz mesaji giriniz: ");
    fgets(mesaj1,sizeof(mesaj1),stdin);

    printf("Anahtar degeri giriniz : ");
    scanf("%d",&anahtar_degeri1);

    getchar(); //Sonraki mesaji ve anahtari girebilmek icin bellegi temizledim.

    Sezar_Sifrelemesi(mesaj1,anahtar_degeri1);

    printf("Mesajin Sifrelenmis Hali: %s",mesaj1);

    printf("\nSifresini cozmek istediginiz mesaji giriniz: ");
    fgets(mesaj2,sizeof(mesaj2),stdin);

    printf("Anahtar degeri giriniz : ");
    scanf("%d",&anahtar_degeri2);

    Sezar_Sifresi_Cozme(mesaj2,anahtar_degeri2);

    printf("Sifrelenmis Mesajin Cozulmus Hali: %s",mesaj2);

    return 0;
}


void Sezar_Sifrelemesi(char mesaj1[], int anahtar_degeri1) //Mesaji sifreleyen fonksiyon.
{
    int uzunluk1 = strlen(mesaj1);

    for(int i=0; i < uzunluk1; i++) //Mesajdaki her karakteri tek tek geziyor.
    {
        int gecici1;

        //Kucuk harfler icin islem.
        if(mesaj1[i] >= 97 && mesaj1[i] <= 122)
        {

            gecici1 = mesaj1[i] - 97; //Harfi 0-25 arasina dusuruyoruz.
            gecici1 = gecici1 + anahtar_degeri1; //Kaydirma miktarini ekleyip oteliyoruz.
            gecici1 = gecici1 % 26;  //Eger 26 dan buyuk olursa 26 ya bolerek alfabeyi basa sardiriyoruz. (0-25 arasinda tutmak icin)
            mesaj1[i] = gecici1 + 97; //Tekrar ascii koduna ceviriyoruz. Kucuk harflerin bulundugu ascii araliginda tutuyoruz.

        }

        //Buyuk harfler icin islem.
        else if(mesaj1[i] >= 65 && mesaj1[i] <= 90)
        {   //Kucuk harflerdekiyle ayni mantik ancak bu sefer ascii kodlari farkli. Cunku buyuk harflerin ascii kodlari farkli aralikta.

            gecici1 = mesaj1[i] - 65;
            gecici1 = gecici1 + anahtar_degeri1;
            gecici1 = gecici1 % 26;
            mesaj1[i] = gecici1 + 65;
        }
    }

    //Diger karakterlerde bu islemler yapilmiyor. Oldugu gibi yaziliyor.

}

void Sezar_Sifresi_Cozme(char mesaj2[], int anahtar_degeri2) //Sifreli mesaji cozen fonksiyon.
{
    int uzunluk2 = strlen(mesaj2);

    for(int i=0; i < uzunluk2; i++) //Sifreli mesajin her karakterini teker teker geziyoruz.
    {
        int gecici2;

        //Kucuk harfler icin islem.
        if(mesaj2[i] >= 97 && mesaj2[i] <= 122)
        {
            gecici2 = mesaj2[i] - 97; //0-25 arasina indirmek icin bu islemi yapiyoruz. (Alfabe 26 harf oldugu icin)
            gecici2 = gecici2 - anahtar_degeri2; //Sifrelemenin tersi olarak burada anahtar degerini cikariyoruz.

            while(gecici2 < 0) //Cikarma sonucu negatif gelebilir bu yüzden pozitif olana kadar 26 ekliyoruz.
            {
                gecici2 = gecici2 + 26;
            }

            gecici2 = gecici2 % 26; //Alfabe basa sarsin diye bu islemi yapiyoruz.
            mesaj2[i] = gecici2 + 97; //En son ascii koduna ceviriyoruz. (Kucuk harflerin oldugu aralik)
        }

        //Buyuk harfler icin islem.
        else if(mesaj2[i] >= 65 && mesaj2[i] <= 90)
        {
            //Mantigi kucuk harflerdeki mantikla ayni. Sadece ascii kodlari farkli.
            gecici2 = mesaj2[i] - 65;
            gecici2 = gecici2 - anahtar_degeri2;

            while(gecici2 < 0)
            {
                gecici2 = gecici2 + 26;
            }

            gecici2 = gecici2 % 26;
            mesaj2[i] = gecici2 + 65;
        }
    }

    //Diger karakterler islemlere girmiyor oldugu gibi yaziliyor.
}

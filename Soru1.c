#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void Ciro_Miktari(int ciro[]);
void Ciro_Miktari_Yazdirma(int ciro[]);     //Kullanilan fonksiyonlarin prototipleri.
void Yatay_Grafik_Yazdirma(int ciro[]);
void Dikey_Grafik_Yazdirma(int ciro[],int yildiz_miktari[]);

int main()
{
    int ciro[12]; //Aylarin ciro miktarlarini tutacak.
    int yildiz_miktari[12]; //Her ayin yildiz miktarini tutacak. (Ciro miktarlarinin her binlik kismi 1 yildiz edecek)

    srand(time(NULL)); //Program her calistirildiginda rastgele farkli ciro miktarlari uretecek.

    Ciro_Miktari(ciro);
    Ciro_Miktari_Yazdirma(ciro);
    Yatay_Grafik_Yazdirma(ciro);                 //Fonksiyonlarin cagirilmasi.
    Dikey_Grafik_Yazdirma(ciro,yildiz_miktari);

    printf("\n");

    return 0;
}

void Ciro_Miktari(int ciro[]) //Aylarin ciro miktarlarini belirleyen fonksiyon.
{
    for(int i=0; i<12; i++)
    {
        ciro[i] = rand()%9001 + 1000; //Her ay icin 1K-10K arasi ciro miktari belirleyecek.
    }
}

void Ciro_Miktari_Yazdirma(int ciro[]) //Belirlenen ciro miktarlarini yazdiran fonksiyon.
{
    for(int i=0; i<12; i++)
    {
        printf("%2d. ay : %d\n",i+1,ciro[i]); //Belirlenen ciro miktarlari tek tek ekrana yazdirilacak.
    }
}

void Yatay_Grafik_Yazdirma(int ciro[]) //Ciro miktarlarini yildizlar seklinde temsil edip yatay sutun grafigi yazdiran fonksiyon.
{
    printf("\nYATAY SUTUN GRAFIGI\n\n");

    int yildiz_sayisi;

    for(int i=0; i<12; i++)
    {
        yildiz_sayisi = ciro[i]/1000; //Her ayin cirosu 1000'e bolunerek yildiz sayisi belirlenecek. (Ciro miktarinin her binlik kismi 1 yildiz edecek.)

        printf("%2d. : ",i+1);  //Aylar ekrana yazdirilacak. (1. 2. 3. ... 12. seklinde)

        for(int j=0; j<yildiz_sayisi; j++)
        {
            printf(" * ");  //Once 1. aydan baslayip o ayin yildiz sayisi kadar yildiz ekrana yazdiracak. Islem tamamlandiginda bir sonraki aya gececek.
        }                   //Bu sefer o ayi ayni mantikla ekrana yazdiracak. Bu sekilde 12. ayi yazdirana kadar devam edecek.

        printf("\n"); //Her ayin yildizinin yazdirilmasi alt alta olacak.
    }
}

void Dikey_Grafik_Yazdirma(int ciro[],int yildiz_miktari[]) //Ciro miktarlarini yildizlar seklinde temsil edip dikey sutun grafigi yazdiran fonksiyon.
{
    printf("\nDIKEY SUTUN GRAFIGI\n\n");

    int en_fazla_yildiz=0;

    for(int i=0; i<12; i++)
    {
        yildiz_miktari[i] = ciro[i]/1000; //Her ayin yildiz miktari yildiz_miktari adli dizide tutulacak.

        if(yildiz_miktari[i] > en_fazla_yildiz) //Burada yildiz sayisi en fazla olan ayi bulacak. En fazla yildiz sayisi grafigin dikey sutunun yuksekligini belirleyecek.
        {
            en_fazla_yildiz = yildiz_miktari[i];
        }
    }

    for(int i = en_fazla_yildiz; i>0; i--)
    {
        for(int j=0; j<12; j++)         //Once ilk satirdan baslanarak satir satir yildizlar yazdirilacak.
        {
                                        //Satir sayisi bulunan yukseklik kadar olacak. Ilk satir en yuksek nokta olacak. Tek tek inecek.
            if(yildiz_miktari[j] < i)
            {                           //Her satirda(yukseklikte) aylari tek tek gezecek. Eger o anki yukseklik o ayin yildiz sayisindan
               printf("    ");          //fazla ise ekrana 4 bosluk yazdiracak. Eger o anki yukseklik o ayin yildiz miktarina esit ya da kucuk ise
            }                           //ekrana " *  " yazdiracak.

            else if(yildiz_miktari[j] >= i)
            {
               printf(" *  ");
            }

        }

        printf("\n");
    }

    for(int i=0; i<12; i++)
    {
        printf("%2d. ",i+1); //Yildizlar tamamen yazdirildiktan sonra en alt satirda aylar tek tek yazdirilacak. (1. 2. 3. 4. ... 12. seklinde)
    }

}


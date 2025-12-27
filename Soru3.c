#include <stdio.h>
#include <stdlib.h>

void Gezegen_Bob(); //islemlerin yapildigi ana fonksiyon.

int Sesli_Harf_Kontrolu(char harf); //Harfin sesli mi sessiz mi oldugunu kontrol eden fonksiyon.

int Asal_Kontrolu(int toplam); //harflerin ascii degerlerinin toplaminin asal olup olmadigini kontrol ediyor.

int main()
{
    Gezegen_Bob(); //Ana fonksiyonu int maine cagiriyorum.

    return 0;
}

void Gezegen_Bob()
{
    char harf1,harf2,harf3; //isimdeki her harf 1 char degiskeninde tutulacak.
    int sayac=0; //Gecerli isim sayisini sayacak.

    printf("Gecerli Isimler:\n\n");

    for(int i=97; i<=122; i++) //1.harf icin tek tek harfleri gezme
    {
        for(int j=97; j<=122; j++) //2.harf icin tek tek harfleri gezme
        {
           harf1=i;
           harf2=j;
           harf3=harf1; //1. ve 3. harfin birbirine esit olmasi.

           int toplam = harf1 + harf2 + harf3; //harflerin ascii degerlerinin toplami

           if(Sesli_Harf_Kontrolu(harf1) != Sesli_Harf_Kontrolu(harf2)) //Kurala gore 1. harf sesliyken 2. harf sessiz olacak.
           {                                                            //2. harf sessizken 1. harf sesli olacak. Yani birbirlerinden farkli olacak.

               if(Asal_Kontrolu(toplam)==1) //toplam asalsa isim gecerli olacak ve ekrana yazdirilacak.
               {
                   printf("%2d. %c%c%c\n",sayac+1,harf1,harf2,harf3);
                   sayac++; //Gecerli isim sayisini sayacak.
               }
           }

        }
    }

    printf("\nGecerli Isim Sayisi : %d",sayac);
}

int Sesli_Harf_Kontrolu(char harf)
{
    if(harf=='a' || harf=='e' || harf=='i' || harf=='o' || harf=='u')
    {
        return 1; //harf sesli ise 1 degeri donecek.
    }

    else
    {
        return 0; //harf sessiz ise 0 degeri donecek.
    }
}

int Asal_Kontrolu(int toplam)
{
    if(toplam < 2)
    {
        return 0; //2 den kucuk asal sayi olmadigi icin 2 den kucuk degerler direkt 0 donduruyor ve asal olmuyor.
    }

    for(int i=2; i<toplam; i++) //Asal sayilar 1 e ve kendisine bolundugu icin onlari dahil etmedim.
                                //O yuzden 2 den baslattim ve sayinin kendisini dahil etmedim.
    {
        if(toplam%i==0) //Sayi 2 den baslayarak sayinin bir eksine kadar ki tum sayilara bolunup bolunmedigini kontrol ediyor.
        {
            return 0; //1 tane bile tam bolunen sayi bulunursa 0 donduruyor ve sayi asal olmamis oluyor.
        }
    }

    return 1; //Eger hic tam bolunen sayi bulamazsa 1 donduruyor ve sayi asal olmus oluyor.
}

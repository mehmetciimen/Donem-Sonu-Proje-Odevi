#include <stdio.h>
#include <stdlib.h>

int Ucgen_Sayi(int ucgen_sayi_dizisi);
void Eskenar_Ucgen(int ucgen_sayi_dizisi);

int main()
{
    int ucgen_sayi_dizisi;  //Istenilen ucgen sayi dizisinin sayisini tutan degisken.

    printf("Kac tane ucgen sayi dizisi yazdirmak istiyorsunuz?\n");
    scanf("%d",&ucgen_sayi_dizisi);

    printf("\nUcgen sayilar = ");

    for(int i=1; i <= ucgen_sayi_dizisi; i++)
    {                                              //Tek tek fonksiyon cagirilarak ucgen sayi dizisi yazdirilacak.
        printf("%d ",Ucgen_Sayi(i));               //1 = 1               //1+2+3+4 = 10
    }                                              //1+2 = 3             //...
                                                   //1+2+3 = 6
    printf("\n\nEskenar Ucgen\n\n");

    Eskenar_Ucgen(ucgen_sayi_dizisi);

    return 0;
}

int Ucgen_Sayi(int ucgen_sayi_dizisi) //Ucgen sayi dizisini hesaplayan fonksiyon.
{
    if(ucgen_sayi_dizisi > 0)
    {
        return ucgen_sayi_dizisi + Ucgen_Sayi(ucgen_sayi_dizisi-1); //Eger ucgen sayi dizisi 0 dan buyukse fonksiyonu tekrar tekrar cagirip adim adim
    }                                                               //1 eksigiyle topluyor. Eger ucgen sayi dizisi 0 a esit veya 0 dan kucuk olursa
                                                                    //fonksiyon son defa cagirildiginda degeri 0 oluyor ve fonksiyon orada duruyor.
    else
    {
        return 0;
    }
}

void Eskenar_Ucgen(int ucgen_sayi_dizisi)   //Kullanicidan bir n tam sayisi istenecek. Bu fonksiyon 1 den baslayarak n.(n+1)/2 ' a kadar olan ardisik sayilari
{                                           //yazdirarak eskenar ucgen olusturacak.

  int bosluk=ucgen_sayi_dizisi-1;   //Tam ortali yazilmasi icin her satirin soluna ve sagina belli bir miktarda bosluk birakiyor. Ilk bosluk miktari girilen sayinin
                                    //1 eksigi kadardir.
  int sayac=1; //Her satirda yazilmasi gereken sayi miktarini belirliyor.

  int sayi=1; //Istedigimiz sayilari verecek.

  for(int i=0; i < ucgen_sayi_dizisi; i++)
  {
      for(int j=0; j < bosluk; j++) //Sayilarin soluna bosluk yazdirma islemi.
      {
          printf("   ");
      }

      for(int j=1; j <= sayac; j++) //Ardisik sayilari yazdirma islemi.
      {
          printf("%3d   ",sayi);
          sayi++;     //Ardisik sayilarin yazilmasi icin sayi her adimda bir bir artacak. Hangi satirdaysa o satir kadar sayi yazdiracak.
      }               //Mesela 1. satirda 1 sayi, 2. satirda 2 sayi, 5. satirda 5 sayi yazdiracak.

      sayac++;

      for(int j=0; j < bosluk; j++)
      {
          printf("   ");  //Sayilarin sagina bosluk yazdirma islemi.
      }

      bosluk--;   //Her satirda bosluk miktari bir azalacak. Mesela 4 sayisini girersek ilk satirda 3 bosluk, 2.satirda 2 bosluk, 3.satirda 1 bosluk,
                  //4. satirda 0 bosluk olacak. (Sayilarin hem solunda hem saginda ayni miktarda bosluk olacak)

      printf("\n");
  }

}


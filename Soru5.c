#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define BOYUT 5

// Dizileri en yukariya yazdim ki her fonksiyondan rahatca ulasabileyim.
int Harita[BOYUT][BOYUT];
int cikis_yolu[BOYUT][BOYUT];

void Labirent_Olusturma(); //Rastgele labirent olusturuyor.

void Labirenti_Yazdirma(); //Olusan labirenti yazdiriyor.

void Cikis_Yolu(); //Cikis yolunu yazdiriyor.

int Dogru_Yolu_Bulma(int x, int y); //Dogru yolu bulmaya calisiyor.

int main()
   {

    Labirent_Olusturma();

    Labirenti_Yazdirma();

    //Eger fonksiyon 1 donerse yol bulundu demektir.
    if (Dogru_Yolu_Bulma(0, 0) == 1)
    {
        Cikis_Yolu();
    }
    else
    {
        printf("\nCikis yolu bulunamadi.\n");
    }

    return 0;
}

void Labirent_Olusturma()
{
    srand(time(NULL)); //Program her calistirildiginda farkli degerler uretecek.

    int i, j;

    for(i = 0; i < BOYUT; i++)
    {
        for(j = 0; j < BOYUT; j++)
        {

            Harita[i][j] = rand() % 2; //1 ya da 0 gelecek.


            // Cozum dizisinin icini temizliyorum.
            cikis_yolu[i][j] = 0;
        }
    }

    // Baslangici ve bitisi 1 yapiyorum. Labirent gecerli olsun diye

    Harita[0][0] = 1;
    Harita[BOYUT-1][BOYUT-1] = 1;
}

// Labirenti yazdiriyor.
void Labirenti_Yazdirma()
{
    int i, j;
    printf("Labirent\n\n");

    for(i = 0; i < BOYUT; i++)
    {
        for(j = 0; j < BOYUT; j++)
        {
            printf(" %d ", Harita[i][j]);
        }
        printf("\n");
    }
}

// Eger cikis yolu varsa bu fonksiyon calisacak.
void Cikis_Yolu()
{
    int i, j;
    printf("\nCikis Yolu\n\n");

    for(i = 0; i < BOYUT; i++)
    {
        for(j = 0; j < BOYUT; j++)
        {
            // Cikis yolu 1 olarak basilacak. Diger yollar 0 olarak basilacak.
            printf(" %d ", cikis_yolu[i][j]);
        }
        printf("\n");
    }
}

//Cikis yolunu bulmaya yariyor.
int Dogru_Yolu_Bulma(int x, int y)
{

    if(x < 0 || x >= BOYUT)
    {
        return 0;
    }
    if(y < 0 || y >= BOYUT)   //Kenarlardan disari tasildi mi kontrolu yapiyor.
    {
        return 0;
    }

    if(Harita[x][y] == 0)  //Engel olan 0 a gelip gelinmedigini kontrol ediyor.
    {
        return 0;
    }

    if(cikis_yolu[x][y] == 1) //Bu yola gelinip gelinmedigini kontrol ediyor.
    {
        return 0;
    }

    if(x == BOYUT - 1 && y == BOYUT - 1) //Cikisa ulasilip ulasilmadigini kontrol ediyor.
    {
        cikis_yolu[x][y] = 1; //Son noktayi isaretlemisini istiyorum.

        return 1;
    }

    cikis_yolu[x][y] = 1; //Dogru yol oldugunu varsayiyoruz.

    // Sirasiyla asagi,saga,yukari,sola bakiyoruz.
    // Eger bir tanesi bile yolu bulursa yani 1 sonucunu verirse 1 degeri donuyor.

    if(Dogru_Yolu_Bulma(x + 1, y) == 1)
    {
        return 1; //Asagi
    }

    if(Dogru_Yolu_Bulma(x, y + 1) == 1)
    {
        return 1; //Sag
    }

    if(Dogru_Yolu_Bulma(x - 1, y) == 1)
    {
        return 1; //Yukari
    }

    if(Dogru_Yolu_Bulma(x, y - 1) == 1)
    {
        return 1; //Sol
    }

    //Eger 4 yonde de cikis yolu yoksa yanlis yola girildi demektir.
    cikis_yolu[x][y] = 0;  //Basta dogru yol olarak varsaymistik yanlis oldugu icin 1 degeri 0 a donuyor.

    return 0; // Yol bulunamadi. Bu yuzden geri donmemiz gerekiyor.
}

#include "libft.h"
#include <stdio.h>

// Struct egzersizleri
typedef struct s_kitap
{
    char *kitap_adi;
    int sayfa_sayisi;
    struct s_kitap *sonraki;
} t_kitap;

void sayfaArttir(t_kitap *kitap1)
{
    kitap1 -> sayfa_sayisi = 1000;
    printf("%d\n",kitap1 -> sayfa_sayisi);
}

int main (void)
{
    int isalpha = ft_isalpha(3);
    int isdigit = ft_isdigit(33);
    int isalnum = ft_isalnum(99);
    int isascii = ft_isascii(7);
    printf("isalpha : %d | isdigit : %d | isalnum : %d | isascii : %d\n",isalpha,isdigit,isalnum,isascii);


    t_kitap kitap1;
    t_kitap *p;
    p = &kitap1;
    p -> kitap_adi = "Evrenin Kiyisinda Duruyorum";
    p -> sayfa_sayisi = 239;
    printf ("Kitap adi : %s | Sayfa sayisi : %d\n",kitap1.kitap_adi, kitap1.sayfa_sayisi);
    sayfaArttir(&kitap1);
    printf("Fonksiyondan sonra sayfa sayisi bilgisi : %d\n",kitap1.sayfa_sayisi);
    t_kitap kitap2;
    kitap2.kitap_adi = "Cunku Biz Karincayiz";
    kitap2.sayfa_sayisi = 330;
    kitap1.sonraki = &kitap2;
    printf("Kitap2 adi : %s | Kitap2 sayfa sayisi : %d\n",kitap1.sonraki -> kitap_adi,kitap1.sonraki -> sayfa_sayisi);
    t_kitap kitap3;
    kitap3.kitap_adi = "Andrew Brawley'nin Sıradışı Hikayesi";
    kitap3.sayfa_sayisi = 317;
    kitap2.sonraki = &kitap3;
    kitap2.sonraki -> sonraki = NULL;
    printf("Kitap3 adi : %s | Kitap3 sayfa sayisi : %d | Kitap3 sonraki : %p",kitap1.sonraki -> sonraki -> kitap_adi,kitap2.sonraki -> sayfa_sayisi,kitap1.sonraki->sonraki->sonraki);
    return (0);
}

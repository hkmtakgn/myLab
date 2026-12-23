# I started writing printf - 20-12-2026-22-54

# ft_printf ne yapar?
### printf bir yazıyı ekrana basar. Yazının içinde % işaretli boşluklar bırakırsın, printf de o boşlukları senin verdiğin değerlerle doldurur:
```bash
printf("Merhaba %s, yaşın %d\n", "Hikmet", 25);
```
Ekrana şu çıkar: 
```bash
Merhaba Hikmet, yaşın 25
```

- Fonksiyonun dönüş değeri de önemli: ekrana kaç karakter bastığını döndürür.

```bash
printf("Merhaba");
printf("%s %s %d", "a", "b", 5);
```
- İlk çağrıda 1 argüman var, ikincisinde 4 argüman var. Normal bir C fonksiyonunu int topla(int a, int b) diye yazarken kaç parametre alacağını baştan söylersin. printf ise "kaç tane geleceğini bilmiyorum" diyebilmek zorunda. Bunun için C'de özel bir araç var: 
```bash
variadic fonksiyonlar, yani ... ve <stdarg.h>
```

>### Her çağrıda bulunan şey tırnak içindeki yazının kendisi. Buna format string (biçim yazısı) diyoruz.Örneğin:

```bash
ft_printf("Merhaba %s", "Hikmet");
         ^^^^^^^^^^^^^
- format string: hep ilk argüman olarak gelir.
```

```
İçinde % olabilir, olmayabilir. Ama yazı her zaman vardır. Fonksiyon önce bu yazıyı okur. Yazının içinde %s görürse, "demek ki arkadan bir değer daha gelecek" der.

Yazı, C'de bir karakter dizisi olduğu için tipi char * olur. Fonksiyon bu yazının içindeki karakterleri değiştirmeyecek, sadece okuyacak. O yüzden başına const koyuyoruz: const char *.
```
```bash
int	ft_printf(const char *str)

- Şu an fonksiyon sadece 1 argüman alabilir. ft_printf("%s", "Hikmet") yazarsan derleyici "çok argüman verdin" diye hata verir.
```


```bash
int	ft_printf(const char *str, ...)

- C'de "buraya kaç tane olursa gelsin" demenin yolu, parametre listesinin sonuna üç nokta koymaktır:
```
- Kural: ... her zaman en sona yazılır ve ondan önce en az bir normal parametre bulunmak zorundadır. Bizde str bu işi görüyor.

Ama üç nokta tek başına yetmez. Fonksiyonun içine girdiğinde o fazladan gelen değerlere bir isimle ulaşamazsın, çünkü isimleri yok. Onları okumak için <stdarg.h> kütüphanesindeki araçlar lazım. 
---
# va_list
Fonksiyona 3 argüman geldi diyelim: 
```bash
"%s %d", "Hikmet", 25
```
İlk argümana str ismiyle ulaşırsın. "Hikmet" ile 25'in ise ismi yok.

Bunları okumak için bir okuyucu tanımlarız. Bu okuyucu, fazladan gelen argümanların listesinin başında durur. Her "sıradakini ver" dediğinde bir sonrakine geçer. Tıpkı kitapta parmağını satırın üstünde ilerletmek gibi.

Bu okuyucunun tipine va_list denir. Sıradan bir değişken gibi tanımlanır:

```bash
va_list args;
```
args yerine istediğin ismi koyabilirsin ama herkes args yazar.

Ama bu değişken tanımlanınca parmağın henüz kitabın üstünde değil, rastgele bir yerde. Onu doğru yere koyman gerekir. Bunu va_start yapar:

```bash
va_start(args, str);
```
İki şey verirsin: okuyucunun ismi (args) ve "..." öncesindeki son parametrenin ismi (str). Yani "str'den sonra gelenlerden başla" demiş olursun. Bu yüzden ... öncesinde en az bir normal parametre şart.

Son olarak işin bitince okuyucuyu kapatman gerekir:

```bash
va_end(args);
```
- Bunu unutursan bazı sistemlerde bellek sızıntısı ya da tanımsız davranış olabilir.

#### printf kaç karakter bastığını döndürür. O yüzden döngüde bir sayaç tutacağız: her karakter basıldığında bir artacak, sonunda return (0) yerine bu sayacı döndüreceğiz.

>### % görünce ne yapmalı?

Döngüde her turda karakter % mi diye bakacağız:

- % değilse: şu an yaptığın gibi bas.
- % ise: yazdırma. Hemen sonraki karaktere (str[i + 1]) bak, o hangi belirleyici olduğunu söyler (c, s, d...).
- İşini yap, sonra iki karakteri birden atla (% ve harf). Atlamazsan c harfi de ekrana basılır.

```bash
va_arg(names, int)
```
- va_arg iki şey ister: okuyucu ve değerin tipi. Okuyucu parmağını bir sonraki argümana atlatır ve o değeri verir.

```bash
# Karakter alacağım, neden char değil de int?

C'de ... ile gelen küçük tipler (char, short) otomatik olarak int'e dönüştürülür. Bu yüzden va_arg(names, char) yazarsan hata/uyarı alırsın. int olarak al, sonra char'a çevirerek bas.
```
1. va_arg ile değeri al, bir char değişkene koy.
2. write ile bas, count'u artır.
3. i'yi 2 artır.
---
### Şu ana kadar yaptıklarım:

- ft_printf(const char *str, ...) imzası
- va_list, va_start ve va_end iskeleti
- Yazıyı karakter karakter basan döngü
- Basılan karakterleri sayan ve döndüren count
---

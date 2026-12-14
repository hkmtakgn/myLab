*This project has been created as part of the 42 curriculum by hakgun.*

---
*C ile yazdığım ilk kütüphanem* :
**[📚 Libft](README.md)**

---
## Açıklama (Description) :
Libft, standart C kütüphanesindeki (libc) bazı fonksiyonların kendi yazdığım sürümlerini ve string, bellek, ekrana yazdırma ve bağlı liste için ek fonksiyonları içerir.

Amaç:

- Temel fonksiyonların içeride nasıl çalıştığını öğrenmek
- Sonraki 42 projelerinde kullanılacak bir kütüphane hazırlamak
- Derleme sonunda libft.a adında bir kütüphane dosyası oluşur.

---
## Kullanılan Fonksiyonlar :
### 🔤 Karakter kontrolü ve dönüşümü
- `ft_isalpha`: harf mi? (1 ya da 0 döner)
- `ft_isdigit`: rakam mı? (1 ya da 0 döner)
- `ft_isalnum`: harf ya da rakam mı? (1 ya da 0 döner)
- `ft_isascii`: ASCII karakter mi? (0-127 arası, 1 ya da 0 döner)
- `ft_isprint`: ekrana basılabilir mi? (32-126 arası, 1 ya da 0 döner)
- `ft_toupper`: büyük harfe çevirir (harf değilse aynen döner)
- `ft_tolower`: küçük harfe çevirir (harf değilse aynen döner)

### 📝 String fonksiyonları
- `ft_strlen`: uzunluğu bulur (`\0` sayılmaz)
- `ft_strlcpy`: güvenli kopyalar (sonuna her zaman `\0` koyar)
- `ft_strlcat`: güvenli birleştirir (hedefin boyutunu aşmaz)
- `ft_strchr`: karakterin ilk geçtiği yeri bulur (bulamazsa `NULL`)
- `ft_strrchr`: karakterin son geçtiği yeri bulur (bulamazsa `NULL`)
- `ft_strncmp`: iki string'i karşılaştırır (aynıysa 0 döner)
- `ft_strnstr`: string içinde string arar (en fazla `len` karaktere bakar)
- `ft_strdup`: kopyasını oluşturur (malloc)

### 🧠 Bellek fonksiyonları
- `ft_memset`: belleği bir değerle doldurur (byte byte yazar)
- `ft_bzero`: belleği sıfırlar (hiçbir şey döndürmez)
- `ft_memcpy`: belleği kopyalar (alanlar üst üste binmemeli)
- `ft_memmove`: üst üste binse bile güvenle kopyalar (gerekirse sondan başa kopyalar)
- `ft_memchr`: bellekte byte arar (`\0`'da durmaz)
- `ft_memcmp`: iki bellek alanını karşılaştırır (`\0`'da durmaz)
- `ft_calloc`: sıfırlanmış bellek ayırır (malloc, taşma kontrolü var)

### 🔢 Sayı dönüşümü
- `ft_atoi`: string'i int'e çevirir (baştaki boşlukları atlar, tek işaret okur)
- `ft_itoa`: int'i string'e çevirir (malloc, en küçük int olan -2147483648 taşmasın diye `long` kullanır)

### ✂️ Ek string fonksiyonları
- `ft_substr`: string'in bir parçasını alır (malloc, `start` dışarıdaysa `""` döner)
- `ft_strjoin`: iki string'i birleştirir (malloc)
- `ft_strtrim`: baştaki ve sondaki istenmeyen karakterleri siler (malloc, ortadakilere dokunmaz)
- `ft_split`: string'i bir karaktere göre parçalara ayırır (malloc, sonu `NULL` ile biten dizi döner)
- `ft_strmapi`: her karaktere fonksiyon uygulayıp yeni string üretir (malloc, orijinal değişmez)
- `ft_striteri`: her karaktere fonksiyon uygular (yerinde değiştirir)

### 🖨️ Dosyaya / ekrana yazdırma
- `ft_putchar_fd`: karakter yazar (write)
- `ft_putstr_fd`: string yazar (write)
- `ft_putendl_fd`: string yazar, sonuna `\n` ekler (write)
- `ft_putnbr_fd`: sayı yazar (write, recursion, -2147483648 taşmasın diye `long` kullanır)

### 🔗 Bağlı liste fonksiyonları
- `ft_lstnew`: yeni düğüm oluşturur (malloc, `next` = `NULL`)
- `ft_lstadd_front`: başa ekler (`t_list **` alır)
- `ft_lstadd_back`: sona ekler (`t_list **` alır, liste boşsa ilk eleman olur)
- `ft_lstsize`: düğüm sayısını bulur (boş listede 0)
- `ft_lstlast`: son düğümü bulur (boş listede `NULL`)
- `ft_lstdelone`: tek bir düğümü siler (free, önce içerik sonra düğüm, `next`'e dokunmaz)
- `ft_lstclear`: bütün listeyi siler (free, sonunda liste başı `NULL` olur)
- `ft_lstiter`: her düğüme fonksiyon uygular (liste yapısı değişmez)
- `ft_lstmap`: her düğüme fonksiyon uygulayıp yeni liste üretir (malloc, hata olursa her şeyi temizleyip `NULL` döner)


---

## Kullanım (Instructions) :

### Derleme

Klasörün içinde `make` yazınca zorunlu kısmın `.c` dosyaları derlenir ve `libft.a` oluşur.

```bash
make
```

Bağlı liste (bonus) fonksiyonlarını da kütüphaneye eklemek için:

```bash
make bonus
```

Diğer komutlar:

- `make clean` → `.o` dosyalarını siler
- `make fclean` → `.o` dosyalarını ve `libft.a`'yı siler
- `make re` → her şeyi silip baştan derler

### Kendi programında kullanmak

Önce dosyanın başına `libft.h`'yi ekle:

```c
#include "libft.h"

int	main(void)
{
	ft_putstr_fd("Merhaba 42!\n", 1);
	return (0);
}
```

Sonra derlerken kütüphaneyi de ver:

```bash
cc main.c -L. -lft
./a.out
```

`-L.` kütüphaneyi bu klasörde ara demek, `-lft` de `libft.a`'yı kullan demek.

---

## Kaynaklar (Resources) :

### Faydalandığım kaynaklar

- `man` sayfaları: libc fonksiyonlarının ne yapması gerektiğini buradan okudum (`man strlcpy`, `man memmove`, `man atoi` gibi). İnternette: [man7.org](https://man7.org/linux/man-pages/)
- [cppreference - C](https://en.cppreference.com/w/c): C fonksiyonları ve tipler hakkında
- 42 Norm dokümanı: kod yazım kuralları için
- Libft subject PDF'i

### AI kullanımı

Bu projede AI'ı (Claude) bir öğretmen gibi kullandım. Fonksiyonların kodunu kendim yazdım.

AI'dan şunlar için yardım aldım:

Yeni bir fonksiyona başlamadan önce ne yaptığını, ne aldığını ve ne döndürdüğünü kısaca anlatmasını istedim. Takıldığım yerlerde kodu vermek yerine ipucu ve soru ile ilerlettim.

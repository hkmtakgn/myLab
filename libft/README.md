*This project has been created as part of the 42 curriculum by hakgun.*

<div align="center">

# 📚 Libft

**C ile yazılmış ilk kütüphanem**

`42 Okulu` · `C` · `Statik kütüphane`

</div>

---

## 📖 Açıklama

Libft, standart C kütüphanesindeki (**libc**) bazı fonksiyonların kendi
yazdığım sürümlerini ve string, bellek, ekrana yazdırma ve bağlı liste için
ek fonksiyonları içerir.

**Amaç:**
- Temel fonksiyonların içeride nasıl çalıştığını öğrenmek
- Sonraki 42 projelerinde kullanılacak bir kütüphane hazırlamak

Derleme sonunda **`libft.a`** adında bir kütüphane dosyası oluşur.

---

## ⚙️ Kullanım

### Derleme

| Komut         | Ne yapar                              |
| :------------ | :------------------------------------ |
| `make`        | `libft.a` dosyasını oluşturur         |
| `make clean`  | `.o` dosyalarını siler                |
| `make fclean` | `.o` dosyalarını ve `libft.a`'yı siler |
| `make re`     | Her şeyi silip baştan derler          |

> Dosyalar `cc -Wall -Wextra -Werror` ile derlenir.

### Örnek

```c
#include "libft.h"

int	main(void)
{
	char	*s;

	s = ft_itoa(-42);
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

---

## 🧩 Fonksiyonlar

### 1️⃣ Bölüm 1 – Libc fonksiyonları

> Orijinalleriyle aynı şekilde çalışırlar, sadece başlarında `ft_` vardır.
> Ayrıntı için: `man 3 <fonksiyon>`

| Tür               | Fonksiyonlar                                                                                   |
| :---------------- | :--------------------------------------------------------------------------------------------- |
| Karakter kontrolü | `ft_isalpha` · `ft_isdigit` · `ft_isalnum` · `ft_isascii` · `ft_isprint`                       |
| Büyük/küçük harf  | `ft_toupper` · `ft_tolower`                                                                    |
| Bellek            | `ft_memset` · `ft_bzero` · `ft_memcpy` · `ft_memmove` · `ft_memchr` · `ft_memcmp`              |
| String            | `ft_strlen` · `ft_strlcpy` · `ft_strlcat` · `ft_strchr` · `ft_strrchr` · `ft_strncmp` · `ft_strnstr` |
| Sayıya çevirme    | `ft_atoi`                                                                                      |
| Bellek ayırma     | `ft_calloc` · `ft_strdup`                                                                      |

### 2️⃣ Bölüm 2 – Ek fonksiyonlar

| Fonksiyon       | Ne yapar                                                  |
| :-------------- | :-------------------------------------------------------- |
| `ft_substr`     | String'in bir parçasını döndürür                          |
| `ft_strjoin`    | İki string'i birleştirir                                  |
| `ft_strtrim`    | Baştaki ve sondaki istenmeyen karakterleri siler          |
| `ft_split`      | String'i verilen karaktere göre parçalara böler           |
| `ft_itoa`       | Sayıyı string'e çevirir                                   |
| `ft_strmapi`    | Her karaktere fonksiyon uygular, yeni string döndürür     |
| `ft_striteri`   | Her karaktere fonksiyon uygular, string'i yerinde değiştirir |
| `ft_putchar_fd` | Karakter yazdırır                                         |
| `ft_putstr_fd`  | String yazdırır                                           |
| `ft_putendl_fd` | String yazdırır ve alt satıra geçer                       |
| `ft_putnbr_fd`  | Sayı yazdırır                                             |

### 3️⃣ Bölüm 3 – Bağlı liste

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Fonksiyon         | Ne yapar                                             |
| :---------------- | :--------------------------------------------------- |
| `ft_lstnew`       | Yeni bir eleman oluşturur                            |
| `ft_lstadd_front` | Listenin başına eleman ekler                         |
| `ft_lstadd_back`  | Listenin sonuna eleman ekler                         |
| `ft_lstsize`      | Eleman sayısını döndürür                             |
| `ft_lstlast`      | Son elemanı döndürür                                 |
| `ft_lstdelone`    | Bir elemanı siler                                    |
| `ft_lstclear`     | Bütün listeyi siler                                  |
| `ft_lstiter`      | Her elemana bir fonksiyon uygular                    |
| `ft_lstmap`       | Her elemana fonksiyon uygulayıp yeni liste oluşturur |

---

## 🔗 Kaynaklar

| Kaynak                                    | Bağlantı                                                                       |
| :---------------------------------------- | :----------------------------------------------------------------------------- |
| `man 3` sayfaları                         | `man 3 strlcpy`, `man 3 memmove` …                                             |
| *The C Programming Language* (K&R)        | Kitap                                                                          |
| GNU Make kılavuzu                         | [gnu.org/software/make](https://www.gnu.org/software/make/manual/)             |
| 42 Norm (norminette)                      | [github.com/42School/norminette](https://github.com/42School/norminette)       |
| Bağlı listeler                            | [learn-c.org](https://www.learn-c.org/en/Linked_lists)                         |

### 🤖 Yapay zeka kullanımı

Bir yapay zeka asistanı (**Claude**) şu işlerde kullanıldı:

- ✅ Kodu Norm hatalarına karşı kontrol etmek
- ✅ Bölüm 2 ve 3 fonksiyonlarını, `ft_calloc` ve `ft_strdup`'ı yazmak
- ✅ Test programı yazmak *(teslim edilmedi)*
- ✅ Bu README'yi hazırlamak

> Bütün kodu inceledim ve açıklayabilirim.

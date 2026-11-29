# Öğrenme Notlarım

## 1. Derleme: `cc -c`

```bash
cc -Wall -Wextra -Werror -c ft_isalpha.c -o ft_isalpha.o
```

- `cc` → C derleyicisi (C Compiler)
- `-Wall -Wextra -Werror` → uyarıları açan bayraklar. Subject bunları zorunlu tutuyor. `-Werror` her uyarıyı hataya çevirir, kodda en ufak sorun varsa derleme durur.
- `-c` → "sadece derle, link etme". Sonuçta çalıştırılabilir program değil `.o` dosyası çıkar.
- `-o ft_isalpha.o` → "çıktının adı `ft_isalpha.o` olsun" (output)

`.o` (object) dosyası makine diline çevrilmiş ama **tek başına çalışamayan** bir parçadır. İçinde `main` yoktur. `-c` olmadan derlersem linker `undefined reference to 'main'` hatası verir.

Derleme iki aşamadır:

| Aşama             | Görevi                                     | Hata veren        |
| ----------------- | ------------------------------------------ | ----------------- |
| Derleme (compile) | `.c` → `.o`                                | derleyici (`cc1`) |
| Bağlama (link)    | `.o` dosyalarını birleştirip program yapar | linker (`ld`)     |

## 2. Header dosyası: `libft.h`

Header, fonksiyonların **prototiplerini** tutar. Derleyici bir fonksiyonu kullanmadan önce onun ne aldığını ve ne döndürdüğünü bilmek ister.

```c
#ifndef LIBFT_H
# define LIBFT_H

int	ft_isalpha(int c);
int	ft_isdigit(int c);

#endif
```

**Include guard** (`#ifndef` / `# define` / `#endif`): header iki kez dahil edilse bile içeriği bir kez okunur.

- İlk `#include` → `LIBFT_H` tanımlı değil → içerik okunur, `LIBFT_H` tanımlanır.
- Sonraki `#include` → `LIBFT_H` tanımlı → `#endif`'e kadar her şey atlanır.

## 3. Kütüphane: `ar rcs`

```bash
ar rcs libft.a ft_isalpha.o ft_isdigit.o
ar t libft.a
```

- `ar` → arşiv programı (archiver). Subject zorunlu tutuyor, `libtool` yasak.
- `r` → dosyayı arşive ekle / varsa değiştir (replace)
- `c` → arşiv yoksa oluştur (create)
- `s` → içindekiler indeksi yaz (symbol index)
- `ar t` → arşivin içindekileri listeler (table)
- `nm ft_isalpha.o` → `.o` dosyasının içindeki fonksiyon isimlerini gösterir

### Header ile kütüphane farkı

| Dosya     | İçinde ne var?         | Eksikse hata                      |
| --------- | ---------------------- | --------------------------------- |
| `libft.h` | Prototip (sadece isim) | Derleyici: `implicit declaration` |
| `libft.a` | Derlenmiş kod (`.o`)   | Linker: `undefined reference`     |

## 4. Makefile: kural yapısı

```make
hedef: bağımlılık
	komut
```

- **hedef** → üretmek istediğim dosya
- **bağımlılık** → o dosyayı üretmek için gereken dosya
- **komut** → hedefi üretmek için çalıştırılacak komut

Okunuşu: "hedef, bağımlılıktan üretilir; bunun için komutu çalıştır."

> ⚠️ Komut satırının başındaki boşluk **TAB** karakteri olmalı. Boşluk yazarsam çalışmaz.

```make
ft_isalpha.o: ft_isalpha.c
	cc -Wall -Wextra -Werror -c ft_isalpha.c -o ft_isalpha.o
```

## 5. Make ne zaman derler?

Make, hedef ile bağımlılığın **değiştirilme tarihlerini** karşılaştırır:

- Hedef yoksa → üretir.
- Bağımlılık hedeften daha yeniyse → yeniden üretir.
- Hedef bağımlılıktan daha yeniyse → hiçbir şey yapmaz (`is up to date`).

`touch dosya.c` → dosyanın içeriğini değiştirmeden tarihini şu ana çeker.

> Kuralın hedefi, komutun gerçekten ürettiği dosyayla **birebir aynı yolda** olmalı. Değilse make hedefi bulamaz ve her seferinde yeniden derler (gereksiz relink).

## 6. Birden fazla kural ve `all`

- Sadece `make` yazınca dosyadaki **ilk kural** çalışır.
- `make hedef` yazınca adını verdiğim kural çalışır.
- `all` kuralı bağımlılıkları üzerinden diğer kuralları **zincir halinde** tetikler.
- Make sadece **eskimiş** hedefleri yeniden üretir.

```
make
 └─ all (ilk kural) → ft_isdigit.o ve ft_isalpha.o gerekli
      ├─ ft_isdigit.o yok → kendi kuralını çalıştır → ft_isdigit.c'yi derle
      └─ ft_isalpha.o yok → kendi kuralını çalıştır → ft_isalpha.c'yi derle
```

`all` gerçek bir dosya değil, bir etikettir. Bu yüzden iş kalmayınca `Nothing to be done for 'all'` mesajı çıkar.

## 7. Değişkenler

Tanımlarken `$` yok, kullanırken `$( )` var. Değişkenler kurallardan **önce**, en üstte tanımlanır.

```make
ISIM = değer     # tanımlama
$(ISIM)          # kullanma: make bunu "değer" ile değiştirir
```

| Değişken | Açılımı          | Değeri                           |
| -------- | ---------------- | -------------------------------- |
| `NAME`   | Üretilecek dosya | `libft.a`                        |
| `CC`     | C Compiler       | `cc`                             |
| `CFLAGS` | C compiler FLAGS | `-Wall -Wextra -Werror`          |
| `SRCS`   | SouRCeS          | `.c` dosyalarının listesi        |
| `OBJS`   | OBJectS          | `$(SRCS:.c=.o)`: her `.c` → `.o` |

**Otomatik değişkenler** (sadece kuralın içinde):

| Sembol | Anlamı            | `ft_isalpha.o` için |
| ------ | ----------------- | ------------------- |
| `%`    | herhangi bir isim | `ft_isalpha`        |
| `$@`   | hedef             | `ft_isalpha.o`      |
| `$<`   | ilk bağımlılık    | `ft_isalpha.c`      |

## 8. Zorunlu kurallar ve `.PHONY`

Subject: `$(NAME)`, `all`, `clean`, `fclean`, `re`.

| Kural     | Ne yapar?                                  | Bağımlılığı                |
| --------- | ------------------------------------------ | -------------------------- |
| `all`     | `libft.a`'yı üretir (ilk kural)            | `$(NAME)`                  |
| `$(NAME)` | `.o` dosyalarını `ar rcs` ile arşive koyar | `$(OBJS)`                  |
| `clean`   | `.o` dosyalarını siler, `libft.a` kalır    | —                          |
| `fclean`  | `.o` + `libft.a` siler                     | `clean`                    |
| `re`      | Silip baştan derler                        | `fclean all` (sıra önemli) |

- `.PHONY: all clean fclean re` → bunlar dosya değil, komut adı. Klasörde `clean` adlı bir dosya olsa bile kural çalışır.
- `$(NAME)` ve `.o` dosyaları gerçek dosya olduğu için `.PHONY` listesine **girmez**, yoksa her seferinde relink olur.
- `clean` / `fclean` sadece Makefile'ın kendi ürettiği dosyaları siler: `*.o` / `*.a` değil, `$(OBJS)` / `$(NAME)`.

## 9. Son Makefile

```make
SRCS = ft_isalpha.c ft_isdigit.c
OBJS = $(SRCS:.c=.o)
NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
```

Zincir: `make` → `all` → `libft.a` → her `.o` → `%.o` kuralı `.c`'yi derler → `ar rcs` arşivi oluşturur.

## 10. Yeni fonksiyon ekleme

1. `ft_xxx.c` dosyasını yaz (başında `#include "libft.h"`).
2. Prototipini `libft.h` dosyasına ekle.
3. Dosya adını `SRCS` listesine ekle. Liste uzarsa `\` ile alt satıra böl, arkasında boşluk olmasın.
4. `make` → `make` (ikincisi `Nothing to be done` demeli) → `ar t libft.a` ile kontrol et.

## 11. Karşılaştığım hatalar

| Hata                                         | Sebep                                                               |
| -------------------------------------------- | ------------------------------------------------------------------- |
| `multi-character character constant`         | Tek tırnak içine birden fazla karakter yazmak (`'65'`)              |
| `implicit declaration of function`           | Prototip yok, header include edilmemiş                              |
| `extra tokens at end of '#include'`          | `#include` satırının sonuna `;` konmuş                              |
| `undefined reference to 'main'`              | `-c` olmadan derlemek                                               |
| `linker input file unused`                   | `-o` unutulmuş, `.o` dosyası girdi sanılmış                         |
| `undefined reference to 'ft_xxx'`            | Fonksiyonun `.o` dosyası `libft.a` içinde yok (`SRCS`'e eklenmemiş) |
| `cannot find -lft`                           | Arşivin adı `libft.a` değil, ya da `-L.` eksik                      |
| `missing separator`                          | Komut satırı TAB yerine boşlukla başlıyor                           |
| `No rule to make target 'x.c'`               | Dosya adı yanlış ya da dosya yok                                    |
| Her `make`'te yeniden derliyor               | Hedef adı, üretilen dosyayla aynı değil                             |
| `cc ... -c -o x.o x.c` gibi farklı bir satır | O `.o` için kural yok, make'in built-in kuralı çalıştı              |
| `'clean' is up to date`                      | `.PHONY` eksik, klasörde `clean` adlı bir dosya var                 |
| Değişken boş görünüyor                       | Kullanıldığı yerden **sonra** tanımlanmış, ya da `$( )` unutulmuş   |

# Resources

- `man isalpha`, `man isdigit`, `man ascii`, `man ar`, `man make`

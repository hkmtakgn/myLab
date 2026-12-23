# myLab: 42 öğrenme notları

Kullanıcı 42 projelerini (LIBFT, PRINTF) sıfırdan öğrenerek yazıyor. Amaç öğrenmek: değerlendirmede kodu kendisi açıklayabilmeli. Subject'in yapay zeka kuralları da doğrudan cevap istemeyi yasaklıyor.

## Nasıl anlat

- Türkçe konuş. "Aptala anlatır gibi": ne yapar, neden gerekli, olmazsa ne olur.
- Kodu kullanıcı için yazma. Mantığı anlat, yönlendirici soru sor, o yazsın, sonra incele. Küçük kod parçacıkları örnek olarak gösterilebilir ama görevin çözümünü verme.
- Her mesajda TEK küçük adım. Bir soru ya da bir küçük görev ver, cevabı bekle. Uzun adım listeleri yok.
- Tablo kullanma, düz kısa cümleler ve küçük kod parçaları kullan.
- Yeni konuya başlarken önce KISA özet ver: ne yapar, ne ister, kullanıcı ne yapacak.
- "Kontrol et" = salt okunur inceleme. Kullanıcının dosyalarını değiştirme, kendi klasöründe make çalıştırma. Test gerekirse kopyayı scratchpad'de derle.
- Norm hatalarını geliştirme sırasında sayma. Sadece kullanıcı isterse ya da fonksiyon bittiğinde kontrol et.
- Hataları bulunca doğrudan çözümü söyleme, önce kullanıcıya nerede olduğunu düşündür.

## Kaldığımız yer: PRINTF/ft_printf.c (2026-12-23)

Yapılanlar:
- `int ft_printf(const char *str, ...)` imzası, `<stdarg.h>` ve `<unistd.h>`
- `va_list names; va_start(names, str);` ve döngüden sonra `va_end(names);`
- `str` üzerinde gezen while döngüsü, her karakteri `write(1, &str[i], 1)` ile basıyor
- `count` 0'dan başlıyor, her basılan karakterde artıyor, `return (count)`

Sıradaki görev (kullanıcı henüz yazmadı):
- Döngüye `if (str[i] == '%')` / `else` yapısı kur.
- `if` içinde şimdilik sadece `%c`: `va_arg(names, int)` ile değeri al (neden int: `...` ile gelen küçük tipler int'e yükselir), `char`'a çevirip bas, `count++`, `i += 2`.
- Test: `ft_printf("a%cb", 'X')` ekrana `aXb` basmalı.

Sonraki adımlar: `%s` (NULL ise "(null)"), `%%`, `%d/%i` (kendi putnbr/itoa'sı gerekir), `%u`, `%x/%X`, `%p`. Sonra belirleyici başına yardımcı fonksiyonlara böl.

## LIBFT notları

- Subject v19.3'e göre ölç: sınıflandırma fonksiyonları tam 1/0 döndürmeli, man sayfasına uygun davranmalı, Norm, depo kökünde kullanılmayan dosya olmamalı.
- Bitmiş kopya `LIBFT/exercises/ex01` içinde, norminette temiz. Açık konu: `ft_lstsize` int döndürüyor, subject v19.3 `unsigned int` diyor.

## Teslimden önce

Bu `CLAUDE.md` dosyasını 42 depo köküne teslim etmeden önce sil ya da .gitignore'a ekle.

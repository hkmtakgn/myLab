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

## Kaldığımız yer: PRINTF/ft_printf.c (2026-12-26)

Yapılanlar (hepsi kopyada test edildi, doğru çalışıyor):
- `int ft_printf(const char *str, ...)`, `va_list args`, `va_start`, sonda `va_end`
- Ana while döngüsü: `%` değilse `write` ile bas, `i++`, `count++`; `%` ise belirleyiciye bak, `i += 2`
- `%c` için `ctrlc(va_list, int *count)`, `%s` için `ctrls(va_list, int *count)` (NULL ise "(null)", yerel `j`), `%%` ana fonksiyonda
- Sayaç pointer ile taşınıyor: `(*count)++` (parantez şart, `*count++` pointer'ı kaydırır)
- Uç durum: `%`'den sonra `'\0'` varsa `va_end(args); return (-1);` (çöp okumayı önler; gerçek printf hiçbir şey basmaz, biz önceden `abc` basılmış olabilir, bilerek kabul edildi)

- `%d` / `%i` (2026-12-26 bitti, kopyada test edildi): `ctrld(va_list, int *count)` sayıyı `long d`'ye okur, negatifse `'-'` basar + sayar + `d = -d` (`long` sayesinde `INT_MIN` taşmaz), sonra `division(long d, int *count)` çağırır. `division` recursive: `if (d > 9) division(d / 10, count);` sonra `(d % 10) + '0'` basar ve sayar. Sıfır ayrı kontrol gerektirmiyor. Dispatch: `'d' || 'i'`.
- Kullanıcı ilk başta `ctrld` içinde `while` döngüsüyle çözmeye çalıştı, recursion'ın neden `if` ile ve değerle (`long d`, pointer değil) olması gerektiği adım adım konuşuldu. Değerlendirmede bunu açıklayabilmeli.

Sıradaki görev: `%u`, sonra `%x/%X`, `%p` (NULL için `(nil)`), her biri ayrı yardımcı fonksiyon. `%u` için `division` yeniden kullanılabilir mi, kullanıcıya düşündür.

Açık konular (sonraya): `va_list`'i değer olarak geçirmek bu makinede çalışıyor ama taşınabilir değil (pointer ile geçirmek daha doğru); Norm (fonksiyon başına 25 satır, 5 değişken, `<stdio.h>` ve `main` teslimde olmayacak); `ft_printf` içinde `%` dalını da ayrı bir `dispatch` fonksiyonuna taşıma fikri; test için `PRINTF/test.c` ve `PRINTF/a.out` teslimden önce silinecek.

## LIBFT notları

- Subject v19.3'e göre ölç: sınıflandırma fonksiyonları tam 1/0 döndürmeli, man sayfasına uygun davranmalı, Norm, depo kökünde kullanılmayan dosya olmamalı.
- Bitmiş kopya `LIBFT/exercises/ex01` içinde, norminette temiz. Açık konu: `ft_lstsize` int döndürüyor, subject v19.3 `unsigned int` diyor.

## Teslimden önce

Bu `CLAUDE.md` dosyasını 42 depo köküne teslim etmeden önce sil ya da .gitignore'a ekle.

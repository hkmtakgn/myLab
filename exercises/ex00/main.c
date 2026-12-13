#include "libft.h"
#include <stdio.h>

char	buyut(unsigned int i, char c)
{
	(void)i;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

char	cift_buyut(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

char upper (unsigned int i,char c)
{
	(void) i;
	return (ft_toupper(c));
}

char isdigitMi (unsigned i,char c)
{
	(void) i;
	if (c >= '0' && c <= '9')
		return ('Y');
	return ('N');
}

void	ft_tolower_h(unsigned int i,char *c)
{
	(void) i;
	if (*c >= 'A' && *c <= 'Z')
		*c = *c + 32;
}

void	yazdir(void *content)
{
	ft_putstr_fd(content,1);
	ft_putchar_fd('\n',1);
}

void	buyukHarf(void *content)
{
	char *s;

	s = content;
	while (*s)
	{
		*s = ft_toupper(*s);
		s++;
	}
}

// ft_lstmap icin: orijinale dokunmadan buyuk harfli YENI bir kopya dondurur
void	*buyukKopya(void *content)
{
	char *kopya;
	int i;

	kopya = ft_strdup(content);
	if (!kopya)
		return (NULL);
	i = 0;
	while (kopya[i])
	{
		kopya[i] = ft_toupper(kopya[i]);
		i++;
	}
	return (kopya);
}

int main(void)
{
	int isalpha;
	int isdigit;
	int isalnum;
	int isascii;
	t_list dugum1;
	t_list *gezgin;
	t_list dugum2;
	t_list dugum3;
	int result;
	char name[] = "Hikmet";
	char fullName[] = "Hikmet AKGUN";
	char *res;

	isalpha = ft_isalpha(3);
	isdigit = ft_isdigit(33);
	isalnum = ft_isalnum(99);
	isascii = ft_isascii(7);
	printf("isalpha : %d | isdigit : %d | isalnum : %d | isascii : %d\n",
		   isalpha, isdigit, isalnum, isascii);
	gezgin = &dugum1;
	gezgin->content = "Merhaba ";
	gezgin->next = &dugum2;
	gezgin->next->content = "Hikmet!";
	gezgin->next->next = &dugum3;
	gezgin->next->next->content = "Nasilsin ?";
	gezgin->next->next->next = NULL;
	result = ft_lstsize(gezgin);
	printf("%d\n", result);
	res = ft_memset(name, 65, ft_strlen(name));
	printf("\n\n\nft_memset_result : %s\n\n\n", res);
	printf("ft_isprint result : %d\n\n\n", ft_isprint(31));
	printf("strlen result : %zu\n\n\n", ft_strlen(fullName));
	printf("bzero oncesi : %s\n", fullName);
	ft_bzero(fullName, 7);
	size_t i;
	i = 0;
	printf("bzero sonrasi : ");
	while (i < sizeof(fullName))
	{
		if (fullName[i] == '\0')
		{
			printf("\\0");
		}
		else
		{
			printf("%c", fullName[i]);
		}
		i++;
	}
	printf("\n\n\n");
	char firstname[20] = "Hikmet";
	char *lastname = "AKGUN";
	char *memcpyres = ft_memcpy(firstname, lastname, 3);
	printf("ft_memcpy result : %s\n\n\n", memcpyres);
	char *comin = ft_memmove(firstname, lastname, 3);
	printf("ft_memmove result : %s\n\n\n", comin);
	printf("ft_strlcpy result : %zu  | %s\n\n\n", ft_strlcpy(firstname, lastname, 3), firstname);
	printf("ft_strlcat result : %zu  | %s\n\n\n", ft_strlcat(firstname, "nasilsin?", 9), firstname);
	printf("ft_toupper result : %d\n\n\n", ft_toupper(99));
	printf("ft_tolower result : %d\n\n\n", ft_tolower(67));
	printf("ft_strchr result : %s\n\n\n", ft_strchr(firstname, 97));
	printf("ft_strrchr result : %s\n\n\n", ft_strrchr(firstname, 99));
	printf("ft_strncmp result : %d\n\n\n", ft_strncmp(lastname, firstname, 3));
	printf("ft_memchr result : %p\nlastname A adresi : %p\n\n", ft_memchr(lastname, 'A', 5), lastname);
	printf("ft_memchr result : %p\nlastname G adresi : %p\n\n", ft_memchr(lastname, 'G', 5), lastname + 2);
	printf("ft_memchr result : %p\nlastname N adresi : %p\n\n", ft_memchr(lastname, 'N', 5), lastname + 4);
	printf("ft_memchr result : %p\n\n\n", ft_memchr(lastname, 'F', 5));
	printf("ft_memcmp result : %d\nlastname : %s\nfirstname : %s\n\n\n", ft_memcmp(lastname, firstname, 2), lastname, firstname);
	printf("%s\n", ft_strnstr(lastname, "AKGUN", 5));
	printf("%s\n", ft_strnstr(lastname, "GUN", 5));
	printf("%s\n", ft_strnstr(lastname, "AKG", 3));
	printf("%p\n\n\n", ft_strnstr(lastname, "GUN", 4));
	printf("ft_atoi result : %d\n\n\n",ft_atoi("   -42MerhabaHikmet"));
	char *strdupRes = ft_strdup("Hikmet");
	void *address = ft_calloc(5,sizeof(int));
	printf("strdup result : %s\n\n\n",strdupRes);
	printf("ft_calloc_address result : %p\n\n\n",address);
	free(strdupRes);
	free(address);
	char *subRes;
	subRes = ft_substr("Hikmet AKGUN", 7, 3);
	printf("ft_substr(\"Hikmet AKGUN\", 7, 3)   : \"%s\"  (beklenen: \"AKG\")\n", subRes);
	free(subRes);
	subRes = ft_substr("Hikmet AKGUN", 7, 100);
	printf("ft_substr(\"Hikmet AKGUN\", 7, 100) : \"%s\"  (beklenen: \"AKGUN\")\n", subRes);
	free(subRes);
	subRes = ft_substr("Hikmet AKGUN", 0, 6);
	printf("ft_substr(\"Hikmet AKGUN\", 0, 6)   : \"%s\"  (beklenen: \"Hikmet\")\n", subRes);
	free(subRes);
	subRes = ft_substr("Hikmet", 10, 3);
	printf("ft_substr(\"Hikmet\", 10, 3)        : \"%s\"  (beklenen: \"\")\n\n\n", subRes);
	free(subRes);
	char *joinRes;
	joinRes = ft_strjoin("Hikmet ", "AKGUN");
	printf("ft_strjoin(\"Hikmet \", \"AKGUN\") : \"%s\"  (beklenen: \"Hikmet AKGUN\")\n", joinRes);
	free(joinRes);
	joinRes = ft_strjoin("Hikmet", "AKGUN");
	printf("ft_strjoin(\"Hikmet\", \"AKGUN\")  : \"%s\"  (beklenen: \"HikmetAKGUN\")\n", joinRes);
	free(joinRes);
	joinRes = ft_strjoin("", "AKGUN");
	printf("ft_strjoin(\"\", \"AKGUN\")        : \"%s\"  (beklenen: \"AKGUN\")\n", joinRes);
	free(joinRes);
	joinRes = ft_strjoin("Hikmet", "");
	printf("ft_strjoin(\"Hikmet\", \"\")       : \"%s\"  (beklenen: \"Hikmet\")\n\n\n", joinRes);
	free(joinRes);
	char *trimRes;
	trimRes = ft_strtrim("xxHikmetxx", "x");
	printf("ft_strtrim(\"xxHikmetxx\", \"x\")   : \"%s\"  (beklenen: \"Hikmet\")\n", trimRes);
	free(trimRes);
	trimRes = ft_strtrim("  Hi kmet  ", " ");
	printf("ft_strtrim(\"  Hi kmet  \", \" \")  : \"%s\"  (beklenen: \"Hi kmet\")\n", trimRes);
	free(trimRes);
	trimRes = ft_strtrim("-+-Hikmet+-", "+-");
	printf("ft_strtrim(\"-+-Hikmet+-\", \"+-\") : \"%s\"  (beklenen: \"Hikmet\")\n", trimRes);
	free(trimRes);
	trimRes = ft_strtrim("xxxx", "x");
	printf("ft_strtrim(\"xxxx\", \"x\")         : \"%s\"  (beklenen: \"\")\n", trimRes);
	free(trimRes);
	trimRes = ft_strtrim("", "x");
	printf("ft_strtrim(\"\", \"x\")             : \"%s\"  (beklenen: \"\")\n\n\n", trimRes);
	free(trimRes);
	char **splitRes;
	int k;
	splitRes = ft_split("  Merhaba   Hikmet  nasilsin ", ' ');
	printf("ft_split(\"  Merhaba   Hikmet  nasilsin \", ' ') :");
	k = 0;
	while (splitRes[k])
	{
		printf(" \"%s\"", splitRes[k]);
		free(splitRes[k]);
		k++;
	}
	printf(" NULL  (beklenen: \"Merhaba\" \"Hikmet\" \"nasilsin\" NULL)\n");
	free(splitRes);
	splitRes = ft_split("a,b,,c", ',');
	printf("ft_split(\"a,b,,c\", ',')                         :");
	k = 0;
	while (splitRes[k])
	{
		printf(" \"%s\"", splitRes[k]);
		free(splitRes[k]);
		k++;
	}
	printf(" NULL  (beklenen: \"a\" \"b\" \"c\" NULL)\n");
	free(splitRes);
	splitRes = ft_split("Hikmet", ' ');
	printf("ft_split(\"Hikmet\", ' ')                         :");
	k = 0;
	while (splitRes[k])
	{
		printf(" \"%s\"", splitRes[k]);
		free(splitRes[k]);
		k++;
	}
	printf(" NULL  (beklenen: \"Hikmet\" NULL)\n");
	free(splitRes);
	splitRes = ft_split("     ", ' ');
	printf("ft_split(\"     \", ' ')                          :");
	k = 0;
	while (splitRes[k])
	{
		printf(" \"%s\"", splitRes[k]);
		free(splitRes[k]);
		k++;
	}
	printf(" NULL  (beklenen: NULL)\n");
	free(splitRes);
	splitRes = ft_split("", ' ');
	printf("ft_split(\"\", ' ')                               :");
	k = 0;
	while (splitRes[k])
	{
		printf(" \"%s\"", splitRes[k]);
		free(splitRes[k]);
		k++;
	}
	printf(" NULL  (beklenen: NULL)\n\n\n");
	free(splitRes);
	char *itoaRes;
	itoaRes = ft_itoa(123);
	printf("ft_itoa(123)         : \"%s\"  (beklenen: \"123\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(-123);
	printf("ft_itoa(-123)        : \"%s\"  (beklenen: \"-123\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(0);
	printf("ft_itoa(0)           : \"%s\"  (beklenen: \"0\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(7);
	printf("ft_itoa(7)           : \"%s\"  (beklenen: \"7\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(2147483647);
	printf("ft_itoa(2147483647)  : \"%s\"  (beklenen: \"2147483647\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(-2147483648);
	printf("ft_itoa(-2147483648) : \"%s\"  (beklenen: \"-2147483648\")\n", itoaRes);
	free(itoaRes);
	itoaRes = ft_itoa(100);
	printf("ft_itoa(100)         : \"%s\"  (beklenen: \"100\")\n\n\n", itoaRes);
	free(itoaRes);
	char *mapiRes;
	mapiRes = ft_strmapi("hikmet", buyut);
	printf("ft_strmapi(\"hikmet\", buyut)      : \"%s\"  (beklenen: \"HIKMET\")\n", mapiRes);
	free(mapiRes);
	mapiRes = ft_strmapi("hikmet", cift_buyut);
	printf("ft_strmapi(\"hikmet\", cift_buyut) : \"%s\"  (beklenen: \"HiKmEt\")\n", mapiRes);
	free(mapiRes);
	mapiRes = ft_strmapi("Hi 42!", buyut);
	printf("ft_strmapi(\"Hi 42!\", buyut)      : \"%s\"  (beklenen: \"HI 42!\")\n", mapiRes);
	free(mapiRes);
	mapiRes = ft_strmapi("", buyut);
	printf("ft_strmapi(\"\", buyut)            : \"%s\"  (beklenen: \"\")\n\n\n", mapiRes);
	free(mapiRes);
	mapiRes = ft_strmapi("Hikmet", upper);
	printf("ft_strmapi(\"Hikmet\", ft_toupper)            : \"%s\"  (beklenen: \"HIKMET\")\n\n\n", mapiRes);
	free(mapiRes);
	mapiRes = ft_strmapi("H1KM3T", isdigitMi);
	printf("ft_strmapi(\"H1KM3T\", isdigitMi)            : \"%s\"  (beklenen: \"NYNNYN\")\n\n\n", mapiRes);
	free(mapiRes);
	// ----------------------------------

	char hiko[] = "Hikmet AKGUN";
	ft_striteri(hiko,ft_tolower_h);
	printf("%s\n---\n-------\n",hiko);
// --------------------------------------
	ft_putchar_fd('A', 1);
	ft_putchar_fd('\n', 1);
// --------------------------------------
	ft_putstr_fd("Hikmet\n",1);
// --------------------------------------
	ft_putendl_fd("Hikmet",1);
// --------------------------------------
	printf("ft_putnbr result : \n");
	ft_putnbr_fd(123,1);
	ft_putchar_fd('\n',1);
	ft_putnbr_fd(-123,1);
	ft_putchar_fd('\n',1);
	ft_putnbr_fd(-2147483648,1);
	ft_putchar_fd('\n',1);
	// --------------------------------------
	t_list dugumOne;
	t_list dugumTwo;
	t_list *hikmet;
	hikmet = &dugumOne;
	t_list *togg;
	togg = &dugumTwo;
	hikmet->content = "42KickoffStudent";
	hikmet->next = togg;
	hikmet->next->content = "42'den onceki yerim";
	hikmet->next->next = NULL;
	while (hikmet != NULL)
	{
		ft_putstr_fd(hikmet->content,1);
		ft_putchar_fd('\n',1);
		hikmet = hikmet -> next;
	}
	// --------------------------------------
	printf("ft_lstadd_front result : \n");
	t_list dugumThree;
	t_list *meslek;
	meslek = &dugumThree;
	meslek -> content = "FullStackDeveloper";
	hikmet = &dugumOne;
	ft_lstadd_front(&hikmet,meslek);
	while (hikmet != NULL)
	{
		ft_putstr_fd(hikmet->content,1);
		ft_putchar_fd('\n',1);
		hikmet = hikmet -> next;
	}
	// --------------------------------------
	printf("ft_lstlast result : \n");
	hikmet = &dugumOne;
	hikmet -> next = &dugumTwo;
	hikmet -> next -> next = &dugumThree;
	hikmet -> next -> next -> next = NULL;
	char *cnvrt_content;
	cnvrt_content = ft_lstlast(hikmet)->content;
	printf("%s\n",cnvrt_content);
	// --------------------------------------
	printf("ft_lstadd_back result : \n");
	t_list dugumFour;
	t_list *ekle;
	ekle = &dugumFour;
	ekle -> content = "42Graduate";
	ekle -> next = NULL;
	hikmet = &dugumOne;
	ft_lstadd_back(&hikmet,ekle);
	while (hikmet != NULL)
	{
		ft_putstr_fd(hikmet->content,1);
		ft_putchar_fd('\n',1);
		hikmet = hikmet -> next;
	}
	// --------------------------------------
	printf("ft_lstadd_back bos liste result : \n");
	t_list dugumFive;
	t_list *bosListe;
	bosListe = NULL;
	dugumFive.content = "IlkDugum";
	dugumFive.next = NULL;
	ft_lstadd_back(&bosListe,&dugumFive);
	while (bosListe != NULL)
	{
		ft_putstr_fd(bosListe->content,1);
		ft_putchar_fd('\n',1);
		bosListe = bosListe -> next;
	}
	// --------------------------------------
	// ft_lstdelone free kullandigi icin dugumler malloc ile olusturuldu
	printf("ft_lstdelone result : \n");
	t_list *silinecek;
	t_list *kalan;
	t_list *gez;
	silinecek = ft_lstnew(ft_strdup("SilinecekDugum"));
	kalan = ft_lstnew(ft_strdup("KalanDugum"));
	silinecek -> next = kalan;
	ft_lstdelone(silinecek, free);
	gez = kalan;
	while (gez != NULL)
	{
		ft_putstr_fd(gez->content,1);
		ft_putchar_fd('\n',1);
		gez = gez -> next;
	}
	ft_lstdelone(NULL, free);
	ft_lstdelone(kalan, NULL);
	printf("NULL testleri cokmedi\n");
	ft_lstdelone(kalan, free);
	// --------------------------------------
	// ft_lstclear de free kullandigi icin dugumler malloc ile olusturuldu
	printf("ft_lstclear result : \n");
	t_list *temizle;
	temizle = ft_lstnew(ft_strdup("Birinci"));
	ft_lstadd_back(&temizle, ft_lstnew(ft_strdup("Ikinci")));
	ft_lstadd_back(&temizle, ft_lstnew(ft_strdup("Ucuncu")));
	printf("silmeden once : \n");
	gez = temizle;
	while (gez != NULL)
	{
		ft_putstr_fd(gez->content,1);
		ft_putchar_fd('\n',1);
		gez = gez -> next;
	}
	ft_lstclear(&temizle, free);
	if (temizle == NULL)
		printf("silindikten sonra : liste NULL\n");
	else
		printf("silindikten sonra : HATA, liste NULL degil\n");
	ft_lstclear(&temizle, free);
	ft_lstclear(NULL, free);
	ft_lstclear(&temizle, NULL);
	printf("NULL testleri cokmedi\n");
	// --------------------------------------
	// buyukHarf content'i degistirdigi icin ft_strdup ile yazilabilir kopya alindi
	printf("ft_lstiter result : \n");
	t_list *gezilecek;
	gezilecek = ft_lstnew(ft_strdup("hikmet"));
	ft_lstadd_back(&gezilecek, ft_lstnew(ft_strdup("akgun")));
	ft_lstadd_back(&gezilecek, ft_lstnew(ft_strdup("42istanbul")));
	printf("yazdir ile : \n");
	ft_lstiter(gezilecek, yazdir);
	ft_lstiter(gezilecek, buyukHarf);
	printf("buyukHarf sonrasi : \n");
	ft_lstiter(gezilecek, yazdir);
	ft_lstiter(NULL, yazdir);
	ft_lstiter(gezilecek, NULL);
	printf("NULL testleri cokmedi\n");
	ft_lstclear(&gezilecek, free);
	// --------------------------------------
	printf("ft_lstmap result : \n");
	t_list *orijinal;
	t_list *yeniListe;
	orijinal = ft_lstnew(ft_strdup("hikmet"));
	ft_lstadd_back(&orijinal, ft_lstnew(ft_strdup("akgun")));
	ft_lstadd_back(&orijinal, ft_lstnew(ft_strdup("42istanbul")));
	yeniListe = ft_lstmap(orijinal, buyukKopya, free);
	printf("orijinal liste : \n");
	ft_lstiter(orijinal, yazdir);
	printf("yeni liste : \n");
	ft_lstiter(yeniListe, yazdir);
	if (ft_lstmap(NULL, buyukKopya, free) == NULL
		&& ft_lstmap(orijinal, NULL, free) == NULL
		&& ft_lstmap(orijinal, buyukKopya, NULL) == NULL)
		printf("NULL testleri : hepsi NULL dondu\n");
	else
		printf("NULL testleri : HATA\n");
	ft_lstclear(&orijinal, free);
	ft_lstclear(&yeniListe, free);
	return (0);
}

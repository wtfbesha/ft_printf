/*
#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	int		ret;
	char	*str;
	int		n;

	str = "Hello, 42!";
	n = 42;

	printf("\n===== TEST 1: gewone tekst =====\n");
	ret = ft_printf("Hello world!\n");
	printf("Return ft_printf: %d\n", ret);

	printf("\n===== TEST 2: %%c =====\n");
	ft_printf("Karakter: %c\n", 'A');
	ft_printf("Karakter: %c\n", '0');
	ft_printf("Karakter: %c\n", '\n');

	printf("\n===== TEST 3: %%s =====\n");
	ft_printf("String: %s\n", str);
	ft_printf("Lege string: %s\n", "");
	ft_printf("NULL string: %s\n", (char *)NULL);

	printf("\n===== TEST 4: %%d en %%i =====\n");
	ft_printf("Positief: %d\n", 42);
	ft_printf("Negatief: %d\n", -42);
	ft_printf("Nul: %i\n", 0);
	ft_printf("INT_MAX: %d\n", INT_MAX);
	ft_printf("INT_MIN: %d\n", INT_MIN);

	printf("\n===== TEST 5: %%u =====\n");
	ft_printf("Unsigned nul: %u\n", 0u);
	ft_printf("Unsigned positief: %u\n", 42u);
	ft_printf("Unsigned max: %u\n", UINT_MAX);
	ft_printf("Negatieve int als unsigned: %u\n", -1);

	printf("\n===== TEST 6: %%x en %%X =====\n");
	ft_printf("Hex klein: %x\n", 255);
	ft_printf("Hex groot: %X\n", 255);
	ft_printf("Hex nul: %x\n", 0);
	ft_printf("Hex groot getal: %X\n", UINT_MAX);
	ft_printf("Hex combinatie: %x %X\n", 42, 42);

	printf("\n===== TEST 7: %%p =====\n");
	ft_printf("Pointer van n: %p\n", (void *)&n);
	ft_printf("NULL pointer: %p\n", (void *)NULL);

	printf("\n===== TEST 8: %% =====\n");
	ft_printf("Percentage: %%\n");
	ft_printf("100%% compleet\n");

	printf("\n===== TEST 9: meerdere conversies =====\n");
	ft_printf("%s is %d jaar oud.\n", "Alex", 21);
	ft_printf("Char: %c, string: %s, getal: %d\n", 'B', "test", 123);
	ft_printf("%d %i %u %x %X %%\n", -42, 42, 42u, 42, 42);

	printf("\n===== TEST 10: returnwaarde =====\n");
	ret = ft_printf("ik ben %d jaar oud", 12);
	printf("\nReturn ft_printf: %d\n", ret);
	printf("Return printf:    %d\n",
		printf("ik ben %d jaar oud", 12));
	printf("\n");

	return (0);
}
*/

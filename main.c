


#include "ft_printf.h"
#include <stdio.h>

int main()
{
    char c = 'F';
    char c1 = 'P';
    char str[] = "test123";
    char str1[] = "test12345";
    int d = -2147483648;
    int d1 = 2147483647;
    unsigned int u = 0;
    unsigned int u1 = 4294967295;
    int x = 90;
    int x1 = -942;
    int X = 90;
    int X1 = -942;
    void *ptr = &X;
    void *ptr1 = &X1;
    char *ptrNULL = NULL;

    char *strr = NULL;

    printf("| return %d\n", ft_printf("str : |%s|, str1: |%s|", str, str1));
    printf("| return %d\n", printf("str : |%s|, str1: |%s|", str, str1));
    printf("| return %d\n", ft_printf("c : |%c|, c1: |%c|", c, c1));
    printf("| return %d\n", printf("c : |%c|, c1: |%c|", c, c1));
    printf("| return %d\n", ft_printf("d : |%d|, d1: |%d|", d, d1));
    printf("| return %d\n", printf("d : |%d|, d1: |%d|", d, d1));
    printf("| return %d\n", ft_printf("u : |%u|, u1: |%u|", u, u1));
    printf("| return %d\n", printf("u : |%u|, u1: |%u|", u, u1));
    printf("| return %d\n", ft_printf("x : |%x|, x1: |%x|", x, x1));
    printf("| return %d\n", printf("x : |%x|, x1: |%x|", x, x1));
    printf("| return %d\n", ft_printf("X : |%X|, X1: |%X|", X, X1));
    printf("| return %d\n", printf("X : |%X|, X1: |%X|", X, X1));
    printf("| return %d\n", ft_printf("P : |%p|, P1: |%p|", ptr, ptr1));
    printf("| return %d\n", printf("P : |%p|, P1: |%p|", ptr, ptr1));
    printf("| return %d\n", ft_printf("NULL : |%s|", ptrNULL));
    printf("| return %d\n", printf("NULL : |%s|", ptrNULL));
    printf("| return %d\n", ft_printf("%%test%%test%%"));
    printf("| return %d\n", printf("%%test%%test%%"));
    
    //printf("| return %d\n", printf(NULL));
    printf("| return %d\n", ft_printf(NULL));
    printf("| return %d\n", printf(strr, str, d));
    printf("| return %d\n", ft_printf(strr, str, d));
    return (0);
}

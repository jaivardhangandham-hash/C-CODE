#include <stdio.h>

void greet()
{
    printf("Hello!\n");
    printf("%p\n",&greet) ;
    printf("%p", (void *)greet) ;
}

int main()
{
    greet();
    return 0;
}
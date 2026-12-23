#include <stdio.h>
int main()
{
    char text[100] ;
    FILE *fp = fopen("abc.txt","w") ;
    printf("ENTER TEXT TO WRITE INTO FILE - ") ;
    fgets(text,100,stdin) ;
    fprintf(fp,"%s",text) ;
    fclose(fp) ;

    fp = fopen("abc.txt","r") ;
    printf("\nTEXT IN FILE - ") ;
    while(fgets(text,100,fp) != NULL)
    {
        printf("%s",text) ;
    }
    fclose(fp) ;

    return 0 ;
}
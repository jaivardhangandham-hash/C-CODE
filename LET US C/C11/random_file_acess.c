#include <stdio.h>
int main()
{
    int i ; char string[20] ;
    FILE *fp = fopen("RFA.txt","w") ;

    if ( fp == NULL )
    {
        printf("UNABLE TO OPEN FILE") ; return 0 ;
    }
    printf("ENTER STRING TO WRITE INTO RFA.txt - ") ;scanf("%s",&string) ;

    fprintf(fp,string) ;
    fclose(fp) ;

    fopen("RFA.txt","r") ;
    if ( fp == NULL )
    {
        printf("UNABLE TO OPEN FILE") ; return 0 ;
    }
    printf("ENTER INDEX TO READ - ") ; scanf("%d",&i) ;
    fseek(fp,i,SEEK_SET) ;
    printf("CURRENT POSITION - %d\n",ftell(fp)) ;
    char ch = fgetc(fp) ;
    printf("CHAR AT %d IS %c",i,ch) ;
    fclose(fp) ;

    return 0 ;
}
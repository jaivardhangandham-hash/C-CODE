#include <stdio.h>
int main()
{
    char text[100] ;
    FILE *fp = fopen("rwa.txt","w") ;
    printf("ENTER TEXT TO WRITE - ") ;
    fgets(text,100,stdin) ;
    fprintf(fp,"%s",text) ;
    fclose(fp) ;

    fp = fopen("rwa.txt","a") ;
    printf("ENTER TEXT TO APPEND - ") ;
    fgets(text,100,stdin) ;
    fprintf(fp,"%s",text) ;
    fclose(fp) ;

    fp = fopen("rwa.txt","r") ;
    printf("FINAL TEXT IN FILE - ") ;
    while ( fgets(text,100,fp) != NULL )
        printf("%s",text) ;
    fclose(fp) ;

    return 0 ;
}
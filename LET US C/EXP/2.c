#include <stdio.h>
int main()
{
    int t ; scanf("%d",&t) ;

    int n[t] , count[t] ; char s[t][101] ; char status = 'R' ;

    for ( int i = 0 ; i<t ; i++ )
    {
        count[i] = 0 ;
    }

    for ( int i = 0 ; i < t ; i++ )
    {
        scanf("%d",&n[i]) ;
        scanf("%s",s[i]) ;

            for ( int j = 0 ; j<n[i] ; j++ )
            {
                if ( s[i][j] == status )
                {
                    if ( j != n[i-1])
                    {
                    if ( status == 'R')
                        status = 'B' ;
                    else
                        status = 'R' ;
                    }
                    else
                        status = 'R' ;
                }
                else
                {
                    (count[i])++ ;
                }
            }
    }


    for ( int i = 0 ; i < t ; i++ )
    {
        if ( i != (t-1) )
            printf("%d\n",count[i]) ;
        else
            printf("%d",count[i]) ;
    }

    return 0 ;
}
#include <stdio.h>

void function ( int x )
{
    printf("x : %d", x ) ;
}

void main()
{
    void ( * function_pointer ) ( int ) ;

    function_pointer = &function ;

    function_pointer( 4 ) ;
}

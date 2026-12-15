/**************************************************
     *
     * Function Name : Display
     * Description   : Displays letters from a to f
     *                 using recursion.
     * Input         : None
     * Output        : a  b  c  d  e  f
     * Author        : Omkar Santosh Sonawane
     * Date          : 15/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';
    

    if ( ch >= 'a' && ch <= 'f')
    {

        printf(" %c ",ch);
        ch++;
        Display();
        
    }   
}

int main()
{    
    Display();
    return EXIT_SUCCESS;
}
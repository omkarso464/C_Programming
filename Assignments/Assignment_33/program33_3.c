
/**************************************************
     *
     * Function Name : Display
     * Description   : Displays numbers from the
     *                 given number down to 1
     *                 using recursion.
     * Input         : Integer (iNo)
     * Output        : Displays numbers in descending
     *                 order from iNo to 1.
     * Author        : Omkar Santosh Sonawane
     * Date          : 15/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

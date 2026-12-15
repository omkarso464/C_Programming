/**************************************************
     *
     * Function Name : Mult
     * Description   : Calculates the product of all
     *                 digits of a given number
     *                 using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the product of digits.
     * Author        : Omkar Santosh Sonawane
     * Date          : 15/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iDigit = 1;
    static int iMult = 1;

    if (iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}

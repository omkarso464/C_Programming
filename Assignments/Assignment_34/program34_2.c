
/**************************************************
     *
     * Function Name : Sum
     * Description   : Calculates the sum of digits
     *                 of a given number using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the sum of all digits.
     * Author        : Omkar Santosh Sonawane
     * Date          : 15/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iDigit = 1;
    static int iSum = 0;

    if (iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}

    /**************************************************
     *
     * Function Name : SumDigit
     * Description   : This function displays addition of
     *                 digits of each element in linked list.
     * Input         : Head pointer of linked list
     * Output        : Displays sum of digits of each element
     * Author        : Omkar Santosh Sonawane
     * Date          : 25/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

int SumDigit(PNODE Head)
{


    long long iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    PNODE temp = Head;

    while(temp != NULL)
    {
        iNo = temp->Data;
        iSum = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            iSum = iSum + iDigit;

            iNo = iNo / 10;
        }

        printf("%d ",iSum);

        temp = temp->Next;
    }

    return EXIT_SUCCESS;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,640);
    InsertFirst(&First,240);
    InsertFirst(&First,20);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    printf("Addition of digits are : ");

    SumDigit(First);

    printf("\n");

    return EXIT_SUCCESS;
}

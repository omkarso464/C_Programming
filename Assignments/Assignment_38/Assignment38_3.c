/**************************************************
 *
 * Function Name : DisplayProduct
 * Description   : This function displays product
 *                 of all non-zero digits.
 * Input         : Head of linked list
 * Output        : Nothing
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
typedef struct node *PNODE;
typedef struct node **PPNODE;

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


void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iProduct);

        Head = Head->Next;
    }

    printf("\n");
}

void DeleteList(PPNODE Head)
{
    PNODE temp = NULL;

    while(*Head != NULL)
    {
        temp = *Head;
        *Head = (*Head)->Next;
        free(temp);
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Product of digits are:\n");

    DisplayProduct(First);

    DeleteList(&First);

    return EXIT_SUCCESS;
}

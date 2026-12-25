    /**************************************************
     *
     * Function Name : DisplayPrime
     * Description   : This function displays all prime
     *                 numbers from singly linear linked list.
     * Input         : Head pointer of linked list
     * Output        : Displays all prime numbers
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

int DisplayPrime(PNODE Head)
{


    int iCnt = 0;
    int iCount = 0;

    PNODE temp = Head;

    while(temp != NULL)
    {
        iCount = 0;

        for(iCnt = 1; iCnt <= temp->Data; iCnt++)
        {
            if((temp->Data % iCnt) == 0)
            {
                iCount++;
            }
        }

        if(iCount == 2)
        {
            printf("%d ",temp->Data);
        }

        temp = temp->Next;
    }

    return EXIT_SUCCESS;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    printf("Prime numbers are : ");

    DisplayPrime(First);

    printf("\n");

    return EXIT_SUCCESS;
}

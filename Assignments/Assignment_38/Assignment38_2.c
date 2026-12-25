/**************************************************
 *
 * Function Name : DisplayPallindrome
 * Description   : This function displays all
 *                 palindrome elements.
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

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0;
    int iTemp = 0;
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iTemp = iNo;
        iRev = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }

        if(iRev == iNo)
        {
            printf("%d\t", iNo);
        }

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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Palindrome elements are:\n");

    DisplayPallindrome(First);

    DeleteList(&First);

    return EXIT_SUCCESS;
}

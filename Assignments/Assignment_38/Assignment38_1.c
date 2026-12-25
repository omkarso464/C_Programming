/**************************************************
 *
 * Function Name : Reverse
 * Description   : This function reverses each
 *                 element of linked list.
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


void Reverse(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        Head->Data = iRev;

        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }

    printf("NULL\n");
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
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Original Linked List:\n");
    Display(First);

    Reverse(First);

    printf("Reversed Elements:\n");
    Display(First);

    DeleteList(&First);

    return EXIT_SUCCESS;
}

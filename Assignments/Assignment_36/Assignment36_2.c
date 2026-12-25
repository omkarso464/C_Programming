/**************************************************
     *
     * Function Name : SearchLastOcc
     * Description   : This function searches last occurrence
     *                 of a particular element in linked list.
     * Input         : Head pointer and an integer number
     * Output        : Position of last occurrence or -1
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

int SearchLastOcc(PNODE Head, int no)
{

    int iPos = 1;
    int iIndex = -1;

    PNODE temp = Head;

    while(temp != NULL)
    {
        if(temp->Data == no)
        {
            iIndex = iPos;
        }

        iPos++;
        temp = temp->Next;
    }

    return iIndex;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,70);
    InsertFirst(&First,30);
    InsertFirst(&First,50);
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    iRet = SearchLastOcc(First,30);

    printf("Last occurrence is at position : %d\n",iRet);

    return EXIT_SUCCESS;
}

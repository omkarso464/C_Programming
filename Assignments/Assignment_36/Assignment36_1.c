/**************************************************
     *
     * Function Name : SearchFirstOcc
     * Description   : This function searches first occurrence
     *                 of a particular element in linked list.
     * Input         : Head pointer and an integer number
     * Output        : Position of first occurrence or -1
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

int SearchFirstOcc(PNODE Head, int no)
{
    

    int iPos = 1;
    PNODE temp = Head;

    while(temp != NULL)
    {
        if(temp->Data == no)
        {
            return iPos;
        }

        iPos++;
        temp = temp->Next;
    }

    return -1;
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

    iRet = SearchFirstOcc(First,30);

    printf("First occurrence is at position : %d\n",iRet);

    return EXIT_SUCCESS;
}

/**************************************************
 *
 * Function Name : Addition
 * Description   : This function returns addition of all
 *                 elements from singly linear linked list.
 * Input         : Head pointer of linked list
 * Output        : Addition of all elements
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

int Addition(PNODE Head)
{


    int iSum = 0;

    PNODE temp = Head;

    while(temp != NULL)
    {
        iSum = iSum + temp->Data;

        temp = temp->Next;
    }

    return iSum;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    iRet = Addition(First);

    printf("Addition of all elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}

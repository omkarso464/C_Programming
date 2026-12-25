/**************************************************
 *
 * Function Name : Maximum
 * Description   : This function returns largest element
 *                 from singly linear linked list.
 * Input         : Head pointer of linked list
 * Output        : Largest element from linked list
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

int Maximum(PNODE Head)
{


    int iMax = 0;

    PNODE temp = Head;

    if(temp == NULL)
    {
        return 0;
    }

    iMax = temp->Data;

    temp = temp->Next;

    while(temp != NULL)
    {
        if(temp->Data > iMax)
        {
            iMax = temp->Data;
        }

        temp = temp->Next;
    }

    return iMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    iRet = Maximum(First);

    printf("Largest element is : %d\n",iRet);

    return EXIT_SUCCESS;
}

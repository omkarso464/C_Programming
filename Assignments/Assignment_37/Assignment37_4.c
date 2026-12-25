    /**************************************************
     *
     * Function Name : SecMaximum
     * Description   : This function returns second maximum
     *                 element from singly linear linked list.
     * Input         : Head pointer of linked list
     * Output        : Second maximum element or -1 if absent
     * Author        : Omkar Santosh Sonawane
     * Date          : 25/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int SecMaximum(PNODE Head)
{


    int iMax = INT_MIN;
    int iSecMax = INT_MIN;
    int bMaxFound = 0;
    int bSecFound = 0;

    PNODE temp = Head;

    while(temp != NULL)
    {
        if(bMaxFound == 0)
        {
            iMax = temp->Data;
            bMaxFound = 1;
        }
        else if(temp->Data > iMax)
        {
            iSecMax = iMax;
            bSecFound = 1;

            iMax = temp->Data;
        }
        else if(temp->Data < iMax)
        {
            if((bSecFound == 0) ||
               (temp->Data > iSecMax))
            {
                iSecMax = temp->Data;
                bSecFound = 1;
            }
        }

        temp = temp->Next;
    }

    if(bSecFound == 0)
    {
        return -1;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}

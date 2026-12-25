    /**************************************************
     *
     * Function Name : DisplayPerfect
     * Description   : This function displays all perfect
     *                 numbers from singly linear linked list.
     * Input         : Head pointer of linked list
     * Output        : Displays all perfect numbers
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

int DisplayPerfect(PNODE Head)
{


    int iCnt = 0;
    int iSum = 0;

    PNODE temp = Head;

    while(temp != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= temp->Data/2; iCnt++)
        {
            if((temp->Data % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if((temp->Data > 1) && (iSum == temp->Data))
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
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    printf("Perfect numbers are : ");

    DisplayPerfect(First);

    printf("\n");

    return EXIT_SUCCESS;
}


#include "header.h"

void addition(Node *tail1,Node *tail2,Node **head_res,Node **tail_res)
{
    Node *temp1=tail1;
    Node *temp2=tail2;
    int sum,carry=0;
    while(temp1!=NULL && temp2!=NULL) // condition checking for same size numbers
    {
        sum=temp1->data + temp2->data + carry; // carry flag to indicate the carry over the addition
        if(sum>9)
        {
            carry=1;
            insert_first(head_res,tail_res,sum%10);
        }
        else
        {
            carry=0;
            insert_first(head_res,tail_res,sum);
        }
        temp1=temp1->prev;
        temp2=temp2->prev;
    }

    while(temp1!=NULL) // condtion checking to complete the operand 1
    {
        sum=temp1->data+carry;
        if(sum>9)
        {
            carry=1;
            insert_first(head_res,tail_res,sum%10);
        }
        else
        {
            carry=0;
            insert_first(head_res,tail_res,sum);
        }
        temp1=temp1->prev;
    }

    while(temp2!=NULL) // condition checking to complete the operand 2
    {
        sum=temp2->data+carry;
        if(sum>9)
        {
            carry=1;
            insert_first(head_res,tail_res,sum%10);
        }
        else
        {
            carry=0;
            insert_first(head_res,tail_res,sum);
        }
        temp2=temp2->prev;
    }

    if(carry==1)
        insert_first(head_res,tail_res,carry);
}

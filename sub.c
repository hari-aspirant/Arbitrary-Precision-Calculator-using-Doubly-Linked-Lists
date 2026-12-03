
#include "header.h"

int compare_numbers(Node *head1,Node *head2)
{
    Node *temp1=head1;
    Node *temp2=head2;
    int count1=0,count2=0;
    while(temp1!=NULL)
    {
        count1++;
        temp1=temp1->next;
    }
    while(temp2!=NULL)
    {
        count2++;
        temp2=temp2->next;
    }
    if(count1>count2)
        return 1;
    if(count1<count2)
        return -1;
    temp1=head1;
    temp2=head2;

    while(temp1!=NULL && temp2!=NULL)
    {
        if(temp1->data>temp2->data)
            return 1;
        if(temp1->data<temp2->data)
            return -1;
        temp1=temp1->next;
        temp2=temp2->next;
    }
    return 0;
}

void subtraction(Node *tail1,Node *tail2,Node **head_res,Node **tail_res)
{
    Node *temp1=tail1;
    Node *temp2=tail2;
    int sub,borrow=0;
    while(temp1!=NULL)
    {
        sub=temp1->data-borrow;
        if(temp2!=NULL)
        {
            sub=sub-temp2->data;
            temp2=temp2->prev;
        }
        if(sub<0)
        {
            sub=sub+10;
            borrow=1;
        }
        else
        {
            borrow=0;
        }
        insert_first(head_res,tail_res,sub);
        temp1=temp1->prev;
    }
}


#include "header.h"
// Long division using subtraction for both division and mod
void long_division(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_quot,Node **tail_quot,Node **head_rem,Node **tail_rem)
{
    Node *temp=head1;
    Node *head_sub=NULL,*tail_sub=NULL;
    int count;
    while(temp!=NULL)
    {
        insert_last(head_rem,tail_rem,temp->data);
        remove_leading_zeros(head_rem,tail_rem);
        count=0;
        while(compare_numbers(*head_rem,head2)>=0)
        {
            subtraction(*tail_rem,tail2,&head_sub,&tail_sub); // compare and subtract
            free_list(head_rem,tail_rem);
            *head_rem=head_sub;
            *tail_rem=tail_sub;
            head_sub=NULL;
            tail_sub=NULL;
            remove_leading_zeros(head_rem,tail_rem);
            count++;
        }

        insert_last(head_quot,tail_quot,count);
        temp=temp->next;
    }
    remove_leading_zeros(head_quot,tail_quot);
    remove_leading_zeros(head_rem,tail_rem);
}

void division(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res)
{
    Node *head_rem=NULL,*tail_rem=NULL;
    long_division(head1,tail1,head2,tail2,head_res,tail_res,&head_rem,&tail_rem); // Calling long division for division
    free_list(&head_rem,&tail_rem);
}

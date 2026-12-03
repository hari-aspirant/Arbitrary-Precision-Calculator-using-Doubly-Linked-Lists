
#include "header.h"

void multiplication(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res)
{
    Node *temp1;
    Node *temp2=tail2;
    Node *r1_head=NULL,*r1_tail=NULL;
    Node *r2_head=NULL,*r2_tail=NULL;
    Node *r3_head=NULL,*r3_tail=NULL;
    int mul,carry=0,count=0;
    if((head1->data==0 && head1->next==NULL) || (head2->data==0 && head2->next==NULL))
    {
        insert_first(head_res,tail_res,0);
        return;
    }
    while(temp2!=NULL)
    {
        temp1=tail1;
        carry=0;
        r2_head=NULL;
        r2_tail=NULL;      
        while(temp1!=NULL) // Multiply first operand with current digit
        {
            mul=(temp1->data*temp2->data)+carry;
            insert_first(&r2_head,&r2_tail,mul%10);
            carry=mul/10;
            temp1=temp1->prev;
        }
        if(carry!=0)
            insert_first(&r2_head,&r2_tail,carry);

        // Zero addition
        for(int i=0;i<count;i++)
            insert_last(&r2_head,&r2_tail,0);

        //First result
        if(r1_head==NULL)
        {
            r1_head=r2_head;
            r1_tail=r2_tail;

            r2_head=NULL;
            r2_tail=NULL;
        }
        else
        {
            //Add r1 and r2 and store in r3
            addition(r1_tail,r2_tail,&r3_head,&r3_tail);
            // Free  r1 and r2 
            free_list(&r1_head,&r1_tail);
            free_list(&r2_head,&r2_tail);
             // Transfer r3 to r1
            r1_head=r3_head;
            r1_tail=r3_tail;
            // Free r3
            r3_head=NULL;
            r3_tail=NULL;
        }
        count++;
        temp2=temp2->prev;
    }
     //store r1 to final result
    *head_res=r1_head;
    *tail_res=r1_tail;
    remove_leading_zeros(head_res,tail_res);
}

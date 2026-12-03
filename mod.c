#include "header.h"
void modulus(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res)
{
    Node *head_quot=NULL,*tail_quot=NULL;
    long_division(head1,tail1,head2,tail2,&head_quot,&tail_quot,head_res,tail_res); // Calling the log division for mod
    free_list(&head_quot,&tail_quot);
}
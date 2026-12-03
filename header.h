
#ifndef APC_H
#define APC_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef enum
{
    FAILURE,
    SUCCESS
} Status;

typedef struct node
{
    struct node *prev;
    int data;
    struct node *next;
} Node;

Status validate_cla(int argc,char *argv[]); //Validation functions
Status validate_number(char *str);
Status validate_operator(char *str);
//Double linked list functions
void insert_last(Node **head,Node **tail,int data); 
void insert_first(Node **head,Node **tail,int data);
void delete_first(Node **head,Node **tail);
void remove_leading_zeros(Node **head,Node **tail);
void free_list(Node **head,Node **tail);
void store_number(char *str,Node **head,Node **tail);// store functions
 // Arithmetic functions
void print_list(Node *head1);
void addition(Node *tail1,Node *tail2,Node **head_res,Node **tail_res);
int compare_numbers(Node *head1,Node *head2);
void subtraction(Node *tail1,Node *tail2,Node **head_res,Node **tail_res);
void multiplication(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res);
void modulus(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res);
void division(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_res,Node **tail_res);
void long_division(Node *head1,Node *tail1,Node *head2,Node *tail2,Node **head_quot,Node **tail_quot,Node **head_rem,Node **tail_rem);

#endif

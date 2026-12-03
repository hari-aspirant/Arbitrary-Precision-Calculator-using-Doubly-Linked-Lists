
#include "header.h"


Status validate_number(char *str) // Validation for operands
{
    int i=0;
    if(str[0]=='-' || str[0]=='+')
        i++;
    if(str[i]=='\0')
        return FAILURE;
    
        while(str[i]!='\0')
    {
        if(str[i]<'0'||str[i]>'9')
            return FAILURE;
        i++;
    }
    return SUCCESS;
}


Status validate_operator(char *str) //Validation for operator
{
    if(strlen(str)!=1)
        return FAILURE;

    if(str[0]=='+' || str[0]=='-' || str[0]=='x' || str[0]=='*' || str[0]=='/' || str[0]=='%')
        return SUCCESS;

    return FAILURE;
}

Status validate_cla(int argc,char *argv[]) // Overall Validating function
{
    if(argc!=4)
    {
        printf("Error --> Invalid number of arguments\n");
        return FAILURE;
    }
    if(validate_number(argv[1])==FAILURE)
    {
        printf("Error --> Invalid first operand\n");
        return FAILURE;
    }
    if(validate_operator(argv[2])==FAILURE)
    {
        printf("Error --> Invalid operator\n");
        return FAILURE;
    }
    if(validate_number(argv[3])==FAILURE)
    {
        printf("Error --> Invalid second operand\n");
        return FAILURE;
    }

    return SUCCESS;
}

// Double linked list basic functions
void insert_last(Node **head,Node **tail,int data) 
{
    Node *new=malloc(sizeof(Node));
    if(new==NULL)
        return;
    new->data=data;
    new->prev=*tail;
    new->next=NULL;
    if(*head==NULL)
    {
        *head=new;
        *tail=new;
    }
    else
    {
        (*tail)->next=new;
        *tail=new;
    }
}

void insert_first(Node **head,Node **tail,int data)
{
    Node *new=malloc(sizeof(Node));
    if(new==NULL)
        return;
    new->data=data;
    new->prev=NULL;
    new->next=*head;
    if(*head==NULL)
    {
        *head=new;
        *tail=new;
    }
    else
    {
        (*head)->prev=new;
        *head=new;
    }
}

void store_number(char *str,Node **head,Node **tail) // storing the number one by one in each node
{
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        insert_last(head,tail,str[i]-'0');
    }
}

void delete_first(Node **head,Node **tail)
{
    if(*head==NULL)
        return;

    Node *temp=*head;
    *head=(*head)->next;
    if(*head!=NULL)
        (*head)->prev=NULL;
    else
        *tail=NULL;

    free(temp);
}

void remove_leading_zeros(Node **head,Node **tail) // removing the zeros 
{
    while(*head!=NULL && (*head)->data==0 && (*head)->next!=NULL)
    {
        delete_first(head,tail);
    }
}
void print_list(Node *head)
{
	if (head == NULL)
	{
		return;
	}
    else
    {
	    while (head!=NULL)		
	    {
		    printf("%d", head->data);
		    head = head->next;
	    }
    }
}
void free_list(Node **head,Node **tail) // free function
{
    Node *temp=*head;
    Node *next;
    while(temp!=NULL)
    {
        next=temp->next;
        free(temp);
        temp=next;
    }
    *head=NULL;
    *tail=NULL;
}

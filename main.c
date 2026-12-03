/*
Name of the project : ARBITRARY PRECISION CALCULATOR
Name of the Author  : Hari Hara Ganesh A
Date of Submission  : 20/11/2026
Project Number      : 4
Name of the Module  : Data structures
*/
#include "header.h"
int main(int argc,char *argv[])
{
    Node *head1=NULL,*tail1=NULL; // Node to store the operand 1
    Node *head2=NULL,*tail2=NULL; // Node to store the operand 2
    Node *head_res=NULL,*tail_res=NULL; // Node to store the result 

    int sign1=1,sign2=1,sign=1;
    int compare;

    if(validate_cla(argc,argv)==FAILURE) // Valiate the command line arguments
    {
        printf("Error --> Validation failed for command line\n");
        return FAILURE;
    }

    char *num1=argv[1];
    char *num2=argv[3];

    if(num1[0]=='-') // check the signess of the operand 1
    {
        sign1=-1;
        num1++;
    }
    else if(num1[0]=='+')
    num1++;

    if(num2[0]=='-') // check the signess of the operand 2
    {
        sign2=-1;
        num2++;
    }
    else if(num2[0]=='+')
    num2++;

    if(argv[2][0]=='/' || argv[2][0]=='%') // Division by zero checking
    {
        int zero=1;
        for(int i=0;num2[i]!='\0';i++)
        {
            if(num2[i]!='0')
            {
                zero=0;
                break;
            }
        }
        if(zero==1)
        {
            printf("Error --> Division by zero\n");
            return FAILURE;
        }
    }
    store_number(num1,&head1,&tail1); // Storing the operand 1
    store_number(num2,&head2,&tail2); // Storing the operand 2
    remove_leading_zeros(&head1,&tail1); // removing the leading zeros before storng for both the operands
    remove_leading_zeros(&head2,&tail2);
    
    

    switch(argv[2][0]) // calling the operation depending on the user entered operator
    {
        case '+':
        case '-':
            if(argv[2][0]=='-')
                sign2 = sign2 * (-1);

            if(sign1==sign2)
            {
                addition(tail1,tail2,&head_res,&tail_res); //ADD
                sign=sign1;
            }
            else
            {
                compare=compare_numbers(head1,head2);  // comparing the numbers for subtraction

                if(compare==0)
                {
                    insert_first(&head_res,&tail_res,0);
                    sign=1;
                }
                else if(compare>0)
                {
                    subtraction(tail1,tail2,&head_res,&tail_res); //SUBTRACTION
                    sign=sign1;
                }
                else
                {
                    subtraction(tail2,tail1,&head_res,&tail_res);
                    sign=sign2;
                }
            }
            break;

       case '*':
       case 'x':
            multiplication(head1,tail1,head2,tail2,&head_res,&tail_res); //MULTIPLICATION
            sign=sign1*sign2;
            break;

        case '/':
            division(head1,tail1,head2,tail2,&head_res,&tail_res); //DIVISION
            sign=sign1*sign2;
            break;

        case '%':
            modulus(head1,tail1,head2,tail2,&head_res,&tail_res); //MOD
            sign=sign1;
            break;

        default:
            printf("Invalid operator\n");
            break;
    }

    // RESULT PRINTING
    printf("----------------------------------\n");
    printf("ARBITRARY PRECISION CALCULATOR\n");
    printf("----------------------------------\n");
    printf("operand 1:      %s\n",argv[1]);
    printf("operand 2: (%c)  %s\n",argv[2][0],argv[3]);
    printf("----------------------------------\n");

    if(head_res!=NULL)
    {
        remove_leading_zeros(&head_res,&tail_res);
        printf("Result:         ");
        if(sign==-1 && !(head_res->data==0 && head_res->next==NULL))
            printf("-");

        Node *temp=head_res;
        while(temp!=NULL)
        {
            printf("%d",temp->data);
            temp=temp->next;
        }
        printf("\n");
        printf("----------------------------------\n");
        printf("\n");
    }

    free_list(&head1,&tail1);
    free_list(&head2,&tail2);
    free_list(&head_res,&tail_res);
    return SUCCESS;
}

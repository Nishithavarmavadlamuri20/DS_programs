#include <stdio.h>
#include <stdlib.h>
struct poly
{
    int coeff;          
    int expo;          
    struct poly *next;  
};
struct poly *start = NULL;
void createPolynomial(int n)
{
    struct poly *head=0, *temp=0;
    int i;

    for(i = 0; i < n; i++)
    {
        head= (struct poly*)malloc(sizeof(struct poly));

        printf("\nEnter coefficient: ");
        scanf("%d", &head->coeff);

        printf("Enter exponent: ");
        scanf("%d", &head->expo);

        head->next = NULL;

        if(start == NULL)
        {
            start = head;
        }
        else
        {
            temp = start;
            while(temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = head;
        }
    }
}
void displayPolynomial()
{
    struct poly *temp;

    if(start == NULL)
    {
        printf("\nPolynomial is empty.");
        return;
    }

    temp = start;

    printf("\nPolynomial Representation:\n");

    while(temp != NULL)
    {
        printf("Address: %p | ", temp);
        printf("Coeff: %d | Power: %d | Next: %p\n",
               temp->coeff,
               temp->expo,
               temp->next);

        temp = temp->next;
    }

    printf("\nPolynomial Form:\n");

    temp = start;

    while(temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->expo);

        if(temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }

    printf("\n");
}
int main()
{
    int n;

    printf("Enter number of terms in polynomial: ");
    scanf("%d", &n);

    createPolynomial(n);

    displayPolynomial();

    return 0;
}

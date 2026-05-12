#include <stdio.h>
#include <stdlib.h>

/* Node structure */
struct node
{
    int coeff;          // Coefficient
    int power;          // Power
    struct node *next;  // Next node
};

struct node *start = NULL;

/* Function to create polynomial */
void createPolynomial(int n)
{
    struct node *newnode, *temp;
    int i;

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("\nEnter coefficient: ");
        scanf("%d", &newnode->coeff);

        printf("Enter power: ");
        scanf("%d", &newnode->power);

        newnode->next = NULL;

        if(start == NULL)
        {
            start = newnode;
        }
        else
        {
            temp = start;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

/* Function to display polynomial */
void displayPolynomial()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("\nPolynomial is empty.\n");
        return;
    }

    temp = start;

    printf("\nPolynomial Form:\n");

    while(temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->power);

        if(temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }

    printf("\n");
}

/* Main function */
int main()
{
    int n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    createPolynomial(n);

    displayPolynomial();

    return 0;
}

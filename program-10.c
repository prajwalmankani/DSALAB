#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create header node
void create()
{
    head = (struct node *)malloc(sizeof(struct node));
    head->next = head;

    printf("Circular Linked List with header node created.\n");
}

// Insert element at the end
void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter the element: ");
    scanf("%d", &newnode->data);

    temp = head;

    while (temp->next != head)
    {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->next = head;

    printf("Element inserted successfully.\n");
}

// Display all elements
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is not created.\n");
        return;
    }

    temp = head->next;

    if (temp == head)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Circular Linked List: ");

    while (temp != head)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("HEAD\n");
}

// Count number of nodes
void count()
{
    struct node *temp;
    int c = 0;

    temp = head->next;

    while (temp != head)
    {
        c++;
        temp = temp->next;
    }

    printf("Number of nodes = %d\n", c);
}

// Search for an element
void search()
{
    struct node *temp;
    int key, pos = 1;

    printf("Enter the element to search: ");
    scanf("%d", &key);

    temp = head->next;

    while (temp != head)
    {
        if (temp->data == key)
        {
            printf("Element %d found at position %d.\n",
                   key, pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("Element not found.\n");
}

// Delete a node containing a specified element
void delete()
{
    struct node *temp, *prev;
    int key;

    printf("Enter the element to delete: ");
    scanf("%d", &key);

    prev = head;
    temp = head->next;

    while (temp != head)
    {
        if (temp->data == key)
        {
            prev->next = temp->next;
            free(temp);

            printf("Element deleted successfully.\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Element not found.\n");
}

// Main function
int main()
{
    int choice;

    create();

    while (1)
    {
        printf("\n----- CIRCULAR LINKED LIST MENU -----\n");
        printf("1. Insert at End\n");
        printf("2. Display List\n");
        printf("3. Count Nodes\n");
        printf("4. Search Element\n");
        printf("5. Delete Element\n");
        printf("6. Display Updated List\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                count();
                break;

            case 4:
                search();
                break;

            case 5:
                delete();
                break;

            case 6:
                display();
                break;

            case 7:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}



// Operations on BST (Binary Search Tree)

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

// Create a new node
struct node *createNode(int value)
{
    struct node *newNode;

    newNode = (struct node *)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insertion
struct node *insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Searching
struct node *search(struct node *root, int key)
{
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return search(root->left, key);

    else
        return search(root->right, key);
}

// Find minimum value
struct node *findMin(struct node *root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

// Deletion
struct node *deleteNode(struct node *root, int key)
{
    struct node *temp;

    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        else if (root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder Traversal
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Main Function
int main()
{
    struct node *root = NULL;
    int choice, value;

    while (1)
    {
        printf("\n\n--- BINARY SEARCH TREE ---");
        printf("\n1. Insertion");
        printf("\n2. Searching");
        printf("\n3. Deletion");
        printf("\n4. Inorder Traversal");
        printf("\n5. Preorder Traversal");
        printf("\n6. Postorder Traversal");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);

            root = insert(root, value);
            printf("Node inserted successfully.");
            break;

        case 2:
            printf("Enter value to search: ");
            scanf("%d", &value);

            if (search(root, value) != NULL)
                printf("Element found.");
            else
                printf("Element not found.");
            break;

        case 3:
            printf("Enter value to delete: ");
            scanf("%d", &value);

            if (search(root, value) == NULL)
                printf("Element not found.");
            else
            {
                root = deleteNode(root, value);
                printf("Node deleted successfully.");
            }
            break;

        case 4:
            printf("Inorder Traversal: ");
            inorder(root);
            break;

        case 5:
            printf("Preorder Traversal: ");
            preorder(root);
            break;

        case 6:
            printf("Postorder Traversal: ");
            postorder(root);
            break;

        case 7:
            exit(0);

        default:
            printf("Invalid choice.");
        }
    }

    return 0;
}

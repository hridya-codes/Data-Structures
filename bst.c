#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createnode(int value)
{
    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nMemory allocation failed");
        exit(1);
    }

    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

struct node *insert(struct node *root, int value)
{
    if (root == NULL)
    {
        return createnode(value);
    }

    if (value > root->data)
    {
        root->right = insert(root->right, value);
    }
    else
    {
        root->left = insert(root->left, value);
    }

    return root;
}

struct node *search(struct node *root, int key)
{
    if (root == NULL || root->data == key)
    {
        return root;
    }

    if (key < root->data)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
}

struct node *findmin(struct node *root)
{
    while (root != NULL && root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

struct node *deletenode(struct node *root, int key)
{
    struct node *temp;

    if (root == NULL)
    {
        return NULL;
    }

    if (key < root->data)
    {
        root->left = deletenode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = deletenode(root->right, key);
    }
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        if (root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        if (root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        temp = findmin(root->right);
        root->data = temp->data;
        root->right = deletenode(root->right, temp->data);
    }

    return root;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    int choice, value;

    while (1)
    {
        printf("\n----Binary Search Tree Operations----");
        printf("\n1.Insert");
        printf("\n2.Search");
        printf("\n3.Delete");
        printf("\n4.Inorder");
        printf("\n5.Preorder");
        printf("\n6.Postorder");
        printf("\n7.Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nEnter value to insert: ");
                scanf("%d", &value);

                if (search(root, value) != NULL)
                {
                    printf("\nDuplicate value not allowed");
                }
                else
                {
                    root = insert(root, value);
                    printf("\nNode inserted");
                }
                break;

            case 2:
                if (root == NULL)
                {
                    printf("\nTree is empty");
                    break;
                }

                printf("\nEnter value to search: ");
                scanf("%d", &value);

                if (search(root, value) != NULL)
                    printf("\nValue found");
                else
                    printf("\nValue not found");
                break;

            case 3:
                if (root == NULL)
                {
                    printf("\nTree is empty");
                    break;
                }

                printf("\nEnter the value to delete: ");
                scanf("%d", &value);

                if (search(root, value) != NULL)
                {
                    root = deletenode(root, value);
                    printf("\nNode is deleted");
                }
                else
                    printf("\nValue not found");
                break;

            case 4:
                if (root == NULL)
                    printf("\nTree is empty");
                else
                {
                    printf("\nInorder: ");
                    inorder(root);
                }
                break;

            case 5:
                if (root == NULL)
                    printf("\nTree is empty");
                else
                {
                    printf("\nPreorder: ");
                    preorder(root);
                }
                break;

            case 6:
                if (root == NULL)
                    printf("\nTree is empty");
                else
                {
                    printf("\nPostorder: ");
                    postorder(root);
                }
                break;

            case 7:
                printf("\nProgram is terminating\n");
                return 0;

            default:
                printf("\nInvalid choice");
        }
    }
}
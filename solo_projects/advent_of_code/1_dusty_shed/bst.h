#include <stdio.h>
#include <stdlib.h>

// structure for binary tree node
struct Node
{
		int key;
		int num;
		struct Node *left, *right;
};

// create a new node with a given value

struct Node *newNodeCreate(int value)
{
		struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
		// TODO: implement if node exists before inserting, then increment

		temp->key = value;
		temp->left = temp->right = NULL;
		return temp;
}

// search for a node with a specific key in the tree
struct Node *searchNode(struct Node *root, int target)
{
		if (root == NULL || root->key == target)
				return root;
		if (root->key < target)
				return searchNode(root->right, target);
		return searchNode(root->left, target);
}

// insert a new node
struct Node *insertNode(struct Node *node, int value)
{
		if(node == NULL)
				return newNodeCreate(value);
		if (value < node->key)
				node->left = insertNode(node->left, value);
		else if (value > node->key)
				node->right = insertNode(node->right, value);
		// idk if this is even remotely correct
		//else if (value == left->key)
		//		left->num++;
		return node;
}
//perform post-order traversal
void postOrder(struct Node *root)
{
		if (root != NULL)
		{
				postOrder(root->left);
				postOrder(root->right);
				printf(" %d ", root->key);
		}
}

// perform in-order traversal
void inOrder(struct Node *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf(" %d ", root->key);
        inOrder(root->right);
    }
}

// Function to perform pre-order traversal
void preOrder(struct Node *root)
{
    if (root != NULL)
    {
        printf(" %d ", root->key);
        preOrder(root->left);
        preOrder(root->right);
    }
}

// Function to find the minimum value
struct Node *findMin(struct Node *root)
{
    if (root == NULL)
        return NULL;
    else if (root->left != NULL)
        return findMin(root->left);
    return root;
}

// Function to delete a node from the tree
struct Node *delete (struct Node *root, int x)
{
    if (root == NULL)
        return NULL;
    if (x > root->key)
        root->right = delete (root->right, x);
    else if (x < root->key)
        root->left = delete (root->left, x);
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if (root->left == NULL || root->right == NULL)
        {
            struct Node *temp;
            if (root->left == NULL)
            {
                temp = root->right;
            }
            else
            {
                temp = root->left;
            }
            free(root);
            return temp;
        }
        else
        {
            struct Node *temp = findMin(root->right);
            root->key = temp->key;
            root->right = delete (root->right, temp->key);
        }
    }
    return root;
}

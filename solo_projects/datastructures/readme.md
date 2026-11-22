# Some existing data structures to use in other projects
[Linked List Guide](https://www.geeksforgeeks.org/c/linked-list-in-c/)

- [x] linkedlist.c
- [ ] 

Memory management for linked lists
Malloc allocates a block of memory without initializing its components
```c
struct Node *newNode = malloc(sizeof(struct Node));
if(newNode != NULL){
    newNode->data = 40;
    newNode->next = NULL;
}
```
calloc() function allocates memory and initializes all allocated bytes to zero
`struct Node *newNode = calloc(1,sizeof(struct Node));`

freeing memory using free
```c
free(nodeToDelete);
nodeToDelete = NULL;
```


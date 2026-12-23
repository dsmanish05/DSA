//binary tree
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*left,*right;
};

struct Node*newNode(int x){
    struct Node *p = malloc(sizeof(struct Node));
    p->data=x;
    p->left = p->right = NULL;
    return p;
}
struct Node* insert(struct Node *r, int x) {
    if (r == NULL) return newNode(x);
    if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    return r;
}

void preorder(struct Node *r) {
    if (r) {
        printf("%d ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(struct Node *r) {
    if (r) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ", r->data);
    }
}

struct Node*search(struct Node*r,int x){
    if (!r || r->data == x) return r;
    if (x < r->data) return search(r->left, x);
    return search(r->right, x);
}

struct Node *delete(struct Node*r,int x){
     if (!r) return r;

    if (x < r->data)
        r->left = delete(r->left, x);
    else if (x > r->data)
        r->right = delete(r->right, x);
    else {
        if (!r->left) return r->right;
        if (!r->right) return r->left;

        struct Node *p = r->right;
        while (p->left) p = p->left;
        r->data = p->data;
        r->right = delete(r->right, p->data);
    }
    return r;
}

int main(){
    struct Node*root = NULL;
    root = insert(root,50);
    insert(root,30);
    insert(root,70);
    insert(root,20);
    insert(root,40);
    insert(root,60);
    insert(root,80);

    printf("Preorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nSearch 40: ");
    printf(search(root, 40) ? "Found" : "Not Found");

    root = delete(root, 30);

    printf("\nAfter deleting 30, Preorder: ");
    preorder(root);

    return 0;

}
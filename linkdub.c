#include<stdio.h>
#include<stdlib.h>

struct Item{
    int value;
    struct Item *next;
    struct Item *prev;
};

// Create node
struct Item *newNode(int x){
    struct Item *n=(struct Item*)malloc(sizeof(struct Item));

    if(n==NULL){
        printf("Memory Error!\n");
        exit(1);
    }
    n->value=x;
    n->next=NULL;
    n->prev=NULL;

    return n;
}

// Insert at front
struct Item *addFront(struct Item *head,int x){

    struct Item *n=newNode(x);

    n->next=head;

    if(head)
        head->prev=n;

    return n;
}

// Insert at end
struct Item *addEnd(struct Item *head,int x){

    struct Item *n=newNode(x);

    if(head==NULL)
        return n;

    struct Item *t=head;

    while(t->next)
        t=t->next;

    t->next=n;
    n->prev=t;

    return head;
}

// Insert at position
struct Item *addPos(struct Item *head,int pos,int x){

    if(pos==1)
        return addFront(head,x);

    struct Item *n=newNode(x);
    struct Item *c=head;

    for(int i=1;i<pos-1 && c!=NULL;i++)
        c=c->next;

    if(c==NULL){
        printf("Invalid Position\n");
        return head;
    }

    n->next=c->next;
    n->prev=c;

    if(c->next)
        c->next->prev=n;

    c->next=n;

    return head;
}// Delete first
struct Item *deleteFront(struct Item *head){

    if(head==NULL)
        return NULL;

    struct Item *t=head;
    head=head->next;

    if(head)
        head->prev=NULL;

    free(t);

    return head;
}

// Delete last
struct Item *deleteEnd(struct Item *head){

    if(head==NULL)
        return NULL;

    if(head->next==NULL){
        free(head);
        return NULL;
    }

    struct Item *t=head;

    while(t->next)
        t=t->next;

    t->prev->next=NULL;
    free(t);

    return head;
}

// Delete at position
struct Item *deletePos(struct Item *head,int pos){

    if(head==NULL)
        return NULL;

    if(pos==1)
        return deleteFront(head);

    struct Item *c=head;

    for(int i=1;i<pos && c!=NULL;i++)
        c=c->next;

    if(c==NULL){
        printf("Invalid Position\n");
        return head;
    }

    c->prev->next=c->next;

    if(c->next)
        c->next->prev=c->prev;

    free(c);

    return head;
}

// Print list
void display(struct Item *head){

    while(head){
        printf("%d ",head->value);
        head=head->next;
    }

    printf("\n");
}

// Main function
int main(){

    struct Item *head=newNode(11);

    head->next=newNode(22);
    head->next->prev=head;

    head->next->next=newNode(33);
    head->next->next->prev=head->next;

    printf("Original List : ");
    display(head);

    head=addFront(head,44);
    printf("After Insert Front : ");
    display(head);

    head=addEnd(head,55);
    printf("After Insert End : ");
    display(head);

    head=addPos(head,4,66);
    printf("After Insert Position : ");
    display(head);

    head=deleteFront(head);
    printf("After Delete Front : ");
    display(head);

    head=deleteEnd(head);
    printf("After Delete End : ");
    display(head);

    head=deletePos(head,3);
    printf("After Delete Position : ");
    display(head);

    return 0;
}
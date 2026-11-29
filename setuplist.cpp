#include <iostream>
using namespace std;

struct Node{
    int data;
    Node*next;
};
void listInit(Node*head){
    head = NULL;

}
void InsertBegin(Node**head, int value){
    Node*newNode = new Node();
    newNode -> data = value;
    newNode ->next = *head;
    *head = newNode;
}

void DisplayList( Node* head){
    if(head == NULL) cout<<"List is empty"<<endl;
    else{
        while(head !=NULL){
            cout<<head->data<<" ";
            head = head->next;
        }
    }
}
void InsertEnd( Node **head, int value){
    
    Node*newNode = new Node();
    newNode ->data = value;
    newNode ->next = NULL;
    if (*head == NULL){
        *head = newNode;
        return;
    }
    else{
    Node * tempt = *head;
    while(tempt->next!=NULL){
        tempt= tempt->next;

    }
    tempt->next = newNode;
    }}

Node* SearchNode(Node*head, int value){
    if(head ==NULL) return NULL;
    else{
        while ( head!=NULL){
            if( head->data == value) return head;
            head = head->next;
        }
        return NULL;
    }
}
void insertBefore( Node*head, int value1, int value2){
    Node*tempt=head;
    Node*p=SearchNode(head, value1);
    if(p==NULL){
        return;
    }
    else if(p==head)
    { InsertBegin(&head, value2);}
    else{
        Node*newNode=new Node();
        newNode->data= value2;
        newNode->next= NULL;
        while((tempt)->next!=p){
            tempt= (tempt)->next;
        }
        newNode->next=p;
        (tempt)->next=newNode;
       
    }}
void insertAfter(Node*head, int value1, int value2){

    Node*p= SearchNode(head, value1);
    if(p==NULL){
        return;
    }
    else if(p==head){
        InsertEnd(&head, value2);
    }
    else{
        Node*newNode= new Node();
        newNode->data= value2;
        newNode->next= p->next;
        p->next=newNode;
    }

}
void DeleteBegin(Node**head){
    if(*head==NULL) return;
    else{ 
        Node*tempt=*head;
        *head=(*head)->next;
        delete tempt;
    }
}
void DeleteEnd(Node**head){
    if(*head ==NULL) return;
    else if((*head)->next==NULL){
        delete *head;
        *head=NULL;
    }
    else{
    Node*tempt=*head;
    while((tempt->next)->next!=NULL){
        tempt=tempt->next;
    }
    Node*lastNode=tempt->next;
    tempt->next=NULL;
    delete lastNode;
}
}
 
int main(){
    Node* mylist=NULL;
    listInit(mylist);
    InsertBegin(&mylist,4);
    InsertBegin(&mylist,5);
    InsertBegin(&mylist,6);
    InsertBegin(&mylist,7);
    DeleteEnd(&mylist);
    DisplayList(mylist);
    
}
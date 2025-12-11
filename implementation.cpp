#include <bits/stdc++.h>
#include <iostream>
using namespace std;

class LinkList
{
    struct Node
    {
        int val;
        Node *next;
        Node()
        {
            val = 0;
            next = NULL;
        }
        Node(int val)
        {
            this->val = val;
            this->next = NULL;
        }
        Node(int val , struct Node*next){
            this->val = val;
            this->next = next;
        }
    };
    Node *head;

public:
    LinkList()
    {
        head = NULL;
    }
    void addNodeAtHead(int val)
    {
        Node *newHead = new Node(val);
        if (!head)
        {
            head = newHead;
        }
        else
        {
            newHead->next = head;
            head = newHead;
        }
    }
    void addNodeAtTail(int val)
    {
        Node *newTail = new Node(val);
        Node *t = head;
        while (t->next != NULL)
        {
            t = t->next;
        }
        t->next = newTail;
    }
    void addNodeAtIndex(int val, int idx)
    {
        Node *newNode = new Node(val);
        Node *t = head;
        for (int i = 1; i < idx-1; i++)
        {
            t = t->next;
        }
        Node *after = t->next;
        t->next = newNode;
        newNode->next = after;
    }
    void printLL()
    {
        Node *temp = head;
        while (temp)
        {
            if(temp->next) cout << temp->val << "->";
            else cout << temp->val;
            temp = temp->next;
        }
        cout << endl;
    }
    void deleteNodeAtHead(){
        if(!head) return;
        Node*t = head;
        head = head->next;
        delete(t);
    }
    void deleteAtTail(){
        Node*t = head;
        while(t->next->next){
            t = t->next;
        }
        t->next = NULL;
    }
    void deleteAtIndex(int ind){
        Node*t = head;
        if(ind == 1){
            deleteNodeAtHead();
            return;
        }
        for(int i = 1 ;i < ind - 1;i++){
            t = t->next;
        }
        Node * temp = t->next;
        t->next = t->next->next;
        
        delete(temp);
    }
    void reverseLL(){
        Node*prev = NULL;
        Node*next = NULL;
        Node*curr = head;
        while(curr){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }
};  
int main()
{
    LinkList l1;
    l1.addNodeAtHead(4);
    l1.addNodeAtHead(5);
    l1.addNodeAtHead(6);
    l1.addNodeAtHead(6);
    l1.addNodeAtTail(99);
    l1.addNodeAtTail(19);
    l1.addNodeAtTail(55);
    l1.addNodeAtIndex(21,3);
    l1.deleteNodeAtHead();
    l1.deleteAtTail();
    l1.deleteAtIndex(1);
    l1.reverseLL();
    l1.printLL();
    return 0;
}
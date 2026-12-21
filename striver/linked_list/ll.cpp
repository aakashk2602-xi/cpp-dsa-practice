#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 1000000000000000000LL
#define all(x) x.begin(), x.end()
#define rall(v) v.rbegin(), v.rend()
#define sort(x) sort(all(x))
#define rsort(x) sort(all(x), [](int a, int b) { return a > b; })

// Implementation in c++
struct Node{
    int data;
    Node* next;

    Node(int val):data(val),next(nullptr) {}
};

//To know---------------------------------------------x-------------------------------------------->
//
//
//Traversal - O(N)
void print(Node* head){
    Node* curr = head;

    while(curr!=nullptr){
        cout<<curr->data<<" ";        //Unlike vectors, i cannot directly access the [i]th element
        curr=curr->next;
    }
    cout<<"\n";
}
//
//Insert at beginning — O(1)
Node* pushFront(Node* head, int val){
    Node* node = new Node(val);

    node->next=head;
    return node;
}
//
//Insert at end — O(N)
Node* pushBack(Node* head,int val){
    Node* node = new Node(val);

    if(!head) return node;

    Node* curr = head;
    while(curr->next) curr=curr->next;

    curr->next=node;
    return head;
}
//
//Delete first node — O(1)
Node* popFront(Node* head){
    if(!head) return nullptr;

    Node* temp=head;
    head=head->next;

    delete temp;
    return head;
}
//
//Reverse a linked list-O(N)
Node* reverselist(Node* head){
    Node* prev = nullptr;
    Node* curr = head;

    while(curr){
        Node* next = curr->next;    //declare next is next position

        curr->next=prev;    //curr's next position made null
        prev=curr;          //prev is new curr
        curr=next;          //curr is new next
    }
    return prev;
}
//
// slow and fast pointer technique
Node* middleNode(Node* head){
    Node* slow = head;
    Node* fast = head;

    while (fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
//-----------------------------------------------------x------------------------------------------->

// start of singlely linked list
int32_t main(){
    //Creating a linked list manually
    //
    //
    //head of our ll
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);


    print(head);
    head = pushFront(head, 5);  print(head);
    head = pushBack(head, 40);  print(head);
    head = reverselist(head); print(head);

    auto middle=middleNode(head); cout<<middle->data<<"\n";





















    // runtime stats
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}

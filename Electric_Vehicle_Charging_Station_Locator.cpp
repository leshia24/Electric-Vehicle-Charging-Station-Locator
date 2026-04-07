#include<iostream>
using namespace std;

#define MAX 5
int stack[MAX],top=-1;

void push()
{
    int value;
    if(top==MAX-1)
    {
        cout<<"Stack Overflow\n";
        return;
    }
    cout<<"Enter element to push:";
    cin>>value;
    stack[++top]=value;
    cout<<"Element pushed\n";
}
void pop()
{
    if(top==-1){
cout<<"Stack Underflow\n";
return;
}
cout<<"Popped element:"<<stack[top--]<<endl;
}
void display()
{
    if(top==-1)
    {
        cout<<"Stack is Empty\n";
        return;
    }
    cout<<"Stack elements:\n";
    for(int i=top;i>=0;i--)
    cout<<stack[i]<<endl;
}
int main()
{
int choice;
while(1)
{
cout<<"\n1.Push 2.Pop 3.Display 4.Exit\n";
cout<<"Enter choice:";
cin>>choice;

switch(choice)
{
    case 1:push();break;
    case 2:pop();break;
    case 3:display();break;
    case 4:exit(0);
    default:cout<<"Invalid choice\n";
}
}
return 0;
}



#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node*next;
};
struct node*top=NULL;

void push()
{
    int value;
    struct node*newnode=new node();
    
    cout<<"Enter element to push:";
    cin>>value;
    
    newnode->data=value;
    newnode->next=top;
    top=newnode;
    cout<<"Element pushed\n";
}
void pop()
{
    if(top==NULL)
    {
        cout<<"Stack is empty\n";
        return;
    }
    struct node*temp=top;
    cout<<"Popped element:"<<temp->data<<endl;
    top=top->next;
    delete temp;
    }
    void display()
{
    struct node*temp=top;
    if(temp==NULL)
    {
        cout<<"Stack is empty\n";
        return;
    }
    
    cout<<"Stack elements:\n";
    while(temp!=NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
}
int main()
    {
int choice;
while(1)
{
    cout<<"\n1.Push 2.Pop 3.Display 4.Exit\n";
    cout<<"Enter choice:";
    cin>>choice;
    
    switch(choice)
    {
        case 1:push();break;
        case 2:pop();break;
        case 3:display();break;
        case 4:exit(0);
        default:cout<<"Invalid choice\n";
    }
    }
return 0;
}

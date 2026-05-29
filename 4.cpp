#include<iostream>
using namespace std;

// Node for Linked List
struct Node
{
    int id;
    string name;
    Node *next;
};

Node *head=NULL;

// Queue variables
int q[100],front=-1,rear=-1;

// Insert order into linked list
void addList(int id,string name)
{
    Node *newNode=new Node();

    newNode->id=id;
    newNode->name=name;
    newNode->next=NULL;

    // First node
    if(head==NULL)
        head=newNode;

    else
    {
        Node *temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=newNode;
    }
}

// Insert into queue
void enqueue(int id)
{
    if(front==-1)
        front=0;

    q[++rear]=id;
}

// Remove from queue
int dequeue()
{
    if(front==-1 || front>rear)
    {
        cout<<"No Orders\n";
        return -1;
    }

    return q[front++];
}

// Place order
void placeOrder(int id,string name)
{
    enqueue(id);          // Queue for FIFO
    addList(id,name);     // Linked list for record

    cout<<"Order "<<id<<" Placed\n";
}

// Prepare order
void prepareOrder()
{
    if(front==-1 || front>rear)
    {
        cout<<"No Orders to Prepare\n";
        return;
    }

    cout<<"Order "<<q[front]<<" Prepared\n";
}

// Serve order
void serveOrder()
{
    int id=dequeue();

    if(id!=-1)
        cout<<"Order "<<id<<" Served\n";
}

// Display all orders
void display()
{
    Node *temp=head;

    if(temp==NULL)
    {
        cout<<"No Orders\n";
        return;
    }

    cout<<"\nAll Orders\n";

    while(temp!=NULL)
    {
        cout<<"ID: "<<temp->id
            <<" Name: "<<temp->name<<endl;

        temp=temp->next;
    }
}

// Main function
int main()
{
    int ch,id;
    string name;

    do
    {
        // Menu
        cout<<"\n1.Place Order\n";
        cout<<"2.Prepare Order\n";
        cout<<"3.Serve Order\n";
        cout<<"4.Display Orders\n";
        cout<<"5.Exit\n";

        cout<<"Enter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                cout<<"Enter Order ID: ";
                cin>>id;

                cout<<"Enter Name: ";
                cin>>name;

                placeOrder(id,name);
                break;

            case 2:
                prepareOrder();
                break;

            case 3:
                serveOrder();
                break;

            case 4:
                display();
                break;

            case 5:
                cout<<"Program Ended\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    }while(ch!=5);

    return 0;
}
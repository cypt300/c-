#include<iostream>
#include<cstring>
#include<cstdlib>
using namespace std;

const int SIZE=5;
const int MAX=20;

void store(char b[][MAX])
{
    for(int i=0;i<SIZE;i++)
    {
        cout<<"Enter title "<<i+1<<": ";
        cin.getline(b[i],MAX);
    }
}

void display(char b[][MAX])
{
    for(int i=0;i<SIZE;i++)
        cout<<i+1<<". "<<b[i]<<endl;
}

void search(char b[][MAX],char key[],int i)
{
    if(i==SIZE)
    {
        cout<<"Book not found\n";
        return;
    }

    if(strcmp(b[i],key)==0)
    {
        cout<<"Book found at position "<<i+1<<endl;
        return;
    }

    search(b,key,i+1);
}

void update(char b[][MAX])
{
    int n;

    cout<<"Enter book number: ";
    cin>>n;
    cin.ignore();

    char *p=b[n-1];

    cout<<"Enter new title: ";
    cin.getline(p,MAX);

    cout<<"Updated successfully\n";
}

int main()
{
    char books[SIZE][MAX];
    char key[MAX];
    int ch;

    do
    {
        cout<<"\n1.Store\n2.Display\n3.Search\n4.Update\n5.Exit\n";
        cout<<"Enter choice: ";
        cin>>ch;
        cin.ignore();

        switch(ch)
        {
            case 1: store(books);
                    break;

            case 2: display(books);
                    break;

            case 3: cout<<"Enter title to search: ";
                    cin.getline(key,MAX);
                    search(books,key,0);
                    break;

            case 4: update(books);
                    break;

            case 5: exit(0);

            default: cout<<"Invalid choice\n";
        }

    }while(1);

    return 0;
}
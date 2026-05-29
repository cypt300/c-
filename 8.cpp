#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> bookID;
    int n, id;

    
    cout << "Enter number of books: ";
    cin >> n;

    
    cout << "Enter Book IDs:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> id;
        bookID.push_back(id);
    }

    
    vector<int>::iterator it;

    cout << "\nStored Book IDs are:\n";

    for(it = bookID.begin(); it != bookID.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}
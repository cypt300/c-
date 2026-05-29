#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() 
{
    vector<int> price;
    int n, value;


    cout << "Enter number of products: ";
    cin >> n;

    cout << "Enter product prices:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> value;
        price.push_back(value);
    }

    sort(price.begin(), price.end());

    int low, high;

    cout << "Enter lower bound: ";
    cin >> low;

    cout << "Enter upper bound: ";
    cin >> high;

    cout << "\nProducts within range are:\n";

    for(int i = 0; i < n; i++)
    {
        if(price[i] >= low && price[i] <= high)
        {
            cout << price[i] << " ";
        }
    }

    return 0;
}
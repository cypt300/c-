#include <iostream>
#include <algorithm>
using namespace std;

struct Activity
{
    int start, end;
};

bool compare(Activity a, Activity b)
{
    return a.end < b.end;
}

int main()
{
    int n;

    cout << "Enter number of activities: ";
    cin >> n;

    Activity a[n];

    
    cout << "Enter start time and end time:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i].start >> a[i].end;
    }

    
    sort(a, a + n, compare);

    cout << "\nSelected Activities are:\n";

    
    int i = 0;
    cout << "(" << a[i].start << "," << a[i].end << ")\n";

    
    for(int j = 1; j < n; j++)
    {
        if(a[j].start >= a[i].end)
        {
            cout << "(" << a[j].start << "," << a[j].end << ")\n";
            i = j;
        }
    }

    return 0;
}
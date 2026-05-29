#include<iostream>
using namespace std;


template<class T>

T findMax(T a,T b)
{
    
    if(a>b)
        return a;

    return b;
}

int main()
{
    int m1,m2;
    float c1,c2;

    
    cout<<"Enter two marks: ";
    cin>>m1>>m2;

    
    cout<<"Enter two CGPA values: ";
    cin>>c1>>c2;

    
    cout<<"Maximum Marks: "<<findMax(m1,m2)<<endl;

    cout<<"Maximum CGPA: "<<findMax(c1,c2);

    return 0;
}
//
//  main.cpp
//  PP_Binary_search
//
//  Created by Pradeep Kapoor on 22/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n;
    cout<<"Enter a number for array: ";
    cin>>n;
    int A[n];
    cout<<"Enter numbers: ";
    for(int i = 0;i<n;i++)
    {
        cin>>A[i];
    }
    int l,h;
    l = 0;h = n-1;
    int key;
    cout<<"Enter key: ";
    cin>>key;
    int mid;
    while(l<=h)
    {
        mid = (l+h)/2;
        if(key == A[mid])
        {
            cout<<"found at: "<<mid<<endl;
            return 0;
        }
        else if(key>A[mid])
        {
            l += 1;
        }
        else
        {
            h -= 1;
        }
    }
    cout<<"not found"<<endl;
    return 0;
}

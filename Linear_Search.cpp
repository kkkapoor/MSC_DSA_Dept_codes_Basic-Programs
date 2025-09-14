//
//  main.cpp
//  PP_linear_search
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
    cout<<"Enter the numbers: "; 
    for(int i = 0;i<n;i++)
    {
        cin>>A[i];
    }
    int key;
    cout<<"Enter key: ";
    cin>>key;
    for(int i = 0;i<n;i++)
    {
        if(key == A[i])
        {
            cout<<"found at "<<i<<endl;
            return 0;
        }
    }
    cout<<"not found"<<endl;
    return 0;
}

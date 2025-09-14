//
//  main.cpp
//  CE_36_pos_neg
//
//  Created by Pradeep Kapoor on 22/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int A[] = {1,2,3,4,-1,-2,-3,-4};
    int pcount =0,ncount=0;
    for(int i = 0;i<8;i++)
    {
        if(A[i]>0)
        {
            pcount++;
        }
        else ncount++;
    }
    cout<<"No. of positive integers: "<<pcount<<endl;
    cout<<"No. of negative integers: "<<ncount<<endl;
    return 0;
}

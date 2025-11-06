#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++) cin>>v[i];
    int max=v[0];
    int index;
    for(int i=1;i<n;i++) {
        if(max<v[i]) max=v[i];
        index=i;

    }
    cout<<"The first occurance of maximum element is at index "<<index<<endl;
    return 0;

}
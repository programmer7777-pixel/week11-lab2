#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<"The reversed order: ";
    for(int i=n-1;i>=0;i--) {
        cout<<v[i]<<" ";
    }
    return 0;
}

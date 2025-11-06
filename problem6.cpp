#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++) cin>>v[i];

    int count = 0;
    for(int i=0;i<n;i++) {
        if (v[i]<v[i+1]) count++;
    }
    if(count==n-1) cout<<"Sorted"<<endl;
    else cout<<"Not Sorted"<<endl;
    return 0;
}
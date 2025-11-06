#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> a(n);
    cout<<"Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++) {
        if (a[i]%2==0) {
            a[i]/=2;
        }else {
            a[i]*=2;
        }
    }
    cout<<"Filtered order: ";
    for (int i = 0; i < n; i++) {
        cout<<a[i]<<" ";
    }
}
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the size of the vectors: ";cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    vector<int> c(n);

    cout<<"Enter the elements of the first vector: "<<endl;
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    cout<<"Enter the elements of the second vector: "<<endl;
    for(int i=0;i<n;i++) {
        cin>>b[i];
    }
    cout<<"The elements of the third vector: "<<endl;
    for(int i=0;i<n;i++) {
        c[i]=a[i]+b[i];
        cout<<c[i]<<" ";
    }
    return 0;
}
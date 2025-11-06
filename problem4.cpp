#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int unikcount=0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(arr[i]!=arr[j]) {
                unikcount++;
            }
        }
    }
    cout<<"Unique="<<unikcount<<endl;
    return 0;
}
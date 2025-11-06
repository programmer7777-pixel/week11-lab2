#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++) cin>>v[i];

    for(int i=0;i<v.size();i++) {
        if(v[i]==v[i+1]){
            v.erase(v.begin()+(i+1));
        }else {
            i++;
        }
    }
    cout<<"Filtered: ";
    for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
    return 0;
}
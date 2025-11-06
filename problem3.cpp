#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a;
    int num;cout<<"Enter the elements(negative number to stop): ";
    while (true) {
        cin>>num;
        if (num<=0) {
            break;
        }
        a.push_back(num);
    }

    int evencount=0;
    int oddcount=0;

    for (int i = 0; i < a.size(); i++) {
        if (a[i]%2==0) {
            evencount++;
        }else {
            oddcount++;
        }
    }
    cout<<"The number of even elements: "<<evencount<<endl;
    cout<<"The number of odd elements: "<<oddcount<<endl;
    return 0;
}
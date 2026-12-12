#include <iostream>
using namespace std;
int main(){
    int n;
    int digitcount=0;
    cout << "enter any number: ";
    cin >> n;
    while(n!=0){
        n=n/10;
        digitcount++;
    }
    cout << digitcount;
    return 0;
}
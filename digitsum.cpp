#include <iostream>
using namespace std;
int main(){
    int n;
    int digitsum=0;
    cout << "Enter number: ";
    cin >> n;
    while(n!=0){
    int digit =n%10;
        digitsum+=digit;
        n= n/10;
    }
    cout << digitsum;
    return 0;
}
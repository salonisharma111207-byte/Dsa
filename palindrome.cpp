#include <iostream>
using namespace std;
int main(){
    int n;
    int reverse=0;
    cout << "enter any number: ";
    cin >> n;
    int original =n;
    while(n!=0){
        int digit=n%10;
        reverse= reverse*10 +digit;
        n=n/10;

    }
    if(reverse == original){
        cout << "the given number is palindrome";
    }
    else{
        cout << "the given number is not palindrome";
    }
    return 0;
}
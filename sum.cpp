#include <iostream>
using namespace std;
int main(){
    int n=10;
    int evensum=0;
    for(int i=0;i<=n;i++){
        if(n%2==0){
            evensum+=i;
        }
        
    }
    cout << evensum;

    return 0;
}
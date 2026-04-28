#include<iostream>
using namespace std;

int main(){
    long long A,B;
    long long result=1;
    cout<<"Provide Two valid input for find (A^B) ::";
    cin>>A>>B;
    while(B){
        if(B&1){
          result*=A;
        }
        A=A*A;
        B=B>>1;
    }
    cout<<"Result = "<<result;
    return 0;
}

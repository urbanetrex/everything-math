#include <iostream>
using namespace std;

// My own GCD function!
long long mygcd (long long a, long long b) {
    // sort in descending
    if (a<b){
        long long v=a;
        a=b;
        b=v;
    }
    long long mod=a%b;
    if (mod==0) return b;
    return mygcd(b, mod);
}

int main(){
    int a, b, my;
    cout<<"\aIMPORTANT: DO NOT INPUT 9 OR MORE DIGIT NUMBERS!\n";
    cout<<"a=";
    cin>>a;
    cout<<"b=";
    cin>>b;
    my=mygcd(a, b);
    cout<<"gcd(a, b)="<<my;
    cout<<"\nlcm(a, b)="<<a*b/my;
    cout<<"\nDone!\n";
    return 0;
}
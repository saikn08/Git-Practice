#include <iostream>
using namespace std;

int sum(int a, int b){
    return (a+b);
}

int main(){
    cout<< "Hello World";
    int a, b;
    cin>>a;
    cin>>b;
    cout<< sum(a, b);
}
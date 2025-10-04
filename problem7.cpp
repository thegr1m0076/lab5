#include <iostream>
#include <cmath>
int main(){
    int n; std::cin>>n;
    if(n<=1){ std::cout<<"Number is not prime\n"; return 0; }
    for(int i=2;i<=std::sqrt(n);i++){
        if(n%i==0){ std::cout<<"Number is not prime\n"; return 0; }
    }
    std::cout<<"Number is prime\n";
    return 0;
}

#include <iostream>
#include <vector>
int main(){
    long long n; std::cin>>n;
    if(n<0) n = -n;
    for(long long p=2; p*p<=n; ++p){
        while(n%p==0){
            std::cout<<p;
            n/=p;
            if(n>1) std::cout<<", ";
        }
    }
    if(n>1) std::cout<<n;
    std::cout<<std::endl;
    return 0;
}

#include <iostream>
int main(){
    int n; std::cin>>n;
    for(int i=10;i<=n;i+=10){
        if(i>10) std::cout<<", ";
        std::cout<<i;
    }
    std::cout<<std::endl;
    return 0;
}
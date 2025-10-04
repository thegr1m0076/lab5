#include <iostream>
int main(){
    int n; std::cin>>n;
    if(n==0){ std::cout<<"The depth is 0\n"; return 0; }
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++) std::cout<<i;
        std::cout<<std::endl;
    }
    return 0;
}

#include <iostream>
#include <iomanip>
int main(){
    int n; std::cin>>n;
    double sum=0.0;
    for(int i=1;i<=n;i++){
        std::cout<<"1/"<<i;
        if(i!=n) std::cout<<" + ";
        if(i%5==0) std::cout<<std::endl;
        sum += 1.0/i;
    }
    if(n%5!=0) std::cout<<std::endl;
    std::cout<<std::fixed<<std::setprecision(5)<<"The sum is "<<sum<<std::endl;
    return 0;
}

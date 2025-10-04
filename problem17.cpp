#include <iostream>
int main(){
    long long n; std::cin>>n;
    n = std::llabs(n);
    int sum=0;
    while(n>0){ sum += n%10; n/=10; }
    std::cout<<"The sum of digits is\n"<<sum<<std::endl;
    return 0;
}

#include <iostream>
#include <iomanip>
int main(){
    int x;
    int pos=0, neg=0;
    long long total=0;
    int count=0;
    while(std::cin>>x && x!=0){
        if(x>0) pos++;
        if(x<0) neg++;
        total += x;
        if(x!=0) count++;
    }
    std::cout<<"The number of positives is "<<pos<<std::endl;
    std::cout<<"The number of negatives is "<<neg<<std::endl;
    std::cout<<"The total is "<<total<<std::endl;
    if(count>0) std::cout<<std::fixed<<std::setprecision(2)<<"The average is "<<(double)total/count<<std::endl;
    else std::cout<<"The average is 0.00\n";
    return 0;
}

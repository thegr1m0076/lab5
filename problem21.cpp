#include <iostream>
#include <iomanip>
int main(){
    std::cout<<std::fixed<<std::setprecision(3);
    for(int m=1;m<=10;m++){
        std::cout<<m<<" "<< (m*1.609) <<std::endl;
    }
    return 0;
}

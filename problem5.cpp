#include <iostream>
#include <iomanip>
int main(){
    int count=0;
    for(char c='A'; c<='Z'; ++c){
        if(count) std::cout<<' ';
        std::cout<<c;
        count++;
        if(count==5){ std::cout<<std::endl; count=0; }
    }
    if(count!=0) std::cout<<std::endl;
    return 0;
}

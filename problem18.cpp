#include <iostream>
#include <string>
#include <cmath>
int main(){
    std::string s; std::cin>>s;
    long long val=0;
    for(char c: s){
        val = val*2 + (c-'0');
    }
    std::cout<<"The decimal number is "<<val<<std::endl;
    return 0;
}

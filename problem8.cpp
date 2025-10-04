#include <iostream>
#include <string>
int main(){
    std::string s; std::cin>>s;
    for(auto it=s.rbegin(); it!=s.rend(); ++it) std::cout<<*it;
    std::cout<<std::endl;
    return 0;
}

#include <iostream>
int main(){
    int x;
    int mx = std::numeric_limits<int>::min();
    while(std::cin>>x && x!=0){
        if(x>mx) mx=x;
    }
    if(mx==std::numeric_limits<int>::min()) std::cout<<"No numbers entered\n";
    else std::cout<<"Max is "<<mx<<std::endl;
    return 0;
}

#include <iostream>
int main(){
    long long val=1;
    int n=0;
    while(val*2 < 30000){
        val *= 2;
        n++;
    }
    std::cout<<n<<std::endl;
    return 0;
}

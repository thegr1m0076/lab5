#include <iostream>
#include <cstdlib>
#include <ctime>
int main(){
    std::srand((unsigned)std::time(nullptr));
    int even=0, odd=0;
    for(int i=0;i<100000;i++){
        int r = std::rand();
        if((r & 1)==0) even++; else odd++;
    }
    std::cout<<"Even: "<<even<<"\nOdd: "<<odd<<std::endl;
    return 0;
}

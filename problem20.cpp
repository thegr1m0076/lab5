#include <iostream>
#include <cmath>
#include <iomanip>
int main(){
    for(int terms=10000; terms<=100000; terms+=10000){
        double sum=0.0;
        for(int i=1;i<=terms;i++){
            double term = 1.0/(2*i-1);
            if(i%2==0) term = -term;
            sum += term;
        }
        double pi = 4.0 * sum;
        std::cout<<terms<<": "<<std::fixed<<std::setprecision(6)<<pi<<std::endl;
    }
    return 0;
}


#include <iostream>
#include <cmath>
#include <iomanip>
int main(){
    double monthly = 1000.0;
    double rate = 0.03;
    double total5years = 0.0;
    for(int year=1; year<=5; ++year){
        double monthlyThisYear = monthly * std::pow(1.0+rate, year-1);
        double annual = monthlyThisYear * 12.0;
        std::cout<< "Year "<<year<<" total: "<<std::fixed<<std::setprecision(2)<<annual<<std::endl;
        total5years += annual;
    }
    double rentInFiveYearsMonthly = monthly * std::pow(1.0+rate, 5.0);
    std::cout<<std::fixed<<std::setprecision(2)<<"Rent in five years (monthly): "<<rentInFiveYearsMonthly<<std::endl;
    std::cout<<std::fixed<<std::setprecision(2)<<"Total rent for 5 years: "<<total5years<<std::endl;
    return 0;
}

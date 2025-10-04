#include <iostream>
#include <iomanip>
int main(){
    int classes;
    if(!(std::cin>>classes)) return 0;
    double totalWeighted=0, creditsSum=0;
    for(int i=0;i<classes;i++){
        double credits, grade;
        std::cin>>credits>>grade;
        totalWeighted += credits*grade;
        creditsSum += credits;
    }
    double gpa = (creditsSum==0?0: totalWeighted/creditsSum);
    std::cout<<std::fixed<<std::setprecision(4)<<"Your total GPA is\n"<<gpa<<std::endl;
    return 0;
}

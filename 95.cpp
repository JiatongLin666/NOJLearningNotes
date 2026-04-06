#include <iostream>
#include <string>
#include <vector>
#include <cfloat>
#include <cmath>
struct aircraft{
    std::string id;
    double x,y;
};
int main(void){
    std::vector <aircraft> A;
    int n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        std::string tempId;
        double tempx,tempy;
        std::cin>>tempId>>tempx>>tempy;
        A.push_back({tempId,tempx,tempy});
    }
    int a,b;
    double minDistance=DBL_MAX;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            double distance=sqrt(pow((A[i].x-A[j].x),2)+pow((A[i].y-A[j].y),2));
            if(distance<minDistance){
                a=i;   b=j;
                minDistance=distance;
            }
        }
    }
    std::cout<<A[a].id<<"-"<<A[b].id;
    printf(" %.4lf\n",minDistance);
}
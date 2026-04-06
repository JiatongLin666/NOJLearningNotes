/*86.贪心：绝对差。
这道题其实难度不大。我这里利用了一个algorithm库里的自带排序算法。
感觉还是很好用的！*/
#include <iostream>
#include <vector>
#include <algorithm>
int main(void){
    int n;
    std::cin>>n;
    std::vector<int> A;
    for(int i=0;i<n;i++){
        int temp;
        std::cin>>temp;
        A.push_back(temp);
    }
    std::sort(A.begin(),A.end());
    int min=INT32_MAX;
    for(int i=1;i<n;i++){
        int delta=abs(A[i]-A[i-1]);
        if(delta<min) min=delta;
    }
    std::cout<<min<<std::endl;
}
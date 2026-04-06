/*85.分治：子数组最大值。
这道题太妙了！描述的应该是连续的几个数字能取得的和的最大值。
开辟了两个数组A和dp。比较dp[n-1]是否为正，这里的dp[n-1]也就是左边这些数字
“连过来”得到的最大值。如果是正的，那么对dp[n]就是有益的。否则，不如我单独从A[n]开始算。
很妙的一个设计！*/
#include <iostream>
#include <vector>
int main(void){
    int n;
    std::cin>>n;
    std::vector<int> A,dp;
    for(int i=0;i<n;i++){
        int temp;
        std::cin>>temp;
        A.push_back(temp);
        dp.push_back(temp);
    }
    int max=~0;
    for(int i=1;i<n;i++){
        if(dp[i-1]>0) dp[i]=dp[i-1]+A[i]; 
    }
    for(int i=0;i<n;i++){
        if(dp[i]>max) max=dp[i];
    }
    std::cout<<max<<std::endl;
}
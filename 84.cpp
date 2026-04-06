/*84.动态规划挑选.
map的应用值得注意!这里算出了点数,
因为消去了这个数,再删去相同的数一定是最划算的.*/
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
std::map<int,long long> points;
std::vector<int> nums;
void getAns(std::vector<long long> &dp,int start,int end);
int main(void){
    int n,ans=0;
    std::cin>>n;
    for(int i=0;i<n;i++){
        int input;
        std::cin>>input;
        points[input]+=input;//能得到这个数字的总点数    
    }
    for(auto &element:points){
        nums.push_back(element.first);//将每个数入列,后续有用.
    }
    int num=nums.size();
    std::vector<long long> dp(num);//算出计数到此的最大数.
    for(int i=0;i<num;){
        int j=i;
        while(nums[j+1]==nums[j]+1 && j+1<num) j++;
        getAns(dp,i,j);//这样,可以算出连续递增序列的首尾.
        ans+=std::max(dp[j],0LL);//这里注意两个参数的形式要统一.
        i=j+1;//这一步重要,是开启新的递增序列的检测.
    }
    std::cout<<ans<<std::endl;
    /*for(auto element:points){
        std::cout<<element.first<<" "<<element.second<<std::endl;
    }
    for(auto element:dp){
        std::cout<<element<<std::endl;
    }*/
}
void getAns(std::vector<long long> &dp,int start,int end){
    for(int i=start;i<=end;i++){
        if(i==start){
            dp[i]=points[nums[i]];
        }else if(i==start+1){
            dp[i]=std::max(dp[i-1],points[nums[i]]);
            //或删去此数,或删去前一个数.
        }else{
            dp[i]=std::max(dp[i-1],dp[i-2]+points[nums[i]]);
            /*dp[i-1]=dp[i-2]是可能发生的.
            但是这里要求最大值,故dp[i]=dp[i-1]=dp[i-2]的情况是不考虑入内的.*/ 
        }
        //这一段很独特.
    }
}
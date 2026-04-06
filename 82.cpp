/*82.危险的组合。
这道题的关键也是递推关系。
公式：A[1]=A[2]=0，A[3]=1，A[4]=3，
当n>=5，A[n]=2*A[n-1]+2^(n-4)+A[n-4]。*/
#include <iostream>
#include <vector>
#include <cmath>
int main(void){
    int n;
    std::vector<int> A={0,0,1,3};
    while(1){
        std::cin>>n;
        if(n<=0) break;
        else{
            if(A.size()<n){
                for(int i=A.size();i<n;i++){
                    int ans;
                    ans=2*A[i-1]+pow(2,i-3)-A[i-4];
                    A.push_back(ans);
                }
            }
            std::cout<<A[n-1]<<std::endl;
        }
    }
}

//运用vector动态数组，实现对内存的灵活分配。
#include <iostream>
#include <vector>
int main(void){
    int n,ans=0;
    std::cin>>n;
    std::vector<char> isPrime(n,0);//为0是质数，为1是合数。
    std::vector<int> primes;
    for(int i=2;i<=n;i++){//这里整个流程都是按照欧拉筛法完成的。
        if(isPrime[i]==0){
            ans++;
            primes.push_back(i);
        }
        for(auto element: primes){
            if(element*i<=n){//这里注意边界处理！
                isPrime[element*i]=1;
                if(i%element==0) break;
            }
            else break;
        }
    }
    std::cout<<ans<<std::endl;
}
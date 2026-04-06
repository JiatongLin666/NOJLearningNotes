#include <iostream>
#include <vector>
#include <cmath>
#include <ctime>
std::vector<double> ks={0};
int judge(const int &N);
//bool check(const int &a, const int &b);
int main(void){
    long beginTime=clock();
    int N;
    std::cin>>N;
    if(N==1 || N==2) std::cout<<N*N-1;
    else{
        std::cout<<3+2*judge(N)<<std::endl;
    }
    long endTime=clock();
    std::cout<<"Elapsed time:"<<(endTime-beginTime);
}
int judge(const int &N){
    int ans=0;
    for(int i=0;i<N-2;i++){
        for(int j=1;j<=N-2-i;j++){
            double deltax=j,deltay=i-N+1;
            //if(!check(deltax,deltay)) ans++;
            double k=deltay/deltax;
            int Flag=0;
            for(auto element:ks){
                if(fabs(k-element)<1e-10){
                    Flag=1;
                    break;
                }
            }
            if(Flag==0){
                ans++;
                ks.push_back(k);
            }
        }
    }
    return ans;
}
/*bool check(const int &a, const int &b){
    int minimum=(a<b?a:b);
    for(int i=2;i<=minimum;i++){
        if(a%i==0 && b%i==0) return 1;
    }
    return 0;
}*/
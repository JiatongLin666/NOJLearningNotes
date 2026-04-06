/*88.贪心：三角形。
贪心算法本来就没什么难度。关键是这一次用到了std::max和std::min函数，
注意这两个函数是在algorithm库里的。并且同时比较多个数的时候，
用法也要注意。我为了保险起见，全部用了long long型变量。
（因为最大边长在10e9，算边长和有可能溢出。*/
#include <iostream>
#include <vector>
#include <algorithm>
struct triangle{
    long long maxl,midl,minl;
    long long suml;
};
int main(void){
    std::vector<long long> ls;
    triangle bestone={0,0,0,0};
    int n;
    bool issuccess=0;
    std::cin>>n;
    for(int i=0;i<n;i++){
        long long temp;
        std::cin>>temp;
        ls.push_back(temp);
    }
    for(int i=0;i<=n-3;i++){
        for(int j=i+1;j<=n-2;j++){
            for(int k=j+1;k<=n-1;k++){
                if((ls[i]+ls[j]>ls[k]) && (abs(ls[i]-ls[j])<ls[k])){
                    issuccess=1;
                    long long suml=ls[i]+ls[j]+ls[k];
                    long long maxl=std::max({ls[i],ls[j],ls[k]});
                    long long minl=std::min({ls[i],ls[j],ls[k]});
                    long long midl=suml-maxl-minl;
                    if(suml>bestone.suml){
                        bestone.suml=suml;
                        bestone.maxl=maxl;
                        bestone.minl=minl;
                        bestone.midl=midl;
                    }else if(suml==bestone.suml){
                        if(maxl>bestone.maxl){
                            bestone.suml=suml;
                            bestone.maxl=maxl;
                            bestone.minl=minl;
                            bestone.midl=midl;
                        }else if(maxl==bestone.maxl){
                            if(minl>bestone.minl){
                                bestone.suml=suml;
                                bestone.maxl=maxl;
                                bestone.minl=minl;
                                bestone.midl=midl;
                            }
                        }
                    }
                }
            }
        }
    }
    if(issuccess) printf("%ld %ld %ld\n",bestone.minl,bestone.midl,bestone.maxl);
    else printf("-1\n");
    return 0;
}
#include <iostream>
#include <vector>
struct MATCH{
    int number;
    int times;
};
int main(){
    int n,noRepeatN=0;
    std::cin>>n;
    std::vector<MATCH> A;
    for(int i=0;i<n;i++){
        int temp;
        std::cin>>temp;
        if(noRepeatN==0){
            A.push_back({temp,0});
            noRepeatN++;
        }else{
            bool isFound=0;
            for(int i=0;i<noRepeatN;i++){
                if(A[i].number==temp){
                    A[i].times++;
                    isFound=1;
                    break;
                }
            }
            if(!isFound){
                A.push_back({temp,0});
                noRepeatN++;
            } 
        }
    }
    int ans=0;
    for(auto element:A){
        ans+=element.times;
    }
    std::cout<<ans<<std::endl;
} 
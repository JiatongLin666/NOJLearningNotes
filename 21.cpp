#include <iostream>
int main(void){
    int n,times=1;
    std::cin>>n;
    for(int i=1;i<n;i++){
        int now_n=n,j=i;
        while(now_n>0){
            now_n-=j;
            j++;
        }
        if(now_n==0) times++;
    }
    std::cout<<times;
}
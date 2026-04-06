#include <iostream>
int main(void){
    int n,m;
    std::cin>>n>>m;
    int nonZero=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int temp;
            std::cin>>temp;
            if(temp!=0) nonZero++;
        }
    }
    if(nonZero*1./(n*m)<=0.05) std::cout<<"Yes\n";
    else if(nonZero==n || nonZero==m) std::cout<<"Yes\n";
    else std::cout<<"No\n";
}
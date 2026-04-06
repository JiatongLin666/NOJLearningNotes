/*81.动态规划上楼梯。
这道题用到递推，找迭代关系。
这道题最精华的思想，就是到第n步，
要么是第n-1步再向上走一步，要么是第n-2步再向上走两步。*/
#include <iostream>
#include <vector>
int main(void){
    int n,m;
    std::cin>>n>>m;
    std::vector <int> W(n+1,0);
    W[0]=1;//初始化设置地板为1，对后续有用。
    std::vector <bool> unable(n+1,0);//记录是否是“坏”地板
    for(int i=0;i<m;i++){
        int un;
        std::cin>>un;
        unable[un]=1;//这些都是“坏”地板！
    }
    for(int i=1;i<=n;i++){
        if(unable[i]) W[i]=0;
        else{
            W[i]=W[i-1];
            if(i>=2){
                W[i]=(W[i-2]+W[i])%1000000007;
            }
            //这里不写W[i]=W[i-1]+W[i-2];，主要是考虑到最开头的情况。
        }
    }
    std::cout<<W[n]<<std::endl;
}
//这道题难在数学处理
#include <iostream>
int main(void){
    while(1){
        int A[7]={0},ans=0;
        bool Flag=0;
        for(int i=1;i<=6;i++){
            std::cin>>A[i];
            if(A[i]!=0) Flag=1;
        }
        if(Flag==0) break;
        //以上部分用来输入以及对终结情况的处理。
        ans+=A[4]+A[5]+A[6]+(A[3]+3)/4;//不能和别人共用的。
        int one=0,two=0;//记录可供安置的量。首先考虑藏到大块的缝隙中，不够再开。
        one+=11*A[5];
        two+=5*A[4];//4的空隙首先给更大块的2。
        int temp=A[3]%4;
        if(temp!=0){
            one+=8-temp;
            two+=(7-2*temp);//这种方法也是尽量多满足2的需要
        }
        if(two>=A[2]){//2均能被安放。
            one+=4*(two-A[2]);//盈余给1
            if(one>=A[1]) std::cout<<ans<<std::endl;
            else{
                ans+=(A[1]-one+35)/36;
                std::cout<<ans<<std::endl;
            }
        }else{
            ans+=(A[2]-two+8)/9;
            one+=(9-(A[2]-two)%9)*4;//这里与上面同理，需要画图想想。
            if(one>=A[1]) std::cout<<ans<<std::endl;
            else{
                ans+=(A[1]-one+35)/36;
                std::cout<<ans<<std::endl;
            }
        }
    }
}
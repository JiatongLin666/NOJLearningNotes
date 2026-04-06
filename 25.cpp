#include <iostream>//这道题体量小。边输入边输出未尝不可。
int main(void){
    int a,b,ans=0;
    std::cin>>a>>b;
    printf("%8d\nx%7d\n--------\n",a,b);
    int times=0,e=1;
    while(1){
        int n2=b%10,partAns=a*n2;
        b/=10;
        ans+=partAns*e;
        if(b!=0) printf("%*d\n",8-times,partAns);
        else{
            printf("+%*d\n",7-times,partAns);
            break;
        }
        times++; e*=10;//为了不调用pow函数以节省运算，这样做。
    }
    printf("--------\n");
    printf("%8d",ans);
}
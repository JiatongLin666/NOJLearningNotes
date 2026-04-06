/*64.专业融合电子Arduino显示。
这道题很有意思！关键在于：要考虑到可能有多位数字相加！
经过实验，发现所需木棍最短的等式是1+1=2。
留给数字的木棍数事实上最多是24-4=20根。
考虑位数的上限时，发现包含四位数的、所需木棍最少的等式是
1111+1=1112。需要25根木棍。故而我枚举的最大值是999。
可能有其他的剪枝算法可以缩短运行时间。
但我觉得有些麻烦了，不想再去写！*/
#include <iostream>
int matches[10]={6,2,5,5,4,5,6,3,7,6};
int count(int input);
int main(void){
    int stickNum,ansNum=0;
    std::cin>>stickNum;
    stickNum-=4;
    for(int i=0;i<=999;i++){
        for(int j=i;j<=999;j++){
            int sum=i+j;
            int thisStickNum=0;
            thisStickNum=count(i)+count(j)+count(sum);
            if(thisStickNum==stickNum){
                if(i!=j){
                    ansNum+=2;
                    /*printf("%d+%d=%d\n",i,j,sum);
                    printf("%d+%d=%d\n",j,i,sum);*/
                }
                else{
                    ansNum++;
                    //printf("%d+%d=%d\n",i,i,sum);
                }
            }
        }
    }
    std::cout<<ansNum<<std::endl;
}
int count(int input){
    if(input==0) return 6;
    else{
        int sum=0;
        while(input!=0){
            sum+=matches[input%10];
            input/=10;
        }
        return sum;
    }
}
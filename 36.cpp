//这道题花了一个小时来完成，尽力了。
#include <iostream>
void getAns(int input);//用递归法。
int main(void){
    int n;//见第13行，事实上用short int就可以实现。
    std::cin>>n;
    getAns(n);
}
void getAns(int input){
    if(input==1) std::cout<<"2(0)";
    else if(input==2) std::cout<<"2";//递归到最底层的结果。
    else{
        for(int i=13;i>=0;i--){//13位可表示的数字是2^13-1=16383，大于10000
            int check=1;
            for(int j=0;j<i;j++){
                check<<=1;//获得可以取特定位的数字。通过位运算，可以减少运行时间。
            }
            if(input&check){//注意这里不能在后面加==1！
                if(i>1){
                    std::cout<<"2(";
                    getAns(i);//进入下一次递归，注意实参是“位数”。
                    std::cout<<")";
                }//意味着需要复合，故多加括号。
                else getAns(check);
                input-=check;
                if(input!=0) std::cout<<"+";//这一句话的位置，要好好想想。
            }
        }
    }
}
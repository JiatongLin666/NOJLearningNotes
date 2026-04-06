#include <iostream>
#include <cmath>
int comDivisor(int a,int b);
void calculate(const int &n1,const int &n2,const int &n3,const int &n4,const int &Flag);
int main(void){
    int n1,n2,n3,n4;
    scanf("%d/%d",&n1,&n2);
    scanf("%d/%d",&n3,&n4);
    for(int i=1;i<=4;i++){
        calculate(n1,n2,n3,n4,i);
        if(i!=4) printf("\n");
    }
    printf("\n");
}
void calculate(const int &n1,const int &n2,const int &n3,const int &n4,const int &Flag){
    int den,nur;
    switch(Flag){
        case 1:{
            den=n2*n4;
            nur=n1*n4+n2*n3;
        }
        case 2:{
            den=n2*n4;
            nur=n1*n4-n2*n3;
        }
        case 3:{
            den=n2*n4;
            nur=n1*n3;
        }
        case 4:{
            den=n2*n3;
            nur=n1*n4;
        }
    }
    int ComDivisor=comDivisor(den,nur);
    den/=ComDivisor; nur/=ComDivisor;
    switch(Flag){
        case 1: printf("(%d/%d)+(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
        case 2: printf("(%d/%d)-(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
        case 3: printf("(%d/%d)*(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
        case 4: printf("(%d/%d)/(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
    }
}
int comDivisor(int a,int b){
    a=fabs(a); b=fabs(b);
    if(a<b){
        int t=a; a=b; b=t;
    }
    if(b==0) return a;
    return comDivisor(b,a%b); 
}//这里，运用辗转相除法实现。减少运行时长。
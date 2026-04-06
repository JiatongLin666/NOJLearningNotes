#include <iostream>
#include <cmath>
int comDivisor(int a,int b);
void addition(const int &n1,const int &n2,const int &n3,const int &n4,const bool &Flag);
void multiplication(const int &n1,const int &n2,const int &n3,const int &n4,const bool&Flag);
int main(void){
    int n1,n2,n3,n4;
    scanf("%d/%d",&n1,&n2);
    scanf("%d/%d",&n3,&n4);
    addition(n1,n2,n3,n4,1);
    printf("\n");
    addition(n1,n2,n3,n4,0);
    printf("\n");
    multiplication(n1,n2,n3,n4,1);
    printf("\n");
    multiplication(n1,n2,n3,n4,0);
}
void addition(const int &n1,const int &n2,const int &n3,const int &n4,const bool &Flag){
    int den=n2*n4,nur;
    if(Flag) nur=n1*n4+n2*n3;
    else nur=n1*n4-n2*n3;
    int ComDivisor=comDivisor(den,nur);
    den/=ComDivisor; nur/=ComDivisor;
    if(Flag) printf("(%d/%d)+(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
    else printf("(%d/%d)-(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
}
void multiplication(const int &n1,const int &n2,const int &n3,const int &n4,const bool &Flag){
    int den,nur;
    if(Flag){
        den=n2*n4;
        nur=n1*n3; 
    }
    else{
        den=n2*n3;
        nur=n1*n4;
    }
    int ComDivisor=comDivisor(den,nur);
    den/=ComDivisor; nur/=ComDivisor;
    if(Flag) printf("(%d/%d)*(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
    else printf("(%d/%d)/(%d/%d)=%d/%d",n1,n2,n3,n4,nur,den);
}
/*int comDivisor(int a,int b){
    a=fabs(a);b=fabs(b);
    int minimum=std::min(a,b),output;
    if(minimum==0) return 1;
    else {
        for (int i=1;i<=minimum;i++){
            if (a%i==0 && b%i==0) output=i;
        }
        return output;
    }
}//这是我之前的写法，并不好。*/
int comDivisor(int a,int b){
    a=fabs(a); b=fabs(b);
    if(a<b){
        int t=a; a=b; b=t;
    }
    if(b==0) return a;
    return comDivisor(b,a%b); 
}//这里，运用辗转相除法实现。减少运行时长。
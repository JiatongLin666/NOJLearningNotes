#include <iostream>
int main(void){
    int n,total=0;
    std::cin>>n;
    for(int a=0;a<10;a++){
        for(int b=0;b<10;b++){
            for(int c=0;c<10;c++){
                int d=n-a-b-c;
                if(d>=0 && d<=9){
                    total++;
                }
            }
        }
    }
    std::cout<<total;
    return 0;
}
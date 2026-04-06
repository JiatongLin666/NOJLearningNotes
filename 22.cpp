#include <iostream>
bool check(int input);
int main(void){
    int input,ans;
    std::cin>>input;
    for(int i=input;i>=0;i--){
        if(check(i)==1){
            ans=i;
            break;
        }
    }
    std::cout<<ans;
}
bool check(int input){
    int i=input%10,j=(input/10)%10;
    bool Flag=1;
    while(input>0){
        if(i>=j){
            input/=10;
            i=input%10;
            j=(input/10)%10;
        }
        else{
            Flag=0;
            break;
        }
    }
    return Flag;
}
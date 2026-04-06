/*51.元宇宙A+B。也就是36进制加法。
做这一道题的感悟：字符串的题目要举例，
将下标写出来，想清楚然后再写答案！*/
#include <iostream>
#include <string>
#include <vector>
int change(const char &input);//专门将字母和数字的字符转化为数字的函数
int main(void){
    std::string a,b;
    std::cin>>a>>b;
    std::vector<int> ans;
    int biggerLength,smallerLength;
    bool aorb;
    if(a.length()>b.length()){
        biggerLength=a.length();
        smallerLength=b.length();
        aorb=1;
    }else{
        biggerLength=b.length();
        smallerLength=a.length();
        aorb=0;
    }//这应该是好理解的。
    for(int i=1;i<=smallerLength;i++){
        if(aorb==0){
            int tema=change(b[biggerLength-i]);
            int temb=change(a[smallerLength-i]);
            ans.push_back(tema+temb);
        }
        if(aorb==1){
            int tema=change(a[biggerLength-i]);
            int temb=change(b[smallerLength-i]);
            ans.push_back(tema+temb);
        }
    }//共有的位数，要求两数相加
    for(int i=biggerLength-smallerLength-1;i>=0;i--){
        if(aorb==0) ans.push_back(change(b[i]));
        if(aorb==1) ans.push_back(change(a[i]));
    }//更高的位数，单独拿来
    //其实这里用push_back，实际上是倒序了。
    //下面是进位的代码
    for(int i=0;i<biggerLength;i++){
        if(ans[i]>=36){
            ans[i]-=36;
            if(i==biggerLength-1){
                ans.push_back(1);
                biggerLength+=1;
            }//这里特别考虑了最高位再进位的情况。
            //如果不倒序，进位的实现麻烦。
            else ans[i+1]+=1;
        }
    }
    for(int i=biggerLength-1;i>=0;i--){
        if(ans[i]>=0 && ans[i]<=9) std::cout<<ans[i];
        else std::cout<<char(ans[i]-10+'A');
    }//管理输出
    std::cout<<std::endl;
}
int change(const char &input){
    if(input>='0' && input<='9') return input-'0';
    if(input>='A' && input<='Z') return input-'A'+10;
    return 0;
}
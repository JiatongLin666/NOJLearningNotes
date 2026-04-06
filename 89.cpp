/* 89.回溯：游乐园。
这道题是深度搜索+暴力枚举。
运用了二维std::vector来表示路径，之后若遇单向的情况也可以表示。
这一道题每条路的最长距离是10e8，总共十个点最多九条路，并不会超过INT32_MAX。
*/
#include <iostream>
#include <vector>
int n;
int dp(std::vector<std::vector<int>> &route,std::vector<bool> isvisited,int startpo,int totalLength);
int main(void){
    int m;
    std::cin>>n>>m;
    std::vector <std::vector<int>> route(n,std::vector<int> (n,-1));
    for(int i=0;i<m;i++){
        int tempa,tempb,templength;
        std::cin>>tempa>>tempb>>templength;
        route[tempa-1][tempb-1]=templength;
        route[tempb-1][tempa-1]=templength;
    }
    std::vector<bool> isvisited(n,0);
    int ans=-1;
    for(int i=0;i<n;i++){
        //事实上要将每个点都当作起点算一遍，避免孤立点的干扰。
        int temp=dp(route,isvisited,i,0);
        if(temp>ans) ans=temp;
    }
    std::cout<<ans<<std::endl;
}
int dp(std::vector<std::vector<int>> &route,std::vector<bool> isvisited,int startpo,int totalLength){
    isvisited[startpo]=1;
    //这里注意了：每一次传参事实上开了一个新的副本，这是必须的。
    int bestAnswer=totalLength;//这里初始化也要注意，就是已经走过的路程，即totalLength。
    for(int i=0;i<n;i++){
        int templength=route[startpo][i];
        //没有走过，并且存在这个路径。
        if((isvisited[i]==0) && (templength!=-1)){
            totalLength+=templength;
            int tempAnswer=dp(route,isvisited,i,totalLength);
            totalLength-=templength;//这里记得这条路走完之后要减回去！
            if(tempAnswer>bestAnswer) bestAnswer=tempAnswer;
        }
    }
    return bestAnswer;
}
#include <iostream>
#include <vector>
#include <cmath>
int m,n,d;
int check(const int &x,const int &y,std::vector<std::vector<int>> &A,const int &times);
int main(void){
    std::cin>>m>>n>>d;
    if(m>0 && n>m && d<n){
        std::vector<std::vector<int>> A(m+1,std::vector<int>(n+1,-1));
        std::cout<<check(0,0,A,0);
    }
}
int check(const int &x,const int &y,std::vector<std::vector<int>> &A,const int &times){
    int maybeAns=INT_MAX;
    if(x==d || y==d) return times;
    if(x<m && (A[m][y]==-1 || A[m][y]>times+1)){
        A[m][y]=times+1;
        int re=check(m,y,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(y<n && (A[x][n]==-1 || A[x][n]>times+1)){
        A[x][n]=times+1;
        int re=check(x,n,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(x>0 && (A[0][y]==-1 || A[0][y]>times+1)){
        A[0][y]=times+1;
        int re=check(0,y,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(y>0 && (A[x][0]==-1 || A[x][0]>times+1)){
        A[x][0]=times+1;
        int re=check(x,0,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(x<m && y>=m-x && (A[m][y-m+x]==-1 || A[m][y-m+x]>times+1)){
        A[m][y-m+x]=times+1;
        int re=check(m,y-m+x,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(x<m && y<m-x && (A[x+y][0]==-1 || A[x+y][0]>times+1)){
        A[x+y][0]=times+1;
        int re=check(x+y,0,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(y<n && x>=n-y && (A[x-n+y][n]==-1 || A[x-n+y][n]>times+1)){
        A[x-n+y][n]=times+1;
        int re=check(x-n+y,n,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    if(y<n && x<m-y && (A[0][x+y]==-1 || A[0][x+y]>times+1)){
        A[0][x+y]=times+1;
        int re=check(0,x+y,A,times+1);
        maybeAns=std::min(maybeAns,re);
    }
    return maybeAns;
}
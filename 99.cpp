/*99.文件：平方根。
这题主要是文件的操作，要稍微注意一下。
尤其是读取和输出数据，那一部分巧妙，要记牢！*/ 
#include <iostream>
#include <cmath>
#include <cstdio>  // 添加cstdio头文件

int main(void) {
    FILE *fp;
    fp = fopen("rr.dat", "w+");
    if(fp == NULL) return -1;
    
    int n;
    std::cin >> n;
    
    // 写入数据
    for(int i = 1; i <= n; i++) {
        double ans = sqrt(double(i));
        fprintf(fp, "%.6lf\n", ans);
    }
    
    // 重置文件指针到开头，避免重新打开
    rewind(fp);
    
    // 读取并输出数据
    double ans;
    while(fscanf(fp, "%lf", &ans) == 1) {  // 修正：添加&，检查返回值
        printf("%.6lf ", ans);
    }
    
    fclose(fp);
    return 0;
}
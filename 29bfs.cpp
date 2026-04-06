#include <iostream>
#include <vector>
#include <queue>

struct State {
    int x, y, steps;
    State(int x, int y, int s) : x(x), y(y), steps(s) {}
};

int m, n, d;

int bfs() {
    std :: vector<std :: vector<bool>> visited(m+1, std::vector<bool>(n + 1, 0));
    //没有遍历，标0
    std :: queue<State> q;
    
    q.push(State(0, 0, 0));
    visited[0][0] = 1;
    
    while (!q.empty()) {
        State curr = q.front();
        q.pop();
        
        int x = curr.x, y = curr.y, steps = curr.steps;
        
        // 检查是否达到目标
        if (x == d || y == d) {
            return steps;
        }
        
        // 操作1: 装满第一个杯子
        if (!visited[m][y]) {
            visited[m][y] = 1;
            q.push(State(m, y, steps + 1));
        }
        
        // 操作2: 装满第二个杯子
        if (!visited[x][n]) {
            visited[x][n] = 1;
            q.push(State(x, n, steps + 1));
        }
        
        // 操作3: 倒空第一个杯子
        if (!visited[0][y]) {
            visited[0][y] = 1;
            q.push(State(0, y, steps + 1));
        }
        
        // 操作4: 倒空第二个杯子
        if (!visited[x][0]) {
            visited[x][0] = 1;
            q.push(State(x, 0, steps+1));
        }
        
        // 操作5: 从第一个杯子倒到第二个杯子
        int pour1 = std :: min(x, n-y);
        if (pour1 > 0 && (!visited[x-pour1][y+pour1])) {
            visited[x-pour1][y+pour1] = true;
            q.push(State(x-pour1, y+pour1, steps+1));
        }
        
        // 操作6: 从第二个杯子倒到第一个杯子
        int pour2 = std :: min(y, m-x);
        if (pour2 > 0 && !visited[x+pour2][y-pour2]) {
            visited[x+pour2][y-pour2] = 1;
            q.push(State(x+pour2, y-pour2, steps+1));
        }
    }
    return 0;
}

int main() {
    std :: cin >> m >> n >> d;
    if (m>0 && n>m && d<n) {
        std :: cout << bfs() << std :: endl;
    }
    return 0;
}
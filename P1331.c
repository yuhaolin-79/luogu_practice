#include <stdio.h>

int R, C;
char map[1005][1005];
int visited[1005][1005];
int count = 0;

// 检查是否存在非矩形接触 (2x2格子里有3个#)
int check_bad() {
    for (int i = 0; i < R - 1; i++) {
        for (int j = 0; j < C - 1; j++) {
            int ships = 0;
            if (map[i][j] == '#') ships++;
            if (map[i+1][j] == '#') ships++;
            if (map[i][j+1] == '#') ships++;
            if (map[i+1][j+1] == '#') ships++;
            if (ships == 3) return 1; // 发现非法布局
        }
    }
    return 0;
}

// 使用 DFS 淹没一艘船
void dfs(int x, int y) {
    if (x < 0 || x >= R || y < 0 || y >= C || map[x][y] == '.' || visited[x][y]) {
        return;
    }
    visited[x][y] = 1;
    dfs(x + 1, y);
    dfs(x - 1, y);
    dfs(x, y + 1);
    dfs(x, y - 1);
}

int main() {
    if (scanf("%d %d", &R, &C) != 2) return 0;

    for (int i = 0; i < R; i++) {
        scanf("%s", map[i]);
    }

    // 1. 检查合法性
    if (check_bad()) {
        printf("Bad placement.\n");
        return 0;
    }

    // 2. 统计连通分量
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (map[i][j] == '#' && !visited[i][j]) {
                count++;
                dfs(i, j);
            }
        }
    }

    printf("There are %d ships.\n", count);

    return 0;
}
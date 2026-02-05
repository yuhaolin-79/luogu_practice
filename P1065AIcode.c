#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_M 20
#define MAX_N 20
#define MAX_OPS 400  // m*n的最大值
#define INF 1000000000  // 表示无穷大

typedef struct {
    int start;
    int end;
} Operation;

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    
    int order[MAX_M * MAX_N];
    for (int i = 0; i < m * n; i++) {
        scanf("%d", &order[i]);
        order[i]--;  // 转换为0-based工件索引
    }
    
    // 读取每个工件的工序机器号（0-based）
    int machine[MAX_N][MAX_M];
    for (int j = 0; j < n; j++) {
        for (int k = 0; k < m; k++) {
            scanf("%d", &machine[j][k]);
            machine[j][k]--;  // 转换为0-based机器索引
        }
    }
    
    // 读取每个工件的工序时间
    int time[MAX_N][MAX_M];
    for (int j = 0; j < n; j++) {
        for (int k = 0; k < m; k++) {
            scanf("%d", &time[j][k]);
        }
    }
    
    // 初始化数据结构
    int finish_time[MAX_N][MAX_M] = {0};  // 各工序完成时间
    int step[MAX_N] = {0};                // 各工件当前工序步数
    Operation machines[MAX_M][MAX_OPS];   // 每台机器的操作列表
    int count_ops[MAX_M] = {0};           // 每台机器的操作数量
    
    int max_time = 0;
    
    for (int idx = 0; idx < m * n; idx++) {
        int j_idx = order[idx];  // 当前工件索引（0-based）
        int current_step = step[j_idx];
        if (current_step >= m) continue;  // 不应发生
        
        int machine_id = machine[j_idx][current_step];
        int t = time[j_idx][current_step];
        
        // 计算前一道工序的完成时间
        int prev_finish = 0;
        if (current_step > 0) {
            prev_finish = finish_time[j_idx][current_step - 1];
        }
        
        Operation* ops = machines[machine_id];
        int num_ops = count_ops[machine_id];
        int candidates[MAX_OPS + 2];  // 存储可行的开始时间候选
        int num_candidates = 0;
        
        // 生成所有可能的空档并计算候选开始时间
        if (num_ops == 0) {
            // 机器空闲，空档为[0, INF)
            int L = 0, R = INF;
            int x_candidate = (prev_finish > L) ? prev_finish : L;
            if (x_candidate + t <= R) {
                candidates[num_candidates++] = x_candidate;
            }
        } else {
            // 第一个空档：0到第一个操作的start
            int L = 0, R = ops[0].start;
            int x_candidate = (prev_finish > L) ? prev_finish : L;
            if (x_candidate + t <= R) {
                candidates[num_candidates++] = x_candidate;
            }
            
            // 中间空档：相邻操作之间
            for (int k = 0; k < num_ops - 1; k++) {
                L = ops[k].end;
                R = ops[k + 1].start;
                x_candidate = (prev_finish > L) ? prev_finish : L;
                if (x_candidate + t <= R) {
                    candidates[num_candidates++] = x_candidate;
                }
            }
            
            // 最后一个空档：最后一个操作的end到INF
            L = ops[num_ops - 1].end;
            R = INF;
            x_candidate = (prev_finish > L) ? prev_finish : L;
            if (x_candidate + t <= R) {
                candidates[num_candidates++] = x_candidate;
            }
        }
        
        // 选择最早的可行开始时间
        int x;
        if (num_candidates > 0) {
            x = candidates[0];
            for (int k = 1; k < num_candidates; k++) {
                if (candidates[k] < x) x = candidates[k];
            }
        } else {
            // 无可行空档，安排在最后
            x = (num_ops == 0) ? prev_finish : 
                (prev_finish > ops[num_ops - 1].end ? prev_finish : ops[num_ops - 1].end);
        }
        
        int end = x + t;
        
        // 将新操作插入机器的操作列表（保持按start排序）
        int insert_pos = 0;
        while (insert_pos < num_ops && ops[insert_pos].start < x) {
            insert_pos++;
        }
        // 后移元素
        for (int k = num_ops; k > insert_pos; k--) {
            ops[k] = ops[k - 1];
        }
        ops[insert_pos].start = x;
        ops[insert_pos].end = end;
        count_ops[machine_id]++;
        
        // 更新完成时间和工序步数
        finish_time[j_idx][current_step] = end;
        step[j_idx]++;
        
        // 更新最大时间
        if (end > max_time) max_time = end;
    }
    
    printf("%d\n", max_time);
    return 0;
}
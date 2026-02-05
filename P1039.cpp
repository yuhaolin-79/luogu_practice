#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

int M, N, P;
string names[25];
string days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

struct Statement {
    int speaker; // 说话者ID
    int type;    // 1: XXX is guilty, 2: XXX is not guilty, 3: Today is XXX
    int target;  // 涉及的对象ID（如果是类型3，则为0-6代表周一到周日）
};

vector<Statement> stmts;
map<string, int> name2id;

// 辅助函数：判断某假设是否成立
// target_guilty: 假设的罪犯ID, today: 假设的星期(0-6)
bool check(int target_guilty, int today) {
    // person_state: 0 未知, 1 说真话, -1 说假话, 2 矛盾
    int person_state[25] = {0};

    for (auto &s : stmts) {
        bool is_true = false;
        if (s.type == 1) is_true = (s.target == target_guilty);
        else if (s.type == 2) is_true = (s.target != target_guilty);
        else if (s.type == 3) is_true = (s.target == today);

        int current_fact = is_true ? 1 : -1;
        if (person_state[s.speaker] == 0) {
            person_state[s.speaker] = current_fact;
        } else if (person_state[s.speaker] != current_fact) {
            return false; // 同一个人既说真话又说假话，矛盾
        }
    }

    int liars = 0, unknowns = 0;
    for (int i = 1; i <= M; ++i) {
        if (person_state[i] == -1) liars++;
        else if (person_state[i] == 0) unknowns++;
    }

    // 只要 N 在 [确定的撒谎人数, 确定的撒谎人数 + 未知身份人数] 之间，假设就可能成立
    return (liars <= N && liars + unknowns >= N);
}

int main() {
    cin >> M >> N >> P;
    for (int i = 1; i <= M; ++i) {
        cin >> names[i];
        name2id[names[i]] = i;
    }

    string line;
    getline(cin, line); // 吃掉换行
    for (int i = 0; i < P; ++i) {
        getline(cin, line);
        int pos = line.find(": ");
        string speaker_name = line.substr(0, pos);
        string content = line.substr(pos + 2);
        if (content.back() == '\r' || content.back() == '\n') content.pop_back();

        int id = name2id[speaker_name];
        
        // 解析证词
        if (content == "I am guilty.") stmts.push_back({id, 1, id});
        else if (content == "I am not guilty.") stmts.push_back({id, 2, id});
        else if (content.find(" is guilty.") != string::npos) {
            string name = content.substr(0, content.find(" is guilty."));
            if (name2id.count(name)) stmts.push_back({id, 1, name2id[name]});
        }
        else if (content.find(" is not guilty.") != string::npos) {
            string name = content.substr(0, content.find(" is not guilty."));
            if (name2id.count(name)) stmts.push_back({id, 2, name2id[name]});
        }
        else if (content.find("Today is ") != string::npos) {
            string day_str = content.substr(9);
            if (day_str.back() == '.') day_str.pop_back();
            for (int d = 0; d < 7; ++d) {
                if (day_str == days[d]) stmts.push_back({id, 3, d});
            }
        }
    }

    int possible_guilty_count = 0;
    int culprit_id = -1;

    for (int i = 1; i <= M; ++i) { // 枚举罪犯
        bool can_be_culprit = false;
        for (int j = 0; j < 7; ++j) { // 枚举星期
            if (check(i, j)) {
                can_be_culprit = true;
                break;
            }
        }
        if (can_be_culprit) {
            possible_guilty_count++;
            culprit_id = i;
        }
    }

    if (possible_guilty_count == 0) cout << "Impossible" << endl;
    else if (possible_guilty_count > 1) cout << "Cannot Determine" << endl;
    else cout << names[culprit_id] << endl;

    return 0;
}
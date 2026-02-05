#include<bits/stdc++.h>
using namespace std;

int main(void){
    string cipher1,plain1,cipher2;
    cin >> cipher1 >> plain1 >> cipher2;

    int plain_to_cipher[26];
    int cipher_to_plain[26];
    memset(plain_to_cipher,-1,sizeof(plain_to_cipher));
    memset(cipher_to_plain,-1,sizeof(cipher_to_plain));

    bool valid = true;
    int len = cipher1.size();
    for(int i = 0;i<len;i++){
        char p_char = plain1[i];
        char c_char = cipher1[i];
        int p_idx = p_char - 'A';
        int c_idx = c_char - 'A';

        if(plain_to_cipher[p_idx] != -1){
            if(plain_to_cipher[p_idx] != c_idx){
                valid = false;
                break;
            }
        }
        if(cipher_to_plain[c_idx] != -1){
            if(cipher_to_plain[c_idx] != p_idx){
                valid = false;
                break;
            }
        }

        plain_to_cipher[p_idx] = c_idx;
        cipher_to_plain[c_idx] = p_idx;
    }

    if(!valid){
        cout << "Failed\n";
        return 0;
    }

    bool full_map = true;
    for(int i = 0;i<26;i++){
        if(plain_to_cipher[i] == -1 || cipher_to_plain[i] == -1){
            full_map = false;
            break;
        }
    }
    if(!full_map){
        cout << "Failed\n";
        return 0;
    }

    string result;
    for(char c : cipher2){
        int c_idx = c - 'A';
        int p_idx = cipher_to_plain[c_idx];
        result += (char)('A' + p_idx);
    }

    cout << result << '\n';
    return 0;
}
#include <stdio.h>

// 簡単な関数たち
void function1(int num) {
    printf("Function 1 called with %d\n", num);
}

void function2(int num) {
    printf("Function 2 called with %d\n", num);
}

void function3(int num) {
    printf("Function 3 called with %d\n", num);
}

int main() {
    // 関数ポインタの配列を宣言（サイズ3）
    void (*funcs[3])(int) = {function1, function2, function3};

    // 配列のインデックスを使って各関数を呼び出す
    for (int i = 0; i < 3; i++) {
        funcs[i](i * 10);  // 0、10、20を渡す
    }

    return 0;
}

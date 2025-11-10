#include <stdio.h>

// 演習1：関数ポインタの配列を作成し、使用してください
//
// 以下の関数があります：
// void add(int a, int b) { printf("%d + %d = %d\n", a, b, a + b); }
// void subtract(int a, int b) { printf("%d - %d = %d\n", a, b, a - b); }
// void multiply(int a, int b) { printf("%d * %d = %d\n", a, b, a * b); }
//
// 1. これらの関数をプログラムに書いてください
// 2. 関数ポインタの配列（サイズ3）を作成してください
// 3. forループを使って各関数を呼び出し、引数として 10 と 5 を渡してください
//    期待される出力：
//    10 + 5 = 15
//    10 - 5 = 5
//    10 * 5 = 50

void add(int a, int b) {
    printf("%d + %d = %d\n", a, b, a + b);
}

void subtract(int a, int b) {
    printf("%d - %d = %d\n", a, b, a - b);
}

void multiply(int a, int b) {
    printf("%d * %d = %d\n", a, b, a * b);
}

int main() {
    // 関数ポインタの配列を作成
    void (*funcs[3])(int, int) = {add, subtract, multiply};

    // forループで各関数を呼び出し
    for (size_t i = 0; i < 3; i++) {
        funcs[i](10, 5);
    }

    return 0;
}

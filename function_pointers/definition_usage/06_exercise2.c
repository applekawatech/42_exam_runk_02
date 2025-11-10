#include <stdio.h>

// 演習2：関数ポインタの配列をより高度に使用
//
// 以下の関数があります：
// void print_hello() { printf("Hello!\n"); }
// void print_world() { printf("World!\n"); }
// void print_exclamation() { printf("!\n"); }
//
// 1. これらの関数をプログラムに書いてください
// 2. 関数ポインタの配列（サイズ3）を作成してください
// 3. forループを使って各関数を繰り返し呼び出し、「Hello! World! !」と出力してください
//    ヒント：各関数を5回ずつ呼び出すループの中に別のループを入れてください
//    期待される出力：
//    Hello!
//    World!
//    !
//    Hello!
//    World!
//    !
//    Hello!
//    World!
//    !
//    Hello!
//    World!
//    !
//    Hello!
//    World!
//    !

void print_hello() { printf("Hello!\n"); }
void print_world() { printf("World!\n"); }
void print_exclamation() { printf("!\n"); }

void (*funcs[3])() = { print_hello, print_world, print_exclamation };

int main() {
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 3; j++)
            funcs[j]();
    return 0;
}

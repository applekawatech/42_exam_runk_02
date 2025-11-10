#include <stdio.h>
#include <string.h>

// 応用演習：コマンドパターン風のプログラム
//
// メニューの選択によって異なる関数を実行するプログラムを作成してください。
//
// 以下の関数があります：
// void start_game() { printf("ゲームを開始します\n"); }
// void load_game() { printf("ゲームをロードします\n"); }
// void show_settings() { printf("設定を表示します\n"); }
// void quit_game() { printf("ゲームを終了します\n"); }
//
// 1. 上記の関数をプログラムに書いてください
// 2. 関数ポインタの配列（サイズ4）を作成してください
// 3. char menu_options[4][20] という文字列配列でメニュー項目を定義してください：
//    "1. Start Game"
//    "2. Load Game"
//    "3. Settings"
//    "4. Quit"
// 4. ユーザーに番号（1-4）を入力させ、その番号に対応する関数を呼び出してください
//    scanfやgetcharを使って入力を受け取ってください
// 5. 無効な入力（1-4以外）に対しては"無効な選択です"と出力してください
//
// ヒント：
// - scanf("%d", &choice) で整数入力を受け取れます
// - 入力が1-4の範囲内かをチェックしてください
// - 関数ポインタの配列を使って対応する関数を呼び出してください
//
// サンプル実行結果：
// メニュー：
// 1. Start Game
// 2. Load Game
// 3. Settings
// 4. Quit
// 選択してください：2
// ゲームをロードします

void start_game() { printf("ゲームを開始します\n"); }
void load_game() { printf("ゲームをロードします\n"); }
void show_settings() { printf("設定を表示します\n"); }
void quit_game() { printf("ゲームを終了します\n"); }
void (*funcs[4])() = {start_game, load_game, show_settings, quit_game};
int main() {
    char menu_options[4][20];
    menu_options[0][20] = "1. Start Game";
    menu_options[1][20] = "2. Load Game";
    menu_options[2][20] = "3. Settings";
    menu_options[3][20] = "4. Quit";
    int choice;

    scanf("%d", &choice);
    return 0;
}

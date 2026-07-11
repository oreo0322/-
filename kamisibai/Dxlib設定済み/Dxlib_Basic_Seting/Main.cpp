#include "DxLib.h"

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
    ChangeWindowMode(false);
    SetGraphMode(300, 385, 32);
    if (DxLib_Init() == -1) return -1;


    // 画像を読み込む
    int graph[3];
    graph[0] = LoadGraph("image/hyo1.png");
    graph[1] = LoadGraph("image/hyo2.png");
    graph[2] = LoadGraph("image/hyo3.png");

    int page = 0;   // 現在のページ
    bool isInput = false;
    while (ProcessMessage() == 0)
    {





        // 画面を消す
        ClearDrawScreen();

        // 現在の画像を表示
        DrawGraph(0, 0, graph[page], TRUE);

        // 画面に反映
        ScreenFlip();

        // Enterキーが押されたら次のページへ
        if (CheckHitKey(KEY_INPUT_RETURN)&&isInput == false)
        {
            isInput = true;
            page++;
        }


        if (CheckHitKey(KEY_INPUT_RETURN) == false)
        {
            isInput = false;
        }
        // 最後のページを超えたら終了
        if (page >= 3)
        {
            break;
        }
    }

    DxLib_End();
    return 0;
}
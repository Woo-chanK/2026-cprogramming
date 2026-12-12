#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void print_zone(void) {
}

int main(void) {  // 스트라이크 존 표시
    SetConsoleOutputCP(65001);
    int ball[9], guess, strike = 0, out = 0;

    srand((unsigned int)time(NULL));

    for (int i = 0; i < 9; i++) {
        ball[i] = rand() % 9 + 1;
        for (int j = 0; j < i; j++) {
            if (ball[i] == ball[j]) {
                i--;
                break;
            }
        }
    }

    printf("숫자 야구 게임\n");

    for (int i = 0; i < 9; i++) {
        print_zone();
        printf("스트라이크: %d | 아웃: %d\n", strike, out);
        printf("%d번째 공: ", i + 1);
        scanf("%d", &guess);

        if (guess == ball[i]) {
            strike++;
            printf("-> 스트라이크 (공이 %d번 칸에 들어갔습니다)\n", ball[i]);
        } else {
            printf("-> 볼 (공이 %d번 칸에 들어갔습니다)\n", ball[i]);
        }

        if (strike == 3) {
            out++;
            strike = 0;
            printf("스트라이크 3번 아웃 카운트 1 증가 (현재 아웃: %d)\n", out); // 위치를 맞추었을 경우 스트라이크 +1점
        }

        if (out == 3) { // 아웃 카운트 3개 적립시 게임 종료 패배
            printf("\n아웃 카운트 3개\n");
            printf("\nGame Over\n");
            return 0;
        }
    }

    printf("\n공 9번을 모두 던졌습니다.\n"); // 공 9개 모두 던졌을 경우 게임 종료
    return 0;
}

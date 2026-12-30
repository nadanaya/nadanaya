
#include <stdio.h>

int main(void) {
    int N;
    int height[100][100];

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &height[i][j]);
        }
    }

    int maxCount = 0;

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    for (int rain = 0; rain <= 100; rain++) {
        int count = 0;
        int visited[100][100] = {0};

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {

                if (height[i][j] <= rain || visited[i][j] != 0) {
                    continue;
                }

                count++;

                int qx[10000];
                int qy[10000];
                int front = 0;
                int rear = 0;

                qx[rear] = i;
                qy[rear] = j;
                rear++;

                visited[i][j] = 1;

                while (front < rear) {
                    int x = qx[front];
                    int y = qy[front];
                    front++;

                    for (int d = 0; d < 4; d++) {
                        int nx = x + dx[d];
                        int ny = y + dy[d];

                        if (nx < 0 || nx >= N || ny < 0 || ny >= N) {
                            continue;
                        }

                        if (height[nx][ny] <= rain) {
                            continue;
                        }

                        if (visited[nx][ny] == 1) {
                            continue;
                        }

                        visited[nx][ny] = 1;

                        qx[rear] = nx;
                        qy[rear] = ny;
                        rear++;
                    }
                }
            }
        }

        if (count > maxCount) {
            maxCount = count;
        }
    }

    printf("%d\n", maxCount);

    return 0;
}

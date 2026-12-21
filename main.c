#include <stdio.h>

int main(void)
{
    int M, n;
    int used[100] = {0};
    int collisions = 0;
    int usedCount = 0;

    scanf("%d %d", &M, &n);

    for (int i = 0; i < n; i++)
    {
        int key;
        scanf("%d", &key);

        int h = key % M;

        if (used[h] == 0)
        {
            used[h] = 1;
            usedCount++;
        }
        else
        {
            collisions++;
        }
    }

    printf("collisions=%d used=%d\n", collisions, usedCount);

    return 0;
}

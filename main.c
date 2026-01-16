#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n, m, dizi[5][20][3][2], k, i, j, sum, j2, j1, kasa0, kasa1, a;

    double ort1[99], ort2[99], max1, max2, max;

    int mevcutlar[5] = {4, 10, 12, 5, 3};

    srand(time(NULL));

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < mevcutlar[i]; j++)
        {
            for (k = 0; k < 3; k++)
            {
                dizi[i][j][k][0] = rand() % 101;
                dizi[i][j][k][1] = rand() % 101;
            }
        }
    }

    for (j = 0; j < mevcutlar[0]; j++)
    {
        double sum = 0;
        for (k = 0; k < 3; k++)
        {
            sum += (dizi[0][j][k][0] * 0.4 + dizi[0][j][k][1] * 0.6);
        }
        ort1[j] = sum / 3;
    }

    max1 = ort1[0];

    for (j = 0; j < mevcutlar[0]; j++)
    {
        if (max < ort1[j])
        {
            max1 = ort1[j];
            j1 = j;
        }
    }

    printf("\n %lf", max1);

    for (j = 0; j < mevcutlar[1]; j++)
    {
        double sum = 0;
        for (k = 0; k < 3; k++)
        {
            sum += (dizi[1][j][k][0] * 0.4 + dizi[1][j][k][1] * 0.6);
        }
        ort2[j] = sum / 3;
    }

    max2 = ort2[0];

    for (j = 0; j < mevcutlar[1]; j++)
    {
        if (max2 < ort2[j])
        {
            max2 = ort2[j];
            j2 = j;
        }
    }

    printf("\n %lf  \n", max2);

    for (k = 0; k < 3; k++)
    {
        printf("%d ", dizi[0][j1][k][0]);
        printf("%d ", dizi[0][j1][k][1]);
    }
    printf("\n");
    for (k = 0; k < 3; k++)
    {
        printf("%d ", dizi[1][j2][k][0]);
        printf("%d ", dizi[1][j2][k][1]);
    }

    for (k = 0; k < 3; k++)
    {
        kasa0 = dizi[0][j1][k][0];
        kasa1 = dizi[0][j1][k][1];
        dizi[0][j1][k][0] = dizi[1][j2][k][0];
        dizi[0][j1][k][1] = dizi[1][j2][k][1];
        dizi[1][j2][k][0] = kasa0;
        dizi[1][j2][k][1] = kasa1;
    }

    printf("\n");

    for (k = 0; k < 3; k++)
    {
        printf("%d ", dizi[0][j1][k][0]);
        printf("%d ", dizi[0][j1][k][1]);
    }
    printf("\n");
    for (k = 0; k < 3; k++)
    {
        printf("%d ", dizi[1][j2][k][0]);
        printf("%d ", dizi[1][j2][k][1]);
    }

    i = rand() % 5;

    if (mevcutlar[i] <= 20)
    {
        for (k = 0; k < 3; k++)
        {
            dizi[i][mevcutlar[i]][k][0] = rand() % 101;
            dizi[i][mevcutlar[i]][k][1] = rand() % 101;
        }
    }
    mevcutlar[i]++;

    printf("\n\n");

    printf("bolum: %d ", i + 1);
    printf("bolum mevcudu: %d \n", mevcutlar[i] + 1);

    printf("\n");

    for (j = 0; j < mevcutlar[i]; j++)
    {
        for (k = 0; k < 3; k++)
        {
            printf("%d ", dizi[i][j][k][0]);
            printf("%d ", dizi[i][j][k][1]);
        }
        printf("\n");
    }

    if (mevcutlar[i] < 20)
    {
        printf("\n sira yazin ");
        scanf("%d", &a);

        a--;

        for (j = mevcutlar[i]; j > a; j--)
        {
            for (k = 0; k < 3; k++)
            {
                dizi[i][j][k][0] = dizi[i][j - 1][k][0];
                dizi[i][j][k][1] = dizi[i][j - 1][k][1];
            }
        }

        for (k = 0; k < 3; k++)
        {
            dizi[i][a][k][0] = rand() % 101;
            dizi[i][a][k][1] = rand() % 101;
        }
        mevcutlar[i]++;
    }

    for (j = 0; j < mevcutlar[i]; j++)
    {
        for (k = 0; k < 3; k++)
        {
            printf("%d ", dizi[i][j][k][0]);
            printf("%d ", dizi[i][j][k][1]);
        }
        printf("\n");
    }
}

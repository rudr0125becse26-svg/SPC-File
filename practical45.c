#include <stdio.h>
int main()
{
    int a[100000], max, smax, n, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    max = a[0];
    smax = -1001;
    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            smax = max;
            max = a[i];
        }
        else if(a[i] > smax && a[i] < max)
        {
            smax = a[i];
        }
    }
    if(smax == -1001)
        printf("0");
    else
        printf("%d", smax);
    return 0;
}

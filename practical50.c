void frequency(int a[], int T)
{
    int count;
    for(int i = 0; i < T; i++)
    {
        int flag = 0;
        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
                flag = 1;
        }
        if(flag == 0)
        {
            count = 0;
            for(int j = 0; j < T; j++)
            {
                if(a[i] == a[j])
                    count++;
            }
            printf("%d-%d\n", a[i], count);
        }
    }
}

#include<stdio.h>

int main() {
    int T[50] = {4,2,6,24,120,7,4,3,1,9,10,11,12,13,14,15,16,17,18,19};
    int i,j;
    j = 1;
    for(int i=0;i<20; i++) {
        while(j == T[i]) {
            j++;
            i = 0;
        }
        i++;
    }
    while(i < 20)
    {
    if(T[i] < j)
    {
        int k = 0;
        int m = 1;
        while(k < 20)
        {
            if(T[k] == T[i] - m)
            {
                printf("le nombre %d! factor %d",T[i]);
                break;
                k = -1;
                m++;
            }
            k++;
        }

    }
    }
    i++;
    return 0;
}
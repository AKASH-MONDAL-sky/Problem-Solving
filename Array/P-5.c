//  https://cses.fi/problemset/task/1083/

#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    int arr[n-1];
    int freq[n+1]; 

    for (int i = 0; i < n-1; i++)
    {
        freq[i]=0;
    }

    for (int i = 0; i < n-1; i++)
    {
        scanf("%d",&arr[i]);
        freq[arr[i]]++;
    }
    
    
}
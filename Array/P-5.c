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

    // set all the index value 0
    for (int i = 0; i < n-1; i++) 
    {
        scanf("%d",&arr[i]);
        freq[arr[i]]++;
    }

    int ans = 0;

    for (int i = 1; i < n+1; i++) // loop execute n+1 time according to freq array
    {
        if (freq[i]==0) // if freq is equal 0 then go to into the if statement 
        {
            ans=i; // set that value into ans and then break
            break;
        }
    
    }
    printf("%d\n",ans); // print the ans
    
    return 0;
}
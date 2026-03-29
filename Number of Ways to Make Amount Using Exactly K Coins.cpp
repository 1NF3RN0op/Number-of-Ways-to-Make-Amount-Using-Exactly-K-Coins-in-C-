#include<iostream>
using namespace std;

int NOWExactK(int coins[], int n, int amount, int K)
{
    int dp[501][101]={0};

    dp[0][0]=1;

    for(int i=0;i<n;i++)
    {
        for(int a=coins[i]; a<=amount; a++)
        {
            for(int k=1;k<=K;k++)
            {
                dp[a][k]+=dp[a-coins[i]][k-1];
            }
        }
    }

    return dp[amount][K];
}

int main()
{
    int n,amount,K;

    cout<<"Enter number of coins: ";
    cin>>n;

    int coins[20];

    cout<<"Enter coin values:\n";
    for(int i=0;i<n;i++)
        {
            cin>>coins[i];
        }

    cout<<"Enter amount: ";
    cin>>amount;

    cout<<"Enter exact coins K: ";
    cin>>K;

    cout<<"Number of ways = "<<NOWExactK(coins,n,amount,K);

    return 0;
}

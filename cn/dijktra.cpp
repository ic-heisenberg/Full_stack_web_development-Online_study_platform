#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of nodes: ";
    cin>>n;

    int cost[n][n], dist[n], visited[n];

    cout<<"Enter cost matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>cost[i][j];

    for(int i=0;i<n;i++)
    {
        dist[i] = cost[0][i];
        visited[i] = 0;
    }

    dist[0] = 0;
    visited[0] = 1;

    for(int count=1; count<n; count++)
    {
        int min = 999, u;

        for(int i=0;i<n;i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        visited[u] = 1;

        for(int j=0;j<n;j++)
        {
            if(!visited[j] && dist[j] > dist[u] + cost[u][j])
                dist[j] = dist[u] + cost[u][j];
        }
    }

    cout<<"\nShortest distance from node 0:\n";
    for(int i=0;i<n;i++)
        cout<<"0 -> "<<i<<" = "<<dist[i]<<endl;

    return 0;
}
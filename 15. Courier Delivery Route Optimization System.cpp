#include <iostream>
using namespace std;

int graph[10][10], visited[10], n;

void BFS(int start)
{
    int q[10], front = 0, rear = -1;

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    q[++rear] = start;
    visited[start] = 1;

    cout << "\nReachable Delivery Centers: ";

    while(front <= rear)
    {
        int v = q[front++];
        cout << v << " ";

        for(int i = 0; i < n; i++)
        {
            if(graph[v][i] != 0 && visited[i] == 0)
            {
                q[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

void DFS(int v)
{
    cout << v << " ";
    visited[v] = 1;

    for(int i = 0; i < n; i++)
    {
        if(graph[v][i] != 0 && visited[i] == 0)
            DFS(i);
    }
}

void Dijkstra(int start)
{
    int dist[10], done[10], parent[10];

    for(int i = 0; i < n; i++)
    {
        dist[i] = 9999;
        done[i] = 0;
        parent[i] = -1;
    }

    dist[start] = 0;

    for(int count = 0; count < n; count++)
    {
        int min = 9999, u = -1;

        for(int i = 0; i < n; i++)
        {
            if(done[i] == 0 && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        done[u] = 1;

        for(int v = 0; v < n; v++)
        {
            if(graph[u][v] != 0 && done[v] == 0)
            {
                if(dist[u] + graph[u][v] < dist[v])
                {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    cout << "\nDelivery Route Details:\n";

    for(int i = 0; i < n; i++)
    {
        cout << "\nDelivery Center " << i << endl;

        if(dist[i] == 9999)
        {
            cout << "Not Reachable\n";
        }
        else
        {
            cout << "Minimum Distance: " << dist[i];

            cout << "\nRoute: ";

            int path[10], count = 0;
            int temp = i;

            while(temp != -1)
            {
                path[count++] = temp;
                temp = parent[temp];
            }

            for(int j = count - 1; j >= 0; j--)
                cout << path[j] << " ";
        }
    }
}

int main()
{
    int start;

    cout << "COURIER DELIVERY ROUTE OPTIMIZATION\n";

    cout << "Enter number of delivery locations: ";
    cin >> n;

    cout << "Enter distance matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    cout << "Enter warehouse number: ";
    cin >> start;

    BFS(start);

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    cout << "\nDFS Traversal: ";
    DFS(start);

    Dijkstra(start);

    return 0;
}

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

    cout << "\nBFS: ";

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
    int dist[10], done[10];

    for(int i = 0; i < n; i++)
    {
        dist[i] = 9999;
        done[i] = 0;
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
                    dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest Flight Distances:\n";

    for(int i = 0; i < n; i++)
        cout << "Airport " << i << " = " << dist[i] << endl;
}

void Prim()
{
    int selected[10] = {0};
    int total = 0, edges = 0;

    selected[0] = 1;

    cout << "\nMinimum Cost Flight Network:\n";

    while(edges < n - 1)
    {
        int min = 9999, x = -1, y = -1;

        for(int i = 0; i < n; i++)
        {
            if(selected[i] == 1)
            {
                for(int j = 0; j < n; j++)
                {
                    if(selected[j] == 0 && graph[i][j] != 0)
                    {
                        if(graph[i][j] < min)
                        {
                            min = graph[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        if(x == -1)
        {
            cout << "Network is disconnected!";
            return;
        }

        cout << x << " -> " << y
             << " Cost: " << min << endl;

        selected[y] = 1;
        total += min;
        edges++;
    }

    cout << "Total Flight Network Cost: " << total;
}

int main()
{
    int start;

    cout << "AIRLINE ROUTE MANAGEMENT SYSTEM\n";

    cout << "Enter number of airports: ";
    cin >> n;

    cout << "Enter flight cost matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    cout << "Enter starting airport: ";
    cin >> start;

    BFS(start);

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    cout << "\nDFS: ";
    DFS(start);

    Dijkstra(start);

    Prim();

    return 0;
}


#include <iostream>
using namespace std;

#define INF 99999

int main() {
    int n, source;
    int graph[10][10];
    int dist[10], visited[10] = {0};

    cout << "Enter the number of vertices: ";
    cin >> n;

    cout << "Enter the adjacency matrix:\n";

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> graph[i][j];

            if(i != j && graph[i][j] == 0) {
                graph[i][j] = INF;
            }
        }
    }

    cout << "Enter source vertex: ";
    cin >> source;

    for(int i = 0; i < n; i++) {
        dist[i] = INF;
    }

    dist[source] = 0;

    for(int count = 0; count < n-1; count++) {

        int min = INF;
        int u = -1;

        for(int i = 0; i < n; i++) {
            if(!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;

        for(int v = 0; v < n; v++) {
            if(!visited[v] && graph[u][v] != INF &&
               dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest distance:\n";

    for(int i = 0; i < n; i++) {
        if(dist[i] == INF)
            cout << source << " to " << i << " = Unreachable\n";
        else
            cout << source << " to " << i << " = " << dist[i] << endl;
    }

    return 0;
}

#include <bits/stdc++.h>
using namespace std;

class Edge
{
public:
    int v;
    int wt;
    Edge(int v, int wt)
    {
        this->v=v;
        this->wt= wt;
    }

};

void Dijkstra(int src, vector<vector<Edge>>g, int V)
{

    vector<int>dist(V, INT_MAX);
    dist[src]=0;

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;

    pq.push({0,src});

    while(!pq.empty())
    {
        int u= pq.top().second;
        pq.pop();

        for(Edge e:g[u])
        {
            if(dist[e.v]>dist[u]+e.wt)
            {
                dist[e.v]=dist[u]+e.wt;
                pq.push({dist[e.v],e.v});
            }
        }

    }
    for(int i=0; i<V; i++)
    {
        cout<<dist[i]<<endl;
    }
}

int main()
{
    int V=7;


    vector<vector<Edge>>g(V);

    g[0].push_back(Edge(1, 2));
    g[1].push_back(Edge(0, 2));

    g[0].push_back(Edge(2, 6));
    g[2].push_back(Edge(0, 6));

    g[1].push_back(Edge(3, 6));
    g[3].push_back(Edge(1, 6));

    g[2].push_back(Edge(3, 1));
    g[3].push_back(Edge(2, 1));

    g[3].push_back(Edge(4, 10));
    g[4].push_back(Edge(3, 10));

    g[3].push_back(Edge(5, 15));
    g[5].push_back(Edge(3, 155));

    g[4].push_back(Edge(6, 2));
    g[6].push_back(Edge(4, 2));

    Dijkstra(0, g, V);

}

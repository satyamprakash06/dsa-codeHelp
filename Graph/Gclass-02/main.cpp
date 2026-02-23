#include <iostream>
#include <unordered_map>
#include <list>
#include <queue>
#include <vector>

using namespace std;

class Graph{
    public:
      unordered_map<int, list<int>>adjList;
      void addEdge(int u, int v, bool direction){
        // direction ->0 -> undirected
        // direction ->1 -> directed
        if(direction == 1){
            // u se v ki taraf ek edge hai
            //  u -> v
            adjList[u].push_back(v);
        }
        else{
            // direction == 0
            // u ->v
            adjList[u].push_back(v);
            // v -> u
            adjList[v].push_back(u);
        }

        // just for the understanding printing of every step of graph
        cout<<"printing AdjList"<<endl;
        printAdjList();
        cout<<endl;
      }

      bool checkCycleUndirectedBFS(int src){
        queue<int>q;
        unordered_map<int, bool> visited; 
        unordered_map<int, int> parent;
        
        // initial state
        q.push(src);
        visited[src] = true;
        parent[src] = -1;
          while(!q.empty()){
            int frontNode = q.front();
            q.pop();

            for(auto child: adjList[frontNode]){
                if(!visited[child]){
                    q.push(child);
                    visited[child] = true;
                    parent[child] = frontNode;
                   }
                else if(visited[child] == true && child != parent[ frontNode]){
                        // cycle Present
                        return true;
                    }
              }  
            }
            // cycle not present
            return false;
           }


      void printAdjList(){
        for(auto i: adjList){
            cout<<i.first <<"-> {";
            for(auto neighbour : i.second){
                cout<<neighbour <<", ";
            }
            cout<<"}"<<endl;
        }
      }
};


int main(){
    Graph g;
    g.addEdge(0, 1, 0);
    g.addEdge(1, 2, 0);
    g.addEdge(1, 3, 0);
    g.addEdge(2, 4, 0);
    g.addEdge(3, 4, 0);
    g.addEdge(2, 5, 0);

    int src = 0;

    bool isCycle = g.checkCycleUndirectedBFS(src);
    if(isCycle){
        cout<<"Cycle Present"<<endl;
    }
    else{
        cout<<"cycle Absent"<<endl;
    }
}
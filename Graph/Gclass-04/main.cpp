#include <iostream>
#include <unordered_map>
#include <list>
#include <map>
#include <vector>
#include <queue>
#include <stack>
#include <set>
#include <algorithm>
#include <limits.h>

using namespace std;


class Graph{
    public:
     unordered_map<int, list <pair<int, int>>>adjList;

     void addEdge(int u, int v,int wt, bool direction){
        if(direction ==1){
            // directed graph
            adjList[u].push_back({v,wt});
        }
        else{
            // undirected graph
            adjList[u].push_back({v,wt});
            adjList[v].push_back({u,wt});
        }
     }


    
     void topoSortDFS(int src, stack<int>& topo,unordered_map<int, bool>& vis){
          vis[src] = true;
          for(auto nbrPair:adjList[src]){
             int nbrNode = nbrPair.first;
             int nbrDist = nbrPair.second;
             if(!vis[nbrNode]){
                topoSortDFS(nbrNode, topo, vis);
             }
          }
          topo.push(src);
     }


     void shortestPathDFS(stack<int>& topoOrder,int n){
             vector<int>dist(n,INT_MAX);

        //  initially , maintain sorce
            int src = topoOrder.top();
            topoOrder.pop();
            dist[src] = 0;

        //  update nbr distance of this src node
            for(auto nbrPair :adjList[src]){
                int nbrNode = nbrPair.first;
                int nbrDist = nbrPair.second;

                if(dist[src] + nbrDist < dist[nbrNode]){
                    dist[nbrNode] = dist[src] + nbrDist;
                }
            }
        //  apply the same above concept for all the remainig node
        //  in the topo Odering
            while(!topoOrder.empty()){
                int src = topoOrder.top();
                topoOrder.pop();

                 for(auto nbrPair :adjList[src]){
                int nbrNode = nbrPair.first;
                int nbrDist = nbrPair.second;

                if(dist[src] + nbrDist < dist[nbrNode]){
                    dist[nbrNode] = dist[src] + nbrDist;
                }
              }
            }
            // dist array will be ready after the loop end;
            cout<<"printing the distance array "<<endl;
             for(auto i:dist){
                cout<<i <<" ";
             }
     }


     void DijkstraShortestDis(int n, int src, int dest){
        vector<int>dist(n+1, INT_MAX);
         set<pair<int,int>> st;

        //  initial state maintaine -> (0, src)

        st.insert({0, src});
        dist[src]= 0;

        // distance updation logic

        while(!st.empty()){
            auto topElement = st.begin();
            pair<int,int> topPair = *topElement;
            int topDist = topPair.first;
            int topNode = topPair.second;
            // remove the topNode
            st.erase(st.begin()); 
            
            // update distnce of nabour

            for(pair<int,int> nbrPair : adjList[topNode]){
                int nbrNode = nbrPair.first;
                int nbrDist = nbrPair.second;

                if(topDist + nbrDist < dist[nbrNode]){
                    dist[nbrNode] = topDist + nbrDist;
                    // found a new shorter distance
                    // now update :
                    //    set ki entry

                    auto previousEntry = st.find({dist[nbrDist],nbrNode});
                    if(previousEntry != st.end()){
                        // entry present in set
                        st.erase(previousEntry);
                    }

                    // dist ka entry
                    dist[nbrNode] = topDist + nbrDist;
                    st.insert({dist[nbrNode], nbrNode});
                }
            }
            
        }
        cout<<"sortest distance from source from " <<src <<" Node to "<<dest<<" Node : "<<
            dist[dest]<<endl; 

     } 

     void printAdjList(){
        for(auto i:adjList){
            cout<<i.first<<": { ";
            for(auto nbr:i.second){
                cout<<"("<<nbr.first<<" , "<<nbr.second<<") ";
            }
            cout<<"}"<<endl;
        }
     }

};

int main(){
    Graph g;
    g.addEdge(0,1,5,1);
    g.addEdge(0,2,3,1);
    g.addEdge(1,3,3,1);
    g.addEdge(2,3,5,1);
    g.addEdge(2,4,6,1);
    g.addEdge(2,1,2,1);
    g.addEdge(4,3,1,1);

    g.printAdjList();

    int src = 0;
    stack<int>topoOrder;
    unordered_map<int, bool>vis;
    g.topoSortDFS(src, topoOrder, vis);


    cout<<"printing toptlogical order: "<<endl;

    // while(!topoOrder.empty()){
    //     cout<<topoOrder.top()<<" ";
    //     topoOrder.pop();
    // }
    int n = 5;
    g.shortestPathDFS(topoOrder,n);
  cout<<endl<<endl;
    g.DijkstraShortestDis(7,0,3);
    cout<<endl<<endl;


}
#include <iostream>
#include <unordered_map>
#include <list>
#include <map>
#include <stack>
#include <queue>
#include <algorithm>

using namespace std;

class Graph{
    public:
      unordered_map<int, list<int>>adjList;

      void addEdge(int u, int v, bool direction){
            //  direction 0-> undirected , 1-> directed
            if(direction == 1){
                adjList[u].push_back(v);
            }
            else{
                adjList[u].push_back(v);
                adjList[v].push_back(u);
            }
      }

      void topoSortDFS(int src, map<int, bool>& vis, stack<int>& st){
          vis[src] = true;
          
          for(auto nbr : adjList[src]){
            if(!vis[nbr]){
                topoSortDFS(nbr,vis, st);
            } 
          }
          st.push(src);
      }


      void toposortBFS(int n){
        queue<int>q;
        map<int,int>indegree;
        // initilized the indegree
        for(auto i: adjList){
           for(auto nbr :i.second){
              indegree[nbr]++;
           } 
        }
        // push all zero indegree node into queue

        for(int  node=0; node<n; node++){
           if(indegree[node] == 0){
             q.push(node);
           }
        }

        //BFS chalate hai
        while(!q.empty()){
            int frontNode = q.front();
            q.pop();
            cout<<frontNode<<", ";
            for(auto nbr:adjList[frontNode]){
                indegree[nbr]--;

                // check for zero
                if(indegree[nbr] == 0){
                    q.push(nbr);
                }
            }
        } 

      }


      void sortestpathBFS(int src, int dest){
        queue<int>q;
        map<int, bool>visited;
        map<int, int> parents;

        q.push(src);
        visited[src] = true;
        parents[src] = -1;
        
        while(!q.empty()){
            int frontNode = q.front();
            q.pop();

            for(auto nbr: adjList[frontNode]){
                if(!visited[nbr]){
                    q.push(nbr);
                    parents[nbr] = frontNode;
                    visited[nbr] = true;
                }
            }
        }
        // parent array tyar hoga
        vector<int>ans;
        while(dest != -1){
            ans.push_back(dest);
            dest = parents[dest];
        }
        reverse(ans.begin(), ans.end());

        // printing the ans-> sortest path

        for(auto i : ans){
            cout<<i<<" ";
        }
      }



      void printAdjList(){
        for(auto i:adjList){
            cout<<i.first<<": {";
            for(auto j:i.second){
                cout<<j<<",";
            }
            cout<<"}"<<endl;
        }
      }
};


int main(){
    Graph g;
    // g.addEdge(0,1,1);
    // g.addEdge(1,2,1);
    // g.addEdge(2,3,1);
    // g.addEdge(3,4,1);
    // g.addEdge(3,5,1);
    // g.addEdge(4,6,1);
    // g.addEdge(5,6,1);
    // g.addEdge(6,7,1);

    // g.printAdjList();

    // int n =8;
    // map<int, bool>vis;
    // stack<int>st;

    // for(int node = 0; node<n; node++){
    //     if(!vis[node]){
    //         g.topoSortDFS(node, vis, st);
    //     }
    // }

    // cout<<"printing the topology order : "<<endl;

    // while(!st.empty()){
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }

    // cout<<endl<<"printing the topology by BFS"<<endl;
    //  g.toposortBFS(n);



    g.addEdge(0,4,0);
    g.addEdge(4,1,0);
    g.addEdge(1,5,0);
    g.addEdge(0,3,0);
    g.addEdge(3,5,0);
    g.addEdge(0,6,0);
    g.addEdge(6,2,0);
    g.addEdge(2,5,0);

    int n = 8;
    int src = 0;
    int dest = 5;

    g.sortestpathBFS(src, dest);


}
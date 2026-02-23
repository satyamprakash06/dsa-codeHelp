#include <iostream>
#include <vector>
#include <list>
#include <unordered_map>


using namespace std;

// class Graph{
//     public:
//       unordered_map<int, list<int>>adjList;
//       void addEdge(int u, int v, bool direction){
//         // direction ->0 -> undirected
//         // direction ->1 -> directed
//         if(direction == 1){
//             // u se v ki taraf ek edge hai
//             //  u -> v
//             adjList[u].push_back(v);
//         }
//         else{
//             // direction == 0
//             // u ->v
//             adjList[u].push_back(v);
//             // v -> u
//             adjList[v].push_back(u);
//         }

//         // just for the understanding printing of every step of graph
//         cout<<"printing AdjList"<<endl;
//         printAdjList();
//         cout<<endl;
//       }


//       void printAdjList(){
//         for(auto i: adjList){
//             cout<<i.first <<"-> {";
//             for(auto neighbour : i.second){
//                 cout<<neighbour <<", ";
//             }
//             cout<<"}"<<endl;
//         }
//       }
// };

template<typename T>
 class Graph{
    public:
      unordered_map<T, list<pair<T,int>>>adjList;

       void addEdge(T u, T v, int wt, bool direction){
        //   direction == 0 -> undirected
        //   direction == 1 -> directed
          if(direction == 1){
            adjList[u].push_back({v,wt});
          }
          else{
            // direction == 0
            // u -> v
            adjList[u].push_back({v,wt});
            // v-> u
            adjList[v].push_back({u,wt});
          }

          cout<<"printing List"<<endl;
          printAdjList();
          cout<<endl;
       }

       void printAdjList(){
        for(auto i : adjList){
            cout<<i.first<<": {";
            for(pair<T,int>p : i.second){
                cout<<"{"<<p.first<<","<<p.second<<"}, ";
            } 
             cout<<"}"<<endl; 
        }
       
       }
 };

int main(){
    // Graph g;
    // g.addEdge(0,1,0);
    // g.addEdge(1,2,0);
    // g.addEdge(1,3,0);
    // g.addEdge(2,3,0);

    Graph <int> g;
    g.addEdge(1,2,10,0);
    g.addEdge(2,3,20,0);
    g.addEdge(2,4,25,0);
    g.addEdge(3,4,30,0);

    return 0;
}
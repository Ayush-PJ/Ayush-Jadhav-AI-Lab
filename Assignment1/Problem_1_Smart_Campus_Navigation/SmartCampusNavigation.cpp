#include <bits/stdc++.h>
using namespace std;
struct Edge { int to, cost; bool blocked=false; };
struct Result { bool found=false; vector<int> path; int cost=0, expanded=0; double ms=0; };
struct Graph {
    vector<string> name; vector<vector<Edge>> adj; vector<int> heuristic;
    Graph(vector<string> n, vector<int> h):name(move(n)),adj(name.size()),heuristic(move(h)){}
    void add(int u,int v,int w){adj[u].push_back({v,w,false});adj[v].push_back({u,w,false});}
    void toggle(int u,int v){bool ok=false; for(auto &e:adj[u])if(e.to==v){e.blocked=!e.blocked;ok=true;} for(auto &e:adj[v])if(e.to==u)e.blocked=!e.blocked; if(!ok)cout<<"No direct connection exists.\n";else cout<<"Connection status toggled.\n";}
};
static vector<int> buildPath(int goal,const vector<int>&par){vector<int>p;for(int x=goal;x!=-1;x=par[x])p.push_back(x);reverse(p.begin(),p.end());return p;}
Result searchGraph(const Graph&g,int s,int t,const string&alg,int depthLimit=99){
    Result r; auto st=chrono::steady_clock::now(); int n=g.name.size(); vector<int>par(n,-1),dist(n,INT_MAX); vector<char>seen(n,false);
    if(alg=="BFS"||alg=="DFS"||alg=="DLS"){
        if(alg=="BFS") { queue<int>q;q.push(s);seen[s]=true;while(!q.empty()){int u=q.front();q.pop();r.expanded++;if(u==t){r.found=true;break;}for(auto e:g.adj[u])if(!e.blocked&&!seen[e.to]){seen[e.to]=true;par[e.to]=u;q.push(e.to);}} }
        else { vector<tuple<int,int,int>> stack{{s,0,-1}};vector<int>bestDepth(n,INT_MAX);while(!stack.empty()){auto [u,d,p]=stack.back();stack.pop_back();if(d>depthLimit||d>=bestDepth[u])continue;bestDepth[u]=d;par[u]=p;r.expanded++;if(u==t){r.found=true;break;}for(auto it=g.adj[u].rbegin();it!=g.adj[u].rend();++it)if(!it->blocked&&d+1<=depthLimit)stack.push_back({it->to,d+1,u});} }
        if(r.found){r.path=buildPath(t,par);for(size_t i=1;i<r.path.size();++i){int u=r.path[i-1],v=r.path[i];for(auto e:g.adj[u])if(e.to==v){r.cost+=e.cost;break;}}}
    } else {
        struct Q{int f,g,u;bool operator>(const Q&o)const{return f>o.f;}}; priority_queue<Q,vector<Q>,greater<Q>>pq;dist[s]=0;pq.push({alg=="Greedy"?g.heuristic[s]:(alg=="UCS"?0:g.heuristic[s]),0,s});
        while(!pq.empty()){auto x=pq.top();pq.pop();int u=x.u;if(x.g!=dist[u])continue;r.expanded++;if(u==t){r.found=true;break;}for(auto e:g.adj[u])if(!e.blocked){int ng=x.g+e.cost;if(ng<dist[e.to]){dist[e.to]=ng;par[e.to]=u;int h=g.heuristic[e.to];pq.push({alg=="Greedy"?h:(alg=="UCS"?ng:ng+h),ng,e.to});}}}
        if(r.found){r.path=buildPath(t,par);r.cost=dist[t];}
    }
    r.ms=chrono::duration<double,milli>(chrono::steady_clock::now()-st).count();return r;
}
void show(const Graph&g,const Result&r,const string&alg){cout<<"\n"<<alg<<"\nStatus: "<<(r.found?"GOAL REACHED":"GOAL MISSED")<<"\n";if(r.found){cout<<"Path: ";for(size_t i=0;i<r.path.size();++i)cout<<(i?" -> ":"")<<g.name[r.path[i]];cout<<"\nCost/Distance: "<<r.cost<<"\nHops: "<<r.path.size()-1<<"\n";}cout<<"Nodes expanded: "<<r.expanded<<"\nTime: "<<fixed<<setprecision(3)<<r.ms<<" ms\n";}
int main(){
    Graph g({"Hostel","Cafeteria","Sports Complex","Academic Block","Auditorium","Library","Research Annex"},{330,230,350,90,200,0,999});
    for(auto [u,v,w]:vector<tuple<int,int,int>>{{0,2,300},{0,1,120},{2,4,250},{2,5,400},{1,3,150},{1,4,180},{3,5,100},{4,5,220}})g.add(u,v,w);
    int start=0,goal=5; int choice;
    while(true){cout<<"\n===== SMART CAMPUS NAVIGATION =====\n1. Display locations\n2. Run one algorithm\n3. Compare all algorithms\n4. Block/unblock connection\n5. Set start and goal\n0. Exit\nChoice: ";if(!(cin>>choice))return 0;if(choice==0)break;
      if(choice==1){for(int i=0;i<(int)g.name.size();++i)cout<<i<<". "<<g.name[i]<<" (h="<<g.heuristic[i]<<")\n";}
      else if(choice==2){cout<<"Algorithm (BFS, DFS, DLS, Greedy, A*): ";string a;cin>>a;if(a=="DLS"){int d;cout<<"Depth limit: ";cin>>d;show(g,searchGraph(g,start,goal,a,d),a);}else show(g,searchGraph(g,start,goal,a),a);}
      else if(choice==3){for(string a:{"BFS","DFS","DLS","Greedy","A*"})show(g,searchGraph(g,start,goal,a),a);}
      else if(choice==4){int u,v;cout<<"Enter endpoint IDs: ";cin>>u>>v;if(u>=0&&v>=0&&u<(int)g.name.size()&&v<(int)g.name.size())g.toggle(u,v);else cout<<"Invalid IDs.\n";}
      else if(choice==5){cout<<"Start ID and goal ID: ";cin>>start>>goal;if(start<0||goal<0||start>=(int)g.name.size()||goal>=(int)g.name.size()){cout<<"Invalid IDs; reset to defaults.\n";start=0;goal=5;}}
      else cout<<"Invalid option.\n";
    }
}
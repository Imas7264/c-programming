#include <stdio.h>
#include <stdlib.h>

struct G
{
 int V, E;
 struct Ed* edge;
};

struct Ed
{int s, d, w;};

typedef struct G G;
typedef struct Ed Ed;

G* createGraph(int V, int E);
void BellmanFord(G* graph, int source);

void main()
{
 int V, E, source;
 printf("Enter no. of vertices & edges in the graph: ");
 scanf("%d %d", &V, &E);

 G* graph = createGraph(V, E);

 for(int i=0; i<E; i++)
 {
  printf("Enter the source, destination & weight of edge %d respectively: ", i+1);
  scanf("%d %d %d", &graph->edge[i].s, &graph->edge[i].d, &graph->edge[i].w);
 }

 printf("Enter source vertex: ");
 scanf("%d", &source);

 BellmanFord(graph, source);
}

G* createGraph(int V, int E)
{
 G* graph = (G*) malloc(sizeof(G));
 graph->V = V;
 graph->E = E;

 graph->edge = (Ed*) malloc(E*sizeof(Ed));

 return graph;
}

void BellmanFord(G* graph, int source)
{
 int V = graph->V;
 int E = graph->E;

 int soln[V];
 for(int i=1; i<V; i++)
 {soln[i]=999;}
 soln[source-1]=0;

 for(int i=0; i<V-1; i++)
 {
  for(int j=0; j<E; j++)
  {
   int u = graph->edge[j].s - 1;
   int v = graph->edge[j].d - 1;
   int w = graph->edge[j].w;

   if((soln[u] + w) < soln[v])
   {soln[v] = soln[u] + w;}
  }
 }

 for(int i=0; i<E; i++)
 {
  int u = graph->edge[i].s-1;
  int v = graph->edge[i].d-1;
  int w = graph->edge[i].w;

  if(soln[u] + w < soln[v])
  {printf("The graph is invalid!!!\n"); exit(0);}
 }

 printf("The final solution is:\n");
 for(int i=0; i<V; i++)
 {printf("%d\t", soln[i]);}
}
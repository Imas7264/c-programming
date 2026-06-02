#include <stdio.h>
#include <stdlib.h>

int n, i, j, graph[9][9], mst[9][9];
int min, m_cost=0, ne=1, u, v, a, b, p[9];
int find(int x);
int uni(int x, int y);

void main()
{
 printf("Enter no. of vertices(<10): ");
 scanf("%d", &n);

 printf("Initialize the graph:\n");
 for(i=0; i<n; i++)
 {
  p[i] = i;
  graph[i][i]=mst[i][i]=999;
  for(j=i+1; j<n; j++)
  {
   printf("Enter value of edge (%d, %d) (999 if no edge): ", i+1, j+1);
   scanf("%d", &graph[i][j]);
   graph[j][i] = graph[i][j];
   mst[j][i] = mst[i][j] = 999;
  }
 }

 printf("Entered graph:\n");
 for(i=0; i<n; i++)
 {
  for(j=0; j<n; j++)
  {printf("%d\t", graph[i][j]);}
  printf("\n");
 }

 while(ne<n)
 {
  min=999;
  
  for(i=0; i<n; i++)
  {
   for(j=i+1; j<n; j++)
   {
    if(min>graph[i][j])
    {
     min=graph[i][j];
     a=u=i;
     b=v=j;
    }
   }
  }

  u = find(u);
  v = find(v);

  if(uni(u, v))
  {
   printf("The edge (%d, %d) is considered with weight %d.\n", a+1, b+1, graph[a][b]);
   ne++;
   m_cost += min;
   mst[a][b] = mst[b][a] = graph[a][b];
  }
  graph[a][b]=graph[b][a]=999;
 }

 printf("Minimum spanning tree:\n");
 for(i=0; i<n; i++)
 {
  for(j=0; j<n; j++)
  {printf("%d\t", mst[i][j]);}
  printf("\n");
 }

 printf("Minimum cost is %d.", m_cost);
}

int find(int x)
{
 if (p[x] != x)
 {p[x] = find(p[x]);}
 return p[x];
}

int uni(int x, int y)
{
 if(x!=y)
 {p[y]=x; return 1;}

 return 0;
}
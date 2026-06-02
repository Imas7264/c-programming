#include <stdio.h>

int n, graph[9][9];

void Floyd_Warshall();

void main()
{
 printf("Enter the no. of vertices: ");
 scanf("%d", &n);

 printf("Enter the graph:\n");
 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n; j++)
  {
   if(i==j)
   {graph[i][j] = 0; continue;}
   printf("Enter the edge [%d, %d](999 if no edge): ", i+1, j+1);
   scanf("%d", &graph[i][j]);
  }
 }

 printf("Entered graph:\n");
 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n; j++)
  {printf("%d\t", graph[i][j]);}
  printf("\n");
 }

 Floyd_Warshall();

 printf("Shortest distance to each vertex:\n");
 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n; j++)
  {printf("%d\t", graph[i][j]);}
  printf("\n");
 }
}

void Floyd_Warshall()
{
 for(int k=0; k<n; k++)
 {
  for(int i=0; i<n; i++)
  {
   for(int j=0; j<n; j++)
   {
    if(graph[i][j] > graph[i][k]+graph[k][j])
    {graph[i][j] = graph[i][k]+graph[k][j];}
   }
  }
 }
}
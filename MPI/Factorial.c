#include <stdio.h>
#include <mpi.h>

int main(int argc, char *argv[])
{
 int rank, size, lower, upper, n;
 long long fact=1, gfact=1;

 MPI_Init(&argc, &argv);

 MPI_Comm_size(MPI_COMM_WORLD, &size);
 MPI_Comm_rank(MPI_COMM_WORLD, &rank);

 if(rank == 0)
 {
  printf("Enter an integer: ");
  fflush(stdout);
  scanf("%d", &n);
 }

 MPI_Bcast(&n, 1, MPI_INT, 0, MPI_COMM_WORLD);

 lower = (rank * (n/size)) + 1;
 
 if(rank == size-1)
 {upper = n;}
 else
 {upper = (rank + 1) * (n/size);}

 for(int i=lower; i<=upper; i++)
 {fact *= i;}

 MPI_Reduce(&fact, &gfact, 1, MPI_LONG_LONG, MPI_PROD, 0, MPI_COMM_WORLD);

 if(rank == 0)
 {printf("The factorial is %lld\n", gfact);}

 MPI_Finalize();

 return 0;
}


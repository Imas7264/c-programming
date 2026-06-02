#include <stdio.h>
#include <mpi.h>

int main(int argc, char *argv[])
{
 int rank, size, lower, upper, n = 10;
 int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
 long long sum=0, gsum=0;
 double start, end;

 MPI_Init(&argc, &argv);

 MPI_Comm_size(MPI_COMM_WORLD, &size);
 MPI_Comm_rank(MPI_COMM_WORLD, &rank);

 // if(rank == 0)
 // {
 //  printf("Enter an integer: ");
 //  fflush(stdout);
 //  scanf("%d", &n);
 // }

 start = MPI_Wtime();

 // MPI_Bcast(&n, 1, MPI_INT, 0, MPI_COMM_WORLD);

 lower = (rank * (n/size)) + 1;
 
 if(rank == size-1)
 {upper = n;}
 else
 {upper = (rank + 1) * (n/size);}

 for(int i=lower; i<=upper; i++)
 {sum += arr[i-1];}

 MPI_Reduce(&sum, &gsum, 1, MPI_LONG_LONG, MPI_SUM, 0, MPI_COMM_WORLD);

 if(rank == 0)
 {
  end = MPI_Wtime();
  printf("The sum is %lld\n", gsum);
  printf("Total time elapsed: %llf\n", end-start);
 }

 MPI_Finalize();

 return 0;
}


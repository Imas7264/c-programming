#include <stdio.h>
#include <errno.h>
#include <string.h>

int main(void)
{
 FILE *fh;

 printf("Errno before: %d\n", errno);

 fh = fopen("dne.txt", "r");
 if (fh == NULL)
 {
  fprintf(stderr, "Errno after: %d\n", errno);
  perror("Error msg");
  fprintf(stderr, "Error msg: %s\n", strerror(errno) );
 }
 else
 {fclose(fh);}

return 0;
}
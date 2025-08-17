#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char *argv[])
{
  if(argc != 2) {
    fprintf(2, "Usage: sleep <ticks>\n");
    exit(1);
  }
  
  int val = atoi(argv[1]);
  if(val <= 0) {
    fprintf(2, "Error: ticks must be positive\n");
    exit(1);
  }
  
  sleep(val);
  exit(0);
}
/*
 * Program: Battlefield 1942
 * Function: DOSPath2FSRef
 * Entry: 000095a0
 * Naming: semantic
 */


/* DOSPath2FSRef(char const*, FSRef*, unsigned char*) */

void DOSPath2FSRef(char *param_1,FSRef *param_2,uchar *param_3)

{
  char acStack_410 [1040];
  
  DOS2MacPath(param_1,acStack_410,0,0);
  MacPath2FSRef(acStack_410,param_2,param_3);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: DOSPath2XFSRef
 * Entry: 000098bc
 * Naming: semantic
 */


/* DOSPath2XFSRef(char const*, XFSRef*) */

void DOSPath2XFSRef(char *param_1,XFSRef *param_2)

{
  char acStack_410 [1040];
  
  DOS2MacPath(param_1,acStack_410,0,0);
  MacPath2XFSRef(acStack_410,param_2);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: DOS2MacPathi
 * Entry: 000094dc
 * Naming: semantic
 */


/* DOS2MacPathi(char*, unsigned long, unsigned long) */

char * DOS2MacPathi(char *param_1,ulong param_2,ulong param_3)

{
  char acStack_410 [1040];
  
  DOS2MacPath(param_1,acStack_410,param_2,param_3);
  _strcpy(param_1,acStack_410);
  return param_1;
}



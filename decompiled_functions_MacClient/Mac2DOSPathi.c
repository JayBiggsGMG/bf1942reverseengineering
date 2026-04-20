/*
 * Program: Battlefield 1942
 * Function: Mac2DOSPathi
 * Entry: 00009524
 * Naming: semantic
 */


/* Mac2DOSPathi(char*, unsigned long, unsigned long) */

char * Mac2DOSPathi(char *param_1,ulong param_2,ulong param_3)

{
  char acStack_410 [1040];
  
  Mac2DOSPath(param_1,acStack_410,param_2,param_3);
  _strcpy(param_1,acStack_410);
  return param_1;
}



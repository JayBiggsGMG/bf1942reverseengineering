/*
 * Program: Battlefield 1942
 * Function: setRW
 * Entry: 007ef1d0
 * Naming: semantic
 */


/* setRW(char*) */

int setRW(char *param_1)

{
  int iVar1;
  
  iVar1 = _chmod(param_1,0x1ff);
  return iVar1;
}



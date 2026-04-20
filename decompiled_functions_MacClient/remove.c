/*
 * Program: Battlefield 1942
 * Function: _remove
 * Entry: 0000bf00
 * Naming: semantic
 */


int _remove(char *param_1)

{
  uint uVar1;
  char acStack_400 [1024];
  
  DOS2MacPath(param_1,acStack_400,0,0);
  uVar1 = ___delete_file(acStack_400);
  return (int)(-uVar1 | uVar1) >> 0x1f;
}



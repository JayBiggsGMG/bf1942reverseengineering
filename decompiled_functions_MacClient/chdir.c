/*
 * Program: Battlefield 1942
 * Function: _chdir
 * Entry: 00006fd0
 * Naming: semantic
 */


int _chdir(char *param_1)

{
  int iVar1;
  uchar auStack_400 [1024];
  
  DOS2POSIXPath(param_1,auStack_400,0);
  internal_SetVolFromPath(auStack_400);
  iVar1 = _internal_chdir(auStack_400);
  return iVar1;
}



/*
 * Program: Battlefield 1942
 * Function: _closesocket
 * Entry: 000281f0
 * Naming: semantic
 */


int _closesocket(int param_1)

{
  int iVar1;
  
  iVar1 = _close(param_1);
  return iVar1;
}



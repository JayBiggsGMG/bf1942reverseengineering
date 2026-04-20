/*
 * Program: Battlefield 1942
 * Function: _srand
 * Entry: 00798b8c
 * Naming: semantic
 */


void _srand(uint param_1)

{
  int iVar1;
  
  iVar1 = ___msl_GetThreadLocalData();
  *(uint *)(iVar1 + 8) = param_1;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: std::swap<int>
 * Entry: 008d9ebc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::swap<int>(int&, int&) */

void std::swap<int>(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = iVar1;
  return;
}



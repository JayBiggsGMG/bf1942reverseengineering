/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::calcSmallestPow2
 * Entry: 002247e8
 * Naming: semantic
 */


/* dice::ref2::rend::calcSmallestPow2(int) */

int dice::ref2::rend::calcSmallestPow2(int param_1)

{
  int iVar1;
  
  for (iVar1 = 1; iVar1 < param_1; iVar1 = iVar1 << 1) {
  }
  return iVar1;
}



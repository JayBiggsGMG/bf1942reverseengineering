/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2a1c
 * Entry: 006a2a1c
 * Naming: address-based
 */


bool FUN_006a2a1c(uint *param_1)

{
  uint *in_ECX;
  bool bVar1;
  
  bVar1 = *in_ECX < *param_1;
  if (*in_ECX == *param_1) {
    bVar1 = in_ECX[1] < param_1[1];
  }
  return bVar1;
}



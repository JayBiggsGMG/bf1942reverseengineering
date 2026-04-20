/*
 * Program: BF1942_r.exe
 * Function: FUN_004914a1
 * Entry: 004914a1
 * Naming: address-based
 */


void FUN_004914a1(int param_1)

{
  int in_ECX;
  
  if (-1 < param_1) {
    *(int *)(in_ECX + 0x50) = param_1;
  }
  return;
}



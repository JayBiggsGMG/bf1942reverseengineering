/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee013
 * Entry: 005ee013
 * Naming: address-based
 */


void FUN_005ee013(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1fc) < 1) {
    *(int *)(in_ECX + 0x1fc) = param_1;
  }
  return;
}



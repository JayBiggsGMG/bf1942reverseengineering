/*
 * Program: BF1942_r.exe
 * Function: FUN_005f03c8
 * Entry: 005f03c8
 * Naming: address-based
 */


void FUN_005f03c8(int param_1)

{
  int in_ECX;
  
  if (5 < param_1) {
    param_1 = 5;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  *(int *)(in_ECX + 0x410) = param_1;
  return;
}



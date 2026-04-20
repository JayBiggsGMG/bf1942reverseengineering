/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a0bd
 * Entry: 0056a0bd
 * Naming: address-based
 */


void FUN_0056a0bd(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    FUN_006ae546(0);
  }
  else {
    FUN_006afe01(*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x2a4 + param_1 * 4));
  }
  return;
}



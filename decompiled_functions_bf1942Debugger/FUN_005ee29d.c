/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee29d
 * Entry: 005ee29d
 * Naming: address-based
 */


void FUN_005ee29d(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 500))) {
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1e8) + param_2 * 4) + 0x84) = param_1;
  }
  return;
}



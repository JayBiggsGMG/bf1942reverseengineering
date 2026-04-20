/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc3e8
 * Entry: 005cc3e8
 * Naming: address-based
 */


void FUN_005cc3e8(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x120) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 300) = 0x3f800000;
  }
  return;
}



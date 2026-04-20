/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b42c
 * Entry: 0090b42c
 * Naming: address-based
 */


void FUN_0090b42c(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *(int *)(in_ECX + 4) = param_1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x10) + 0xc) = param_1;
    }
  }
  return;
}



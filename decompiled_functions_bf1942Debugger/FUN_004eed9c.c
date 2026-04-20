/*
 * Program: BF1942_r.exe
 * Function: FUN_004eed9c
 * Entry: 004eed9c
 * Naming: address-based
 */


void FUN_004eed9c(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    *in_ECX = param_1;
  }
  else {
    *(int *)(in_ECX[1] + 0x3c) = param_1;
  }
  in_ECX[1] = param_1;
  return;
}



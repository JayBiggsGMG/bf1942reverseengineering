/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0c1e
 * Entry: 004d0c1e
 * Naming: address-based
 */


void FUN_004d0c1e(undefined4 param_1)

{
  int *in_ECX;
  code *in_EDX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *in_ECX) {
    do {
      (*in_EDX)(in_ECX[2] * iVar1 + in_ECX[5],param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *in_ECX);
  }
  return;
}



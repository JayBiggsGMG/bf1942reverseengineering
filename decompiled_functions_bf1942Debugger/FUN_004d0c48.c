/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0c48
 * Entry: 004d0c48
 * Naming: address-based
 */


void FUN_004d0c48(undefined4 param_1)

{
  int *in_ECX;
  code *in_EDX;
  int iVar1;
  
  iVar1 = *in_ECX;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (*in_EDX)(in_ECX[2] * iVar1 + in_ECX[5],param_1);
  }
  return;
}



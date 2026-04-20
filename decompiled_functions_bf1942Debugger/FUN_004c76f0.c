/*
 * Program: BF1942_r.exe
 * Function: FUN_004c76f0
 * Entry: 004c76f0
 * Naming: address-based
 */


void FUN_004c76f0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_004d0c48(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  return;
}



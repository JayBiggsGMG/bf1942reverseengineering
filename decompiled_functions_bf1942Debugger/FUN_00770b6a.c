/*
 * Program: BF1942_r.exe
 * Function: FUN_00770b6a
 * Entry: 00770b6a
 * Naming: address-based
 */


void FUN_00770b6a(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *(undefined2 *)in_ECX = param_1;
  for (iVar1 = 7; in_ECX = in_ECX + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_2;
    param_2 = param_2 + 1;
  }
  return;
}



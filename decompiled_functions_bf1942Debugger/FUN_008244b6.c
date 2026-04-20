/*
 * Program: BF1942_r.exe
 * Function: FUN_008244b6
 * Entry: 008244b6
 * Naming: address-based
 */


void FUN_008244b6(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = param_2;
  for (iVar1 = 0x75; in_ECX = in_ECX + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
  }
  return;
}



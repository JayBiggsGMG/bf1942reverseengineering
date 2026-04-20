/*
 * Program: BF1942_r.exe
 * Function: FUN_008f986e
 * Entry: 008f986e
 * Naming: address-based
 */


void FUN_008f986e(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00909622(0);
  *in_ECX = &PTR_FUN_00bbaa44;
  puVar2 = in_ECX + 2;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



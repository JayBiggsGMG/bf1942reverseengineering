/*
 * Program: BF1942_r.exe
 * Function: FUN_00908327
 * Entry: 00908327
 * Naming: address-based
 */


void FUN_00908327(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00909622(0);
  *in_ECX = &PTR_FUN_00bbfc6c;
  puVar2 = in_ECX + 2;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(in_ECX + 7) = 1;
  return;
}



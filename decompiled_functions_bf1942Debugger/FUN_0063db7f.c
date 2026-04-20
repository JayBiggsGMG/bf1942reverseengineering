/*
 * Program: BF1942_r.exe
 * Function: FUN_0063db7f
 * Entry: 0063db7f
 * Naming: address-based
 */


void FUN_0063db7f(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0x3c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(in_ECX + 0x310) = 1;
  *(undefined1 *)(in_ECX + 0x312) = 1;
  return;
}



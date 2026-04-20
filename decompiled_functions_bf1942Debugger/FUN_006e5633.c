/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5633
 * Entry: 006e5633
 * Naming: address-based
 */


void FUN_006e5633(void)

{
  int in_ECX;
  int iVar1;
  
  while (*(int *)(in_ECX + 0x10) != 0) {
    FUN_006e51b9();
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4));
  }
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



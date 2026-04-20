/*
 * Program: BF1942_r.exe
 * Function: FUN_006a6d0c
 * Entry: 006a6d0c
 * Naming: address-based
 */


void FUN_006a6d0c(void)

{
  int in_ECX;
  int iVar1;
  
  while (*(int *)(in_ECX + 0x10) != 0) {
    FUN_006a6cf9();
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



/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7c71
 * Entry: 008a7c71
 * Naming: address-based
 */


void FUN_008a7c71(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(in_ECX + 8) + iVar3 * 4));
      iVar1 = thunk_FUN_00494e6c(0x40);
      if (iVar1 != 0) {
        FUN_008a7bc7();
      }
      uVar2 = FUN_008a7949();
      *(undefined4 *)(*(int *)(in_ECX + 8) + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 4));
  }
  return;
}



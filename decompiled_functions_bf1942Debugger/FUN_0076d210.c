/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d210
 * Entry: 0076d210
 * Naming: address-based
 */


void FUN_0076d210(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x20) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + 4 + uVar2 * 8);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        thunk_FUN_00494f3a(iVar3);
        iVar3 = iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x20));
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x18));
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x24));
  }
  if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0076d263. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x14) + 4))();
  return;
}



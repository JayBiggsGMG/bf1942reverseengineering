/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ab74
 * Entry: 0074ab74
 * Naming: address-based
 */


void FUN_0074ab74(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0xac) != 0) {
    uVar2 = 0;
    if (*(int *)(in_ECX + 0x48) != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 8 + *(int *)(in_ECX + 0xac));
        if (iVar1 != 0) {
          thunk_FUN_00494f9e(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar2 < *(uint *)(in_ECX + 0x48));
    }
    thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0xac));
    *(undefined4 *)(in_ECX + 0xac) = 0;
  }
  return;
}



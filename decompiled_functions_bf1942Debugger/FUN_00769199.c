/*
 * Program: BF1942_r.exe
 * Function: FUN_00769199
 * Entry: 00769199
 * Naming: address-based
 */


void FUN_00769199(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
    uVar2 = 0;
    if (*(int *)(in_ECX + 0x38) != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 0xc + *(int *)(in_ECX + 0x98));
        if (iVar1 != 0) {
          thunk_FUN_00494f9e(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x38;
      } while (uVar2 < *(uint *)(in_ECX + 0x38));
    }
    thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0x98));
    *(undefined4 *)(in_ECX + 0x98) = 0;
  }
  return;
}



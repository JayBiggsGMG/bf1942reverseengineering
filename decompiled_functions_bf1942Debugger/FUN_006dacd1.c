/*
 * Program: BF1942_r.exe
 * Function: FUN_006dacd1
 * Entry: 006dacd1
 * Naming: address-based
 */


void FUN_006dacd1(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if ((*(int *)(in_ECX + 0x94) != 0) && (iVar1 = *(int *)(in_ECX + 0x9c), iVar1 != 0)) {
    iVar2 = 0;
    if (iVar1 != 1 && -1 < iVar1 + -1) {
      do {
        iVar1 = *(int *)(in_ECX + 0x94) + iVar2 * 4;
        *(int *)(iVar1 + 4) = iVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX + 0x9c) + -1);
    }
    **(undefined4 **)(in_ECX + 0x94) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x94) + *(int *)(in_ECX + 0x9c) * 4) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_004f65c1
 * Entry: 004f65c1
 * Naming: address-based
 */


void FUN_004f65c1(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = FUN_004f5dcb();
  if (iVar1 != 0) {
    iVar1 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x5c) + iVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 0x10;
      uVar3 = FUN_004f5dcb();
    } while (uVar4 < uVar3);
  }
  return;
}



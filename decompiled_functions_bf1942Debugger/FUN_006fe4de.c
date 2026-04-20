/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe4de
 * Entry: 006fe4de
 * Naming: address-based
 */


int FUN_006fe4de(uint param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(in_ECX + 0x30);
  if (param_1 != 0) {
    do {
      iVar1 = FUN_006fe4ba(uVar3);
      iVar2 = iVar2 + iVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  return iVar2;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe412
 * Entry: 006fe412
 * Naming: address-based
 */


int FUN_006fe412(uint param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (param_1 != 0) {
    do {
      iVar1 = FUN_006fe3f2(uVar3);
      iVar2 = iVar2 + iVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  return iVar2;
}



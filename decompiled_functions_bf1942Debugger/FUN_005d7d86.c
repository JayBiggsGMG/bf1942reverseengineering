/*
 * Program: BF1942_r.exe
 * Function: FUN_005d7d86
 * Entry: 005d7d86
 * Naming: address-based
 */


uint FUN_005d7d86(int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  uVar3 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  iVar5 = *(int *)(*(int *)(in_ECX + 0x50) + 0x2d0);
  iVar6 = *(int *)(in_ECX + 0x50);
  if (iVar5 != 0) {
    iVar6 = iVar5;
  }
  iVar5 = *(int *)(iVar6 + 0x4c);
  iVar1 = *(int *)(in_ECX + 0x28);
  FUN_006035fe(&param_3,2);
  if ((param_3 & 1) != 0) {
    FUN_006039d4(*(int *)(*(int *)(in_ECX + 0x4c) + iVar1 * 0xc) + 1,0,*(int *)(iVar5 + 0x394) + 1);
  }
  if ((param_3 & 2) != 0) {
    FUN_006039d4(*(int *)(*(int *)(in_ECX + 0x4c) + 4 + iVar1 * 0xc) + 1,0,
                 *(int *)(iVar5 + 0x3a0) + 1);
  }
  piVar2 = *(int **)(iVar6 + 0x19c);
  if (*piVar2 < 1) {
    *(undefined1 *)(iVar6 + 0x2cd) = 1;
  }
  else {
    *(undefined1 *)(iVar6 + 0x2ce) = 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar5 = FUN_00603842();
    iVar5 = iVar5 - *(int *)(in_ECX + 0x30);
    DAT_00c4caac = DAT_00c4caac + iVar5;
    uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar4 = (uint)piVar2 & 0xffffff00;
  }
  return uVar4;
}



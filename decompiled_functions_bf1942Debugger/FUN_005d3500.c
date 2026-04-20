/*
 * Program: BF1942_r.exe
 * Function: FUN_005d3500
 * Entry: 005d3500
 * Naming: address-based
 */


undefined4 FUN_005d3500(int param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_00603842();
  iVar2 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  FUN_006035fe(&param_3,4);
  if ((param_3 & 2) != 0) {
    FUN_00604d29(iVar2 * 0x38 + 8 + *(int *)(in_ECX + 0x4c),0x3a03126f);
  }
  if ((param_3 & 1) != 0) {
    FUN_006043f6(iVar2 * 0x38 + 0x20 + *(int *)(in_ECX + 0x4c),0x20);
  }
  if ((param_3 & 4) != 0) {
    FUN_00603ae9(*(undefined4 *)(iVar2 * 0x38 + 0x30 + *(int *)(in_ECX + 0x4c)),8);
  }
  if ((param_3 & 8) != 0) {
    FUN_00603ab1(*(undefined1 *)(iVar2 * 0x38 + 0x34 + *(int *)(in_ECX + 0x4c)));
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar2 = FUN_00603842();
    iVar2 = iVar2 - *(int *)(in_ECX + 0x30);
    DAT_00c4ca58 = DAT_00c4ca58 + iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



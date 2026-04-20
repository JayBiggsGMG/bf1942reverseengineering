/*
 * Program: BF1942_r.exe
 * Function: FUN_005d68c5
 * Entry: 005d68c5
 * Naming: address-based
 */


uint FUN_005d68c5(int param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = FUN_00603842();
  iVar3 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  uVar2 = FUN_006035fe(&param_3,4);
  if ((param_3 & 1) != 0) {
    uVar2 = FUN_00603d41(iVar3 * 0x30 + 4 + *(int *)(in_ECX + 0x4c));
  }
  if ((param_3 & 2) != 0) {
    uVar2 = FUN_006039d4(*(int *)(iVar3 * 0x30 + 0x20 + *(int *)(in_ECX + 0x4c)) + 1,0,0x100);
  }
  if ((param_3 & 4) != 0) {
    uVar2 = FUN_00603ab1(*(undefined1 *)(iVar3 * 0x30 + 0x28 + *(int *)(in_ECX + 0x4c)));
  }
  if ((param_3 & 8) != 0) {
    uVar2 = FUN_006039d4(*(int *)(iVar3 * 0x30 + 0x2c + *(int *)(in_ECX + 0x4c)) + 1,0,8);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar3 = FUN_00603842();
    iVar3 = iVar3 - *(int *)(in_ECX + 0x30);
    DAT_00c4ca94 = DAT_00c4ca94 + iVar3;
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}



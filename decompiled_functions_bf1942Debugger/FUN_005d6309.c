/*
 * Program: BF1942_r.exe
 * Function: FUN_005d6309
 * Entry: 005d6309
 * Naming: address-based
 */


undefined4 FUN_005d6309(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_00603842();
  iVar2 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  FUN_00603903(param_3,5);
  if ((param_3 & 1) != 0) {
    FUN_00603d41(iVar2 * 0x30 + 4 + *(int *)(in_ECX + 0x4c));
  }
  if ((param_3 & 2) != 0) {
    FUN_006035fe(iVar2 * 0x30 + 0x20 + *(int *)(in_ECX + 0x4c),0x20);
  }
  if ((param_3 & 4) != 0) {
    FUN_006035fe(iVar2 * 0x30 + 0x24 + *(int *)(in_ECX + 0x4c),0x20);
  }
  if ((param_3 & 8) != 0) {
    FUN_00603ab1(*(undefined1 *)(iVar2 * 0x30 + 0x28 + *(int *)(in_ECX + 0x4c)));
  }
  if ((param_3 & 0x10) != 0) {
    FUN_006035fe(iVar2 * 0x30 + 0x2c + *(int *)(in_ECX + 0x4c),0x20);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar2 = FUN_00603842();
    iVar2 = iVar2 - *(int *)(in_ECX + 0x30);
    DAT_00c4ca7c = DAT_00c4ca7c + iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



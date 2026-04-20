/*
 * Program: BF1942_r.exe
 * Function: FUN_005c31a4
 * Entry: 005c31a4
 * Naming: address-based
 */


uint FUN_005c31a4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00603842();
  iVar3 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  uVar2 = FUN_006035fe(&param_3,1);
  if (param_3 != 0) {
    local_10 = 0;
    local_c = 0;
    iVar3 = iVar3 * 0x24;
    local_8 = 0;
    FUN_00604bfe(*(int *)(in_ECX + 0x4c) + 8 + iVar3,&local_10,0x3b03126f);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    uVar2 = FUN_00604bfe(*(int *)(in_ECX + 0x4c) + 0x14 + iVar3,&local_10,0x3b03126f);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar3 = FUN_00603842();
    iVar3 = iVar3 - *(int *)(in_ECX + 0x30);
    DAT_00c4c728 = DAT_00c4c728 + iVar3;
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}



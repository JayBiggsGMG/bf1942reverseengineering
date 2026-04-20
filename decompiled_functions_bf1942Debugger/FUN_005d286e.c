/*
 * Program: BF1942_r.exe
 * Function: FUN_005d286e
 * Entry: 005d286e
 * Naming: address-based
 */


undefined4 FUN_005d286e(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  
  uVar3 = FUN_00603842();
  iVar4 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  param_3 = param_3 & *(uint *)(in_ECX + 0x4c);
  FUN_00603842();
  FUN_006035fe(&param_3,7);
  iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x4c);
  if ((param_3 & 1) != 0) {
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 0x10 + *(int *)(in_ECX + 0x50)),0x10,0x43340000);
  }
  if ((param_3 & 2) != 0) {
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 0x14 + *(int *)(in_ECX + 0x50)),0x10,0x43340000);
  }
  if ((param_3 & 4) != 0) {
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 0x18 + *(int *)(in_ECX + 0x50)),0x10,0x43340000);
  }
  if ((param_3 & 8) != 0) {
    iVar2 = *(int *)(in_ECX + 0x50);
    fVar5 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar1 + 0x224));
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 4 + iVar2),0x10,(float)(fVar5 * (float10)16.0));
  }
  if ((param_3 & 0x10) != 0) {
    iVar2 = *(int *)(in_ECX + 0x50);
    fVar5 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar1 + 0x228));
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 8 + iVar2),0x10,(float)(fVar5 * (float10)16.0));
  }
  if ((param_3 & 0x20) != 0) {
    iVar2 = *(int *)(in_ECX + 0x50);
    fVar5 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar1 + 0x22c));
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 0xc + iVar2),0x10,(float)(fVar5 * (float10)16.0));
  }
  if ((param_3 & 0x40) != 0) {
    FUN_0060460c(*(undefined4 *)(iVar4 * 0x2c + 0x1c + *(int *)(in_ECX + 0x50)),0x10,0x42240000);
  }
  FUN_00603842();
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar4 = FUN_00603842();
    iVar4 = iVar4 - *(int *)(in_ECX + 0x30);
    DAT_00c4ca4c = DAT_00c4ca4c + iVar4;
    uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar3 = 0;
  }
  return uVar3;
}



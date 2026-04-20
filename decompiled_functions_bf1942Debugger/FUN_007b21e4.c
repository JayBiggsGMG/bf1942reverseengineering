/*
 * Program: BF1942_r.exe
 * Function: FUN_007b21e4
 * Entry: 007b21e4
 * Naming: address-based
 */


void FUN_007b21e4(char param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  if (param_1 == '\0') {
    iVar2 = *(int *)(in_ECX + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 0x88);
    iVar4 = *(int *)(iVar2 + 0x68);
    iVar2 = *(int *)(iVar2 + 0x70);
  }
  else {
    iVar2 = *(int *)(in_ECX + 8);
    uVar3 = *(uint *)(iVar2 + 0x48);
    iVar4 = *(int *)(iVar2 + 0x4c);
    iVar2 = *(int *)(iVar2 + 0x54);
  }
  if (uVar3 == 1) {
    uVar1 = 0x3e800000;
  }
  else if (uVar3 == 2) {
    uVar1 = 0x3f000000;
  }
  else if (uVar3 == 3) {
    uVar1 = 0x3f400000;
  }
  else if (uVar3 == 4) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0x3f000000;
  }
  *param_5 = uVar1;
  if (iVar4 == 1) {
    *param_2 = 1;
  }
  else {
    if (iVar4 == 2) {
      *param_2 = 3;
      *param_3 = 4;
      goto LAB_007b228e;
    }
    if (iVar4 == 3) {
      *param_2 = 1;
      *param_3 = 2;
      goto LAB_007b228e;
    }
    *param_2 = 1;
    if (iVar4 == 4) {
      *param_3 = 3;
      goto LAB_007b228e;
    }
  }
  *param_3 = 1;
LAB_007b228e:
  if (iVar2 == 1) {
    *param_4 = 1;
    return;
  }
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      *param_4 = 10;
      return;
    }
    if (iVar2 == 4) {
      *param_4 = 0x14;
      return;
    }
  }
  *param_4 = 5;
  return;
}



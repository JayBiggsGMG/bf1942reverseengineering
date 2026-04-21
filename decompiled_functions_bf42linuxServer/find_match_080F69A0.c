// Original: find_match
// Cleaned: find::match
// Address: 0x080F69A0


undefined4 find_match(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 in_ECX;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  
  if (param_4 == 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_3;
  }
  else {
    swd_accept(param_2,param_3 - param_4,in_ECX,in_ECX);
    unaff_EBX = (param_3 - param_4) + *(int *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = unaff_EBX;
  }
  *(undefined4 *)(param_2 + 0x1c) = 1;
  swd_findbest(param_2);
  iVar2 = *(int *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x20);
  pbVar3 = *(byte **)(iVar2 + 0x1c);
  if (pbVar3 < *(byte **)(iVar2 + 0x24)) {
    uVar5 = (uint)*pbVar3;
    *(byte **)(iVar2 + 0x1c) = pbVar3 + 1;
  }
  else {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
    if (*(int *)(param_2 + 0x24) != 0) {
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x40);
    uVar1 = *(uint *)(param_2 + 4);
    *(char *)(param_2 + 0x5c + uVar6) = (char)uVar5;
    if (uVar1 <= uVar6) goto LAB_080f6a18;
    *(char *)(uVar6 + *(int *)(param_2 + 0x50)) = (char)uVar5;
  }
  uVar6 = *(uint *)(param_2 + 0x40);
LAB_080f6a18:
  iVar2 = *(int *)(param_2 + 0x4c);
  *(uint *)(param_2 + 0x40) = uVar6 + 1;
  if (uVar6 + 1 == iVar2) {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  iVar4 = *(int *)(param_2 + 0x44) + 1;
  *(int *)(param_2 + 0x44) = iVar4;
  if (iVar4 == iVar2) {
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  iVar4 = *(int *)(param_2 + 0x48) + 1;
  *(int *)(param_2 + 0x48) = iVar4;
  if (iVar4 == iVar2) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (*(int *)(param_2 + 0x28) < 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    swd_exit(param_2);
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_2 + 0x24) + 1;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 4);
  if ((*(code **)(param_1 + 0x2c) != (code *)0x0) &&
     (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30))) {
    (**(code **)(param_1 + 0x2c))
              (*(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),unaff_EBX,unaff_EBX);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x400;
  }
  return 0;
}


// Function: FUN_0071f4a0
// Address: 0071f4a0


int __thiscall FUN_0071f4a0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_4 + 8);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc) - iVar1;
    iVar5 = iVar3 * 0x2aaaaaab;
    uVar4 = iVar3 / 0xc;
  }
  if (param_3 != 0) {
    if (iVar1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
    }
    if (0x15555555U - iVar5 < param_3) {
      iVar1 = FUN_004f1930();
      return iVar1;
    }
    if (iVar1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
    }
    if (uVar4 < iVar5 + param_3) {
      if (0x15555555 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
      }
      if (uVar4 < iVar1 + param_3) {
        iVar1 = FUN_0054edd0();
        uVar4 = iVar1 + param_3;
      }
      iVar5 = FUN_0045baf0();
      uVar2 = FUN_0071f3f0(*(undefined4 *)(param_1 + 4));
      FUN_0071f460(uVar2);
      iVar3 = FUN_0071f3f0(param_2);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar1;
        iVar6 = iVar3 / 0xc;
        iVar3 = -(iVar3 >> 0x1f);
      }
      if (iVar1 != 0) {
        iVar3 = FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar4 * 0xc + iVar5;
      *(uint *)(param_1 + 8) = iVar5 + (param_3 + iVar6) * 0xc;
      *(int *)(param_1 + 4) = iVar5;
      return iVar3;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0xc) < param_3) {
      FUN_0071f430(param_2);
      FUN_0071f460(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0xc;
    }
    else {
      uVar2 = FUN_0071f430(*(int *)(param_1 + 8) + param_3 * -0xc);
      *(undefined4 *)(param_1 + 8) = uVar2;
      FUN_00743de0(param_2);
    }
    iVar5 = FUN_00613670();
  }
  return iVar5;
}



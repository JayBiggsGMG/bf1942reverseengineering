// Function: FUN_007fb360
// Address: 007fb360


void __thiscall FUN_007fb360(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar6 = param_4 - param_3 >> 2;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (uVar6 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar5 < uVar6) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (uVar1 < iVar5 + uVar6) {
      if (0x3fffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar1 < iVar5 + uVar6) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        uVar1 = iVar2 + uVar6;
      }
      iVar5 = FUN_0045baf0(uVar1 * 4);
      uVar3 = FUN_007a6bf0(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      uVar3 = FUN_007a6bf0(param_3,param_4,uVar3);
      FUN_007a6bf0(param_2,*(undefined4 *)(param_1 + 8),uVar3);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 4 + iVar5;
      *(uint *)(param_1 + 8) = iVar5 + (uVar6 + iVar4) * 4;
      *(int *)(param_1 + 4) = iVar5;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_2 >> 2) < uVar6) {
      FUN_007a6bf0(param_2,iVar2,param_2 + uVar6 * 4);
      iVar2 = param_3 + (*(int *)(param_1 + 8) - param_2 >> 2) * 4;
      FUN_007a6bf0(iVar2,param_4,*(int *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 4;
      FUN_004f4d30(param_3,iVar2,param_2);
      return;
    }
    iVar5 = iVar2 + uVar6 * -4;
    uVar3 = FUN_007a6bf0(iVar5,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_007a6aa0(param_2,iVar5,iVar2);
    FUN_004f4d30(param_3,param_4,param_2);
  }
  return;
}



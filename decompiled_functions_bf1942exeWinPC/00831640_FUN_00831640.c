// Function: FUN_00831640
// Address: 00831640


void __thiscall FUN_00831640(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  param_4 = (undefined4 *)*param_4;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar4 < param_3) {
      FUN_00830760();
      return;
    }
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (uVar1 < iVar4 + param_3) {
      if (0x3fffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar1 < iVar4 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar4 = FUN_0045baf0(uVar1 * 4);
      uVar3 = FUN_007a6bf0(*(undefined4 *)(param_1 + 4),param_2,iVar4);
      uVar3 = FUN_007a6c20(uVar3,param_3,&param_4);
      FUN_007a6bf0(param_2,*(undefined4 *)(param_1 + 8),uVar3);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 4 + iVar4;
      *(uint *)(param_1 + 8) = iVar4 + (param_3 + iVar5) * 4;
      *(int *)(param_1 + 4) = iVar4;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_2 >> 2) < param_3) {
      FUN_007a6bf0(param_2,iVar2,param_3 * 4 + param_2);
      FUN_007a6c20(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 2),&param_4);
      iVar2 = *(int *)(param_1 + 8) + param_3 * 4;
      *(int *)(param_1 + 8) = iVar2;
      FUN_00556d90(param_2,iVar2 + param_3 * -4);
      return;
    }
    iVar4 = iVar2 + param_3 * -4;
    uVar3 = FUN_007a6bf0(iVar4,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_007a6aa0(param_2,iVar4,iVar2);
    FUN_00556d90(param_2,param_3 * 4 + param_2);
  }
  return;
}



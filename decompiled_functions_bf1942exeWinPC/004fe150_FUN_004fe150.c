// Function: FUN_004fe150
// Address: 004fe150


void __thiscall FUN_004fe150(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4[1];
  local_8 = *param_4;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 3;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 3;
    }
    if (0x1fffffffU - iVar5 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 3;
    }
    if (uVar1 < iVar5 + param_3) {
      if (0x1fffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 3;
      }
      if (uVar1 < iVar5 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 3;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar5 = FUN_0045baf0(uVar1 * 8);
      uVar3 = FUN_0056adb0(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      uVar3 = FUN_00597460(uVar3,param_3,&local_8);
      FUN_0056adb0(param_2,*(undefined4 *)(param_1 + 8),uVar3);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 3;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 8 + iVar5;
      *(uint *)(param_1 + 8) = iVar5 + (param_3 + iVar4) * 8;
      *(int *)(param_1 + 4) = iVar5;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_2 >> 3) < param_3) {
      FUN_0056adb0(param_2,iVar2,param_3 * 8 + param_2);
      FUN_00597460(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 3),&local_8);
      iVar2 = *(int *)(param_1 + 8) + param_3 * 8;
      *(int *)(param_1 + 8) = iVar2;
      FUN_0079c3e0(param_2,iVar2 + param_3 * -8);
      return;
    }
    iVar5 = iVar2 + param_3 * -8;
    uVar3 = FUN_0056adb0(iVar5,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_00743e10(param_2,iVar5,iVar2);
    FUN_0079c3e0(param_2,param_3 * 8 + param_2);
  }
  return;
}



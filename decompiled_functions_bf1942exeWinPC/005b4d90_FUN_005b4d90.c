// Function: FUN_005b4d90
// Address: 005b4d90


void __thiscall FUN_005b4d90(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_10 [16];
  
  FUN_005b3ef0();
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar5 < param_3) {
      FUN_004f1930();
      FUN_005b3c10();
      return;
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar1 < iVar5 + param_3) {
      if (0xfffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar1 < iVar5 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar5 = FUN_0045baf0();
      FUN_005b4990(*(undefined4 *)(param_1 + 4));
      FUN_005b4bc0(local_10);
      FUN_005b4990(param_2);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_005b4b60();
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 0x10 + iVar5;
      *(uint *)(param_1 + 8) = (param_3 + iVar3) * 0x10 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
      FUN_005b3c10();
      return;
    }
    if ((uint)(*(int *)(param_1 + 8) - param_2 >> 4) < param_3) {
      FUN_005b4c80(param_2);
      FUN_005b4cb0(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x10;
    }
    else {
      uVar4 = FUN_005b4c80(*(int *)(param_1 + 8) + param_3 * -0x10);
      *(undefined4 *)(param_1 + 8) = uVar4;
      FUN_005b42a0(param_2);
    }
    FUN_005b4270();
  }
  FUN_005b3c10();
  return;
}



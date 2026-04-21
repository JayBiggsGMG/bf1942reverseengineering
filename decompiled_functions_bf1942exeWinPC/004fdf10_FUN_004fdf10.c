// Function: FUN_004fdf10
// Address: 004fdf10


void __thiscall FUN_004fdf10(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_4;
  local_c = param_4[1];
  local_8 = param_4[2];
  local_4 = param_4[3];
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar4 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar1 < iVar4 + param_3) {
      if (0xfffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar1 < iVar4 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar4 = FUN_0045baf0();
      FUN_004f79c0(*(undefined4 *)(param_1 + 4));
      FUN_004f7da0(&local_10);
      FUN_004f79c0(param_2);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 0x10 + iVar4;
      *(uint *)(param_1 + 8) = (param_3 + iVar5) * 0x10 + iVar4;
      *(int *)(param_1 + 4) = iVar4;
      return;
    }
    if ((uint)(*(int *)(param_1 + 8) - param_2 >> 4) < param_3) {
      FUN_00629c50(param_2);
      FUN_00629c80(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x10;
    }
    else {
      uVar3 = FUN_00629c50(*(int *)(param_1 + 8) + param_3 * -0x10);
      *(undefined4 *)(param_1 + 8) = uVar3;
      FUN_00629b70(param_2);
    }
    FUN_004f7930();
  }
  return;
}



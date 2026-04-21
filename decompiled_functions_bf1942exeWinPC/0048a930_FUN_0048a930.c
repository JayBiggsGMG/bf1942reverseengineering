// Function: FUN_0048a930
// Address: 0048a930


void __thiscall FUN_0048a930(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4[0xd];
  local_38 = *param_4;
  iVar3 = *(int *)(param_1 + 4);
  local_34 = param_4[1];
  local_30 = param_4[2];
  local_2c = param_4[3];
  local_28 = param_4[4];
  local_24 = param_4[5];
  local_20 = param_4[6];
  local_1c = param_4[7];
  local_18 = param_4[8];
  local_14 = param_4[9];
  local_10 = param_4[10];
  local_c = param_4[0xb];
  local_8 = param_4[0xc];
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x38;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
    }
    if (0x4924924U - iVar2 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x4924924 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00487cc0();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      FUN_004882c0(*(undefined4 *)(param_1 + 4));
      FUN_00488460(&local_38);
      FUN_004882c0(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (iVar3 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x38 + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x38 + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x38) < param_3) {
      FUN_00489060(param_2);
      FUN_0048a840(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x38;
    }
    else {
      uVar1 = FUN_00489060(*(int *)(param_1 + 8) + param_3 * -0x38);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_00488430(param_2);
    }
    FUN_00488120();
  }
  return;
}



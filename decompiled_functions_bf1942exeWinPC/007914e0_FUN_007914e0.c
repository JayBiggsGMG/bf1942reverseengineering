// Function: FUN_007914e0
// Address: 007914e0


void __thiscall FUN_007914e0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_4[1];
  local_14 = *param_4;
  local_c = param_4[2];
  local_8 = param_4[3];
  local_4 = param_4[4];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x14;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x14;
    }
    if (0xcccccccU - iVar2 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x14;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0xccccccc - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x14;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_0063ef80();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0(uVar5 * 0x14);
      FUN_0078feb0(*(undefined4 *)(param_1 + 4),param_2,param_2);
      FUN_00790030(&local_14,param_1,param_2);
      FUN_0078feb0(param_2,*(undefined4 *)(param_1 + 8),param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x14;
      }
      if (iVar3 != 0) {
        FUN_0045bb60(iVar3);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x14 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + (param_3 + iVar4) * 0x14;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)((iVar3 - param_2) / 0x14) < param_3) {
      FUN_007903d0(param_2,iVar3,param_2 + param_3 * 0x14);
      FUN_007914b0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x14,
                   &local_14);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0x14;
      *(int *)(param_1 + 8) = iVar3;
      iVar3 = iVar3 + param_3 * -0x14;
    }
    else {
      iVar2 = iVar3 + param_3 * -0x14;
      uVar1 = FUN_007903d0(iVar2,iVar3,iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_0078fe80(param_2,iVar2,iVar3);
      iVar3 = param_3 * 0x14 + param_2;
    }
    FUN_0078f9f0(param_2,iVar3);
  }
  return;
}



// Function: FUN_005fd300
// Address: 005fd300


void __thiscall FUN_005fd300(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_d0 [51];
  
  puVar5 = local_d0;
  for (iVar2 = 0x32; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar2) / 200;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 200;
    }
    if (0x147ae14U - iVar3 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 200;
    }
    if (uVar6 < iVar3 + param_3) {
      if (0x147ae14 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 200;
      }
      if (uVar6 < iVar2 + param_3) {
        iVar2 = FUN_005fc410();
        uVar6 = iVar2 + param_3;
      }
      iVar3 = FUN_0045baf0();
      uVar1 = FUN_005fc8c0(*(undefined4 *)(param_1 + 4),param_2);
      FUN_005fd1e0(uVar1,param_3);
      FUN_005fc8c0(param_2,*(undefined4 *)(param_1 + 8));
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 200;
      }
      if (iVar2 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 200 + iVar3;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 200 + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 200) < param_3) {
      FUN_005fcf80(param_2,iVar2);
      FUN_005fd1e0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 200);
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 200;
    }
    else {
      iVar3 = iVar2 + param_3 * -200;
      uVar1 = FUN_005fcf80(iVar3,iVar2);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_005fcb60(param_2,iVar3);
    }
    FUN_005fc7d0(param_2);
  }
  return;
}



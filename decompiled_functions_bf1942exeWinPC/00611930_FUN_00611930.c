// Function: FUN_00611930
// Address: 00611930


void __thiscall FUN_00611930(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_50 [20];
  
  puVar6 = local_50;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(int *)(param_1 + 0xc) - iVar2) / 0x50;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
    }
    if (0x3333333U - iVar4 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
    }
    if (uVar3 < iVar4 + param_3) {
      if (0x3333333 - (uVar3 >> 1) < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
      }
      if (uVar3 < iVar2 + param_3) {
        iVar2 = FUN_00611370();
        uVar3 = iVar2 + param_3;
      }
      iVar4 = FUN_0045baf0(uVar3 * 0x50);
      uVar1 = FUN_00611470(*(undefined4 *)(param_1 + 4),param_2,iVar4);
      uVar1 = FUN_006118a0(uVar1,param_3,local_50);
      FUN_00611470(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar3 * 0x50 + iVar4;
      *(uint *)(param_1 + 8) = (param_3 + iVar5) * 0x50 + iVar4;
      *(int *)(param_1 + 4) = iVar4;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x50) < param_3) {
      FUN_00611470(param_2,iVar2,param_2 + param_3 * 0x50);
      FUN_006118a0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x50,local_50
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x50;
      *(int *)(param_1 + 8) = iVar2;
      FUN_006113a0(param_2,iVar2 + param_3 * -0x50);
      return;
    }
    iVar4 = iVar2 + param_3 * -0x50;
    uVar1 = FUN_00611470(iVar4,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_00611410(param_2,iVar4,iVar2);
    FUN_006113a0(param_2,param_3 * 0x50 + param_2);
  }
  return;
}



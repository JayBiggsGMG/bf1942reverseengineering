// Function: FUN_007c00a0
// Address: 007c00a0


void __thiscall FUN_007c00a0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_34 [13];
  
  puVar6 = local_34;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x34;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x34;
    }
    if (0x4ec4ec4U - iVar3 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x34;
    }
    if (uVar5 < iVar3 + param_3) {
      if (0x4ec4ec4 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x34;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = FUN_007beb00();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = FUN_0045baf0(uVar5 * 0x34);
      uVar1 = FUN_007bfb60(*(undefined4 *)(param_1 + 4),param_2,iVar3);
      uVar1 = FUN_007bfee0(uVar1,param_3,local_34);
      FUN_007bfb60(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x34;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x34 + iVar3;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x34 + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x34) < param_3) {
      FUN_007bfb60(param_2,iVar2,param_2 + param_3 * 0x34);
      FUN_007bfee0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x34,local_34
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x34;
      *(int *)(param_1 + 8) = iVar2;
      FUN_007bf3d0(param_2,iVar2 + param_3 * -0x34);
      return;
    }
    iVar3 = iVar2 + param_3 * -0x34;
    uVar1 = FUN_007bfb60(iVar3,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_007bf400(param_2,iVar3,iVar2);
    FUN_007bf3d0(param_2,param_3 * 0x34 + param_2);
  }
  return;
}



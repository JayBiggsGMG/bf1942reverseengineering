// Function: FUN_0067fb10
// Address: 0067fb10


void __thiscall FUN_0067fb10(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_38 [14];
  
  iVar3 = *(int *)(param_1 + 4);
  puVar6 = local_38;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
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
      iVar2 = FUN_0045baf0(uVar5 * 0x38);
      uVar1 = FUN_0067f8b0(*(undefined4 *)(param_1 + 4),param_2,iVar2);
      uVar1 = FUN_0067fad0(uVar1,param_3,local_38);
      FUN_0067f8b0(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (iVar3 != 0) {
        FUN_0045bb60(iVar3);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x38 + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x38 + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)((iVar3 - param_2) / 0x38) < param_3) {
      FUN_0067f8b0(param_2,iVar3,param_2 + param_3 * 0x38);
      FUN_0067fad0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x38,
                   local_38);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0x38;
      *(int *)(param_1 + 8) = iVar3;
      FUN_0067f760(param_2,iVar3 + param_3 * -0x38);
      return;
    }
    iVar2 = iVar3 + param_3 * -0x38;
    uVar1 = FUN_0067f8b0(iVar2,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_0067f790(param_2,iVar2,iVar3);
    FUN_0067f760(param_2,param_3 * 0x38 + param_2);
  }
  return;
}



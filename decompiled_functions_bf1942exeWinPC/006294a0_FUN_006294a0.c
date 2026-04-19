// Function: FUN_006294a0
// Address: 006294a0


void __thiscall FUN_006294a0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_18 [6];
  
  puVar6 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(int *)(param_1 + 0xc) - iVar2) / 0x18;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x18;
    }
    if (0xaaaaaaaU - iVar4 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x18;
    }
    if (uVar3 < iVar4 + param_3) {
      if (0xaaaaaaa - (uVar3 >> 1) < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x18;
      }
      if (uVar3 < iVar2 + param_3) {
        iVar2 = FUN_00638bd0();
        uVar3 = iVar2 + param_3;
      }
      iVar4 = FUN_0045baf0(uVar3 * 0x18);
      uVar1 = FUN_006293b0(*(undefined4 *)(param_1 + 4),param_2,iVar4);
      uVar1 = FUN_00629460(uVar1,param_3,local_18);
      FUN_006293b0(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar2) / 0x18;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar3 * 0x18 + iVar4;
      *(uint *)(param_1 + 8) = iVar4 + (param_3 + iVar5) * 0x18;
      *(int *)(param_1 + 4) = iVar4;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x18) < param_3) {
      FUN_006293b0(param_2,iVar2,param_2 + param_3 * 0x18);
      FUN_00629460(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x18,local_18
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x18;
      *(int *)(param_1 + 8) = iVar2;
      FUN_00639110(param_2,iVar2 + param_3 * -0x18);
      return;
    }
    iVar4 = iVar2 + param_3 * -0x18;
    uVar1 = FUN_006293b0(iVar4,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_006291e0(param_2,iVar4,iVar2);
    FUN_00639110(param_2,param_3 * 0x18 + param_2);
  }
  return;
}



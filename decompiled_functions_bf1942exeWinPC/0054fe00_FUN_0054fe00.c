// Function: FUN_0054fe00
// Address: 0054fe00


void __thiscall FUN_0054fe00(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_58 [22];
  
  puVar6 = local_58;
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x58;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x58;
    }
    if (0x2e8ba2eU - iVar3 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x58;
    }
    if (uVar5 < iVar3 + param_3) {
      if (0x2e8ba2e - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x58;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = FUN_0054edf0();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = FUN_0045baf0(uVar5 * 0x58);
      uVar1 = FUN_0054f2e0(*(undefined4 *)(param_1 + 4),param_2,iVar3);
      uVar1 = FUN_0054fd40(uVar1,param_3,local_58);
      FUN_0054f2e0(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x58;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x58 + iVar3;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x58 + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x58) < param_3) {
      FUN_0054f2e0(param_2,iVar2,param_2 + param_3 * 0x58);
      FUN_0054fd40(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x58,local_58
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x58;
      *(int *)(param_1 + 8) = iVar2;
      FUN_0054ee50(param_2,iVar2 + param_3 * -0x58);
      return;
    }
    iVar3 = iVar2 + param_3 * -0x58;
    uVar1 = FUN_0054f2e0(iVar3,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_0054f1d0(param_2,iVar3,iVar2);
    FUN_0054ee50(param_2,param_3 * 0x58 + param_2);
  }
  return;
}



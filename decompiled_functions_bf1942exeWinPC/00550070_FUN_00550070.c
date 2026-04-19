// Function: FUN_00550070
// Address: 00550070


void __thiscall FUN_00550070(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_20 [8];
  
  iVar2 = *(int *)(param_1 + 4);
  puVar6 = local_20;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 5;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar4 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (uVar1 < iVar4 + param_3) {
      if (0x7ffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (uVar1 < iVar4 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 5;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar4 = FUN_0045baf0();
      uVar3 = FUN_0054f320(*(undefined4 *)(param_1 + 4));
      FUN_0054fd80(uVar3);
      FUN_0054f320(param_2);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 0x20 + iVar4;
      *(uint *)(param_1 + 8) = (param_3 + iVar5) * 0x20 + iVar4;
      *(int *)(param_1 + 4) = iVar4;
      return;
    }
    if ((uint)(*(int *)(param_1 + 8) - param_2 >> 5) < param_3) {
      FUN_0054f320(param_2);
      FUN_0054fd80(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x20;
      FUN_0062d2d0();
      return;
    }
    uVar3 = FUN_0054f320(*(int *)(param_1 + 8) + param_3 * -0x20);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_00629ba0(param_2);
    FUN_0062d2d0();
  }
  return;
}



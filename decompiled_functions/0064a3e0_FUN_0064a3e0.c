// Function: FUN_0064a3e0
// Address: 0064a3e0


void __thiscall FUN_0064a3e0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_2c [11];
  
  puVar6 = local_2c;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x2c;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar3 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar3 + param_3) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = FUN_00649f60();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = FUN_0045baf0(uVar5 * 0x2c);
      uVar1 = FUN_00685510(*(undefined4 *)(param_1 + 4),param_2,iVar3);
      uVar1 = FUN_00685790(uVar1,param_3,local_2c);
      FUN_00685510(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x2c + iVar3;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x2c + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x2c) < param_3) {
      FUN_00685510(param_2,iVar2,param_2 + param_3 * 0x2c);
      FUN_00685790(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x2c,local_2c
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x2c;
      *(int *)(param_1 + 8) = iVar2;
      FUN_0064a0d0(param_2,iVar2 + param_3 * -0x2c);
      return;
    }
    iVar3 = iVar2 + param_3 * -0x2c;
    uVar1 = FUN_00685510(iVar3,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_0064a200(param_2,iVar3,iVar2);
    FUN_0064a0d0(param_2,param_3 * 0x2c + param_2);
  }
  return;
}



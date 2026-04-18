// Function: FUN_00550290
// Address: 00550290


void __thiscall FUN_00550290(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_20;
  
  iVar3 = *(int *)(param_1 + 4);
  puVar5 = &local_20;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)param_4;
  *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)param_4 + 2);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar3) / 0x1f;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1f;
    }
    if (0x8421084U - iVar2 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1f;
    }
    if (uVar6 < iVar2 + param_3) {
      if (0x8421084 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x1f;
      }
      if (uVar6 < iVar3 + param_3) {
        iVar3 = FUN_0054ee20();
        uVar6 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      uVar1 = FUN_0054ef50(*(undefined4 *)(param_1 + 4));
      FUN_0054fdc0(uVar1);
      FUN_0054ef50(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x1f;
      }
      if (iVar3 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x1f + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x1f + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x1f) < param_3) {
      FUN_0054f360(param_2);
      FUN_0054fdc0(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x1f;
    }
    else {
      uVar1 = FUN_0054f360(*(int *)(param_1 + 8) + param_3 * -0x1f);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_0054f230(param_2);
    }
    FUN_0054f200();
  }
  return;
}



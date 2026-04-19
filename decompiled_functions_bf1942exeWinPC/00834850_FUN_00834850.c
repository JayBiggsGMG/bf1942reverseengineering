// Function: FUN_00834850
// Address: 00834850


void __thiscall
FUN_00834850(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  param_3 = param_3 + -6;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (param_3 < 1) {
    param_3 = 1;
  }
  *(int *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  FUN_005af8c0(param_2);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_00831a70(local_10,local_30,param_5);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00833e50(local_20,local_10,local_30,10);
  FUN_008331c0(local_20,param_6,local_30,param_7);
  iVar3 = local_18;
  for (uVar5 = 0; (iVar1 = local_2c, local_1c != 0 && (uVar5 < (uint)(iVar3 - local_1c >> 2)));
      uVar5 = uVar5 + 1) {
    iVar1 = *(int *)(local_1c + uVar5 * 4);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0045bb60(*(int *)(iVar1 + 0x10));
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_0045bb60(iVar1);
    }
  }
  iVar3 = local_1c;
  for (uVar5 = 0; (iVar1 != 0 && (uVar5 < (uint)(local_28 - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    piVar4 = *(int **)(iVar1 + uVar5 * 4);
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      if (piVar2[3] == uVar5) {
        piVar4 = (int *)piVar2[5];
      }
      else {
        piVar4 = (int *)piVar2[6];
      }
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_0045bb60(piVar2);
        iVar3 = local_1c;
      }
    }
  }
  if (iVar3 != 0) {
    FUN_0045bb60(iVar3);
  }
  if (iVar1 != 0) {
    FUN_0045bb60(iVar1);
  }
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return;
}



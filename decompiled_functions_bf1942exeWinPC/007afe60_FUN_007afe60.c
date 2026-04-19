// Function: FUN_007afe60
// Address: 007afe60


undefined4 * __thiscall
FUN_007afe60(undefined4 *param_1,int *param_2,uint param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
            undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  FUN_007ce360(param_10,param_11);
  *param_1 = &PTR_LAB_0093b5e0;
  param_1[0x4e] = param_2;
  param_1[0x4f] = param_3;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x67) = 0;
  *(undefined1 *)((int)param_1 + 0x19d) = param_9;
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (piVar6 = (int *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)piVar6 + 6) != (short)(uVar3 >> 0x10))) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  cVar2 = (**(code **)(**(int **)(iVar7 + 0x20) + 0x68))();
  if (cVar2 == '\0') {
    uVar4 = (**(code **)(*param_2 + 0xd4))();
    iVar5 = (**(code **)(**(int **)(iVar7 + 0x20) + 0x88))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar7 + 0x20) + 0x88))();
      (**(code **)(*piVar6 + 0x54))(uVar4);
    }
  }
  if (((param_3 & 0xffff) == 0) ||
     (piVar6 = (int *)(*DAT_00a786f0 + -8 + (param_3 & 0xffff) * 8),
     *(short *)((int)piVar6 + 6) != (short)(param_3 >> 0x10))) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  cVar2 = (**(code **)(**(int **)(iVar7 + 0x20) + 0x68))();
  if (cVar2 == '\0') {
    uVar4 = (**(code **)(*param_2 + 0xd4))();
    iVar5 = (**(code **)(**(int **)(iVar7 + 0x20) + 0x88))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar7 + 0x20) + 0x88))();
      (**(code **)(*piVar6 + 0x54))(uVar4);
    }
  }
  uVar4 = param_4[2];
  uVar1 = *param_4;
  param_1[7] = param_4[1];
  param_1[6] = uVar1;
  param_1[8] = uVar4;
  param_1[0x25] = param_5;
  *(undefined4 **)(param_5 + 4) = param_1;
  param_1[3] = param_7;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[4] = param_8;
  param_1[2] = param_6;
  param_1[0x24] = 0xcf9502f9;
  return param_1;
}



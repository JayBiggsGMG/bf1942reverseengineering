// Function: FUN_007af4c0
// Address: 007af4c0


undefined4 * __thiscall
FUN_007af4c0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_0093b510;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[4] = param_4;
  uVar1 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar1 & 0xffff) == 0) ||
     (piVar4 = (int *)(*DAT_00a786f0 + -8 + (uVar1 & 0xffff) * 8),
     *(short *)((int)piVar4 + 6) != (short)(uVar1 >> 0x10))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar4;
  }
  if (iVar3 == -0x24) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x34);
  }
  uVar2 = (**(code **)(*piVar4 + 0x18))(param_3);
  param_1[8] = uVar2;
  uVar5 = __allshl();
  *(undefined8 *)(param_1 + 2) = uVar5;
  return param_1;
}



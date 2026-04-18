// Function: FUN_007b0790
// Address: 007b0790


undefined4 * __thiscall
FUN_007b0790(undefined4 *param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_007ce2c0(param_4,param_5,param_6,param_7,param_8);
  *param_1 = &PTR_LAB_0093b660;
  param_1[0xe] = param_2;
  param_1[0xf] = param_3;
  uVar2 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar2 & 0xffff) == 0) ||
     (piVar5 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
     *(short *)((int)piVar5 + 6) != (short)(uVar2 >> 0x10))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar5;
  }
  cVar1 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x68))();
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(*param_2 + 0xd4))();
    iVar4 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x88))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x88))();
      (**(code **)(*piVar5 + 0x54))(uVar3);
    }
  }
  if (((param_3 & 0xffff) == 0) ||
     (piVar5 = (int *)(*DAT_00a786f0 + -8 + (param_3 & 0xffff) * 8),
     *(short *)((int)piVar5 + 6) != (short)(param_3 >> 0x10))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar5;
  }
  cVar1 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x68))();
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(*param_2 + 0xd4))();
    iVar4 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x88))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x88))();
      (**(code **)(*piVar5 + 0x54))(uVar3);
    }
  }
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}



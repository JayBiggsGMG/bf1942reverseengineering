// Function: FUN_004a2af0
// Address: 004a2af0


undefined4 __thiscall FUN_004a2af0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_3 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_3 + 8))(DAT_008dcbcc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(param_1);
    }
  }
  if (param_2 == DAT_008dcc10) {
    if (param_3 != (int *)0x0) {
      uVar2 = (**(code **)(*param_3 + 8))(DAT_008dcc10);
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 4))();
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      (**(code **)*param_3)();
      return 1;
    }
    if (*(int **)(param_1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x60) + 4))();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    return 1;
  }
  uVar2 = FUN_0050e780(param_2,param_3);
  return uVar2;
}



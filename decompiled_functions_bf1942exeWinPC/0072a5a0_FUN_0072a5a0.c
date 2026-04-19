// Function: FUN_0072a5a0
// Address: 0072a5a0


undefined4 * FUN_0072a5a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*DAT_0097d76c + 0x2c))();
  if (*(int **)(iVar1 + 4) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = **(int **)(iVar1 + 4);
  }
  if (*(int **)(iVar1 + 8) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x34))();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcbc4);
      if (iVar1 != 0) {
        FUN_00489090();
        return param_1;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



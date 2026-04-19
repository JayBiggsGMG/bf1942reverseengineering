// Function: FUN_0072a360
// Address: 0072a360


void FUN_0072a360(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
  if (*(int **)(iVar3 + 4) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(iVar3 + 4);
  }
  if (*(int **)(iVar3 + 8) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0x34))();
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(DAT_008dcbc4);
      if (piVar4 != (int *)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
        uVar1 = puVar5[2];
        uVar2 = *puVar5;
        param_1[1] = puVar5[1];
        *param_1 = uVar2;
        param_1[2] = uVar1;
        return;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



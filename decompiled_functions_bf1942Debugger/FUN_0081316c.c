/*
 * Program: BF1942_r.exe
 * Function: FUN_0081316c
 * Entry: 0081316c
 * Naming: address-based
 */


undefined4 * FUN_0081316c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*DAT_00c285dc + 0x2c))();
  iVar3 = 0;
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
    iVar3 = **(int **)(iVar1 + 4);
  }
  if (((*(int **)(iVar3 + 8) != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0x34))(), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 8))(0xc378), iVar3 != 0)) {
    FUN_004dd355();
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



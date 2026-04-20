/*
 * Program: BF1942_r.exe
 * Function: FUN_0081248c
 * Entry: 0081248c
 * Naming: address-based
 */


void FUN_0081248c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  iVar3 = (**(code **)(*DAT_00c285dc + 0x2c))();
  iVar4 = 0;
  if (*(int **)(iVar3 + 4) != (int *)0x0) {
    iVar4 = **(int **)(iVar3 + 4);
  }
  if (*(int **)(iVar4 + 8) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 8) + 0x34))();
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(0xc378);
      if (piVar5 != (int *)0x0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x34))();
        uVar1 = puVar6[2];
        uVar2 = puVar6[1];
        *param_1 = *puVar6;
        param_1[1] = uVar2;
        goto LAB_008124ea;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = 0;
LAB_008124ea:
  param_1[2] = uVar1;
  return;
}



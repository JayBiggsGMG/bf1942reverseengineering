/*
 * Program: BF1942_r.exe
 * Function: FUN_008187e0
 * Entry: 008187e0
 * Naming: address-based
 */


void FUN_008187e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_2);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0xcc))();
    iVar4 = FUN_007f13a4(uVar3);
    if ((iVar4 != 0) &&
       (piVar2 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(), piVar2 != (int *)0x0)) {
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x34))();
      uVar3 = puVar5[1];
      uVar1 = puVar5[2];
      *param_1 = *puVar5;
      param_1[1] = uVar3;
      param_1[2] = uVar1;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



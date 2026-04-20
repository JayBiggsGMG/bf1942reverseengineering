/*
 * Program: BF1942_r.exe
 * Function: FUN_005e5ea8
 * Entry: 005e5ea8
 * Naming: address-based
 */


undefined4 FUN_005e5ea8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 8))(0xc378);
    if (iVar2 != 0) {
      param_1 = (int *)(**(code **)(*piVar1 + 0xc))();
      puVar3 = (undefined4 *)FUN_005e5ded(&param_1);
      *puVar3 = piVar1;
      return 1;
    }
  }
  return 0;
}



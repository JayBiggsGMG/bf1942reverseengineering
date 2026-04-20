/*
 * Program: BF1942_r.exe
 * Function: FUN_0090dad3
 * Entry: 0090dad3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090dad3(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_0090d50c();
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0090d50c();
    (**(code **)(*(int *)*puVar2 + 4))();
  }
  if ((DAT_00d3af08 != 0) && (DAT_00d3af08 = DAT_00d3af08 + -1, DAT_00d3af08 == 0)) {
    _DAT_00d3af04 = 0;
  }
  FUN_00623881();
  FUN_00623881();
  return;
}



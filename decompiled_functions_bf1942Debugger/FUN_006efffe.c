/*
 * Program: BF1942_r.exe
 * Function: FUN_006efffe
 * Entry: 006efffe
 * Naming: address-based
 */


void FUN_006efffe(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[3];
  *in_ECX = &PTR_LAB_00b7fa58;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*(int *)piVar2[4] + 4))();
    FUN_006ef30d();
    piVar1 = (int *)in_ECX[3];
  }
  FUN_006efbfc();
  return;
}



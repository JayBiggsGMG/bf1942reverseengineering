/*
 * Program: BF1942_r.exe
 * Function: FUN_006ef8aa
 * Entry: 006ef8aa
 * Naming: address-based
 */


void FUN_006ef8aa(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*(int *)piVar2[4] + 0x20))(param_1);
    FUN_006ef30d();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return;
}



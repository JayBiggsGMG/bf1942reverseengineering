/*
 * Program: BF1942_r.exe
 * Function: FUN_006c161e
 * Entry: 006c161e
 * Naming: address-based
 */


void FUN_006c161e(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*(int *)piVar2[4] + 0x6c))(param_1);
    FUN_004fa419();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return;
}



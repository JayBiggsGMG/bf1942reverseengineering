/*
 * Program: BF1942_r.exe
 * Function: FUN_006ef86e
 * Entry: 006ef86e
 * Naming: address-based
 */


undefined4 FUN_006ef86e(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if ((piVar2[3] & param_1) != 0) {
      (**(code **)(*(int *)piVar2[4] + 0x1c))();
    }
    FUN_006ef30d();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}



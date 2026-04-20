/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1bf2
 * Entry: 005f1bf2
 * Naming: address-based
 */


void FUN_005f1bf2(void)

{
  int in_ECX;
  int *piVar1;
  
  for (piVar1 = *(int **)(in_ECX + 0xc); piVar1 != *(int **)(in_ECX + 0x10); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
    }
  }
  return;
}



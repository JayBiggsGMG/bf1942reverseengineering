/*
 * Program: BF1942_r.exe
 * Function: FUN_0072db93
 * Entry: 0072db93
 * Naming: address-based
 */


bool FUN_0072db93(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))();
    FUN_008ff2b5();
  }
  return piVar1 != (int *)0x0;
}



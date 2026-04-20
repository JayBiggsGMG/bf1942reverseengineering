/*
 * Program: BF1942_r.exe
 * Function: FUN_006f2446
 * Entry: 006f2446
 * Naming: address-based
 */


undefined4 FUN_006f2446(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xf0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    *(int *)(in_ECX + 0xf0) = 0;
  }
  return 1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6db2
 * Entry: 006f6db2
 * Naming: address-based
 */


undefined4 FUN_006f6db2(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xcc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    *(int *)(in_ECX + 0xcc) = 0;
  }
  return 1;
}



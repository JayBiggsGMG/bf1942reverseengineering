/*
 * Program: BF1942_r.exe
 * Function: FUN_00500f3c
 * Entry: 00500f3c
 * Naming: address-based
 */


void FUN_00500f3c(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x54) + 0x90))();
  }
  if (*(int *)(in_ECX + 0xec) != 0) {
    *(int *)(in_ECX + 0xec) = 0;
    if (*(int **)(in_ECX + 0xf0) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00500f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(in_ECX + 0xf0) + 0x90))();
      return;
    }
  }
  return;
}



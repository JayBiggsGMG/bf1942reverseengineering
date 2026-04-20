/*
 * Program: BF1942_r.exe
 * Function: FUN_005824b5
 * Entry: 005824b5
 * Naming: address-based
 */


void FUN_005824b5(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x54) + 0x90))();
  }
  if (*(int *)(in_ECX + 0xec) != 0) {
    *(int *)(in_ECX + 0xec) = 0;
    if (*(int **)(in_ECX + 0xf0) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005824e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(in_ECX + 0xf0) + 0x90))();
      return;
    }
  }
  return;
}



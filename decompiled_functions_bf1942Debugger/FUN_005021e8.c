/*
 * Program: BF1942_r.exe
 * Function: FUN_005021e8
 * Entry: 005021e8
 * Naming: address-based
 */


void FUN_005021e8(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005021f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
    return;
  }
  return;
}



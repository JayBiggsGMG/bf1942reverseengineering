/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee993
 * Entry: 005ee993
 * Naming: address-based
 */


void FUN_005ee993(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ee99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
    return;
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00692cd6
 * Entry: 00692cd6
 * Naming: address-based
 */


void FUN_00692cd6(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00692cdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))();
    return;
  }
  return;
}



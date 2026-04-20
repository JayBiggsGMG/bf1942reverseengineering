/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c16a
 * Entry: 0090c16a
 * Naming: address-based
 */


void FUN_0090c16a(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0090c16f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 0x8c))();
  return;
}



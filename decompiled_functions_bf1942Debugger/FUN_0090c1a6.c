/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c1a6
 * Entry: 0090c1a6
 * Naming: address-based
 */


void FUN_0090c1a6(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0090c1ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
  return;
}



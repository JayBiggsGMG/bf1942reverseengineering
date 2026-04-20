/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a089
 * Entry: 0090a089
 * Naming: address-based
 */


void FUN_0090a089(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0090a08e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0xa0))();
  return;
}



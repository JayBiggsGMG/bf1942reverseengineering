/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee974
 * Entry: 005ee974
 * Naming: address-based
 */


void FUN_005ee974(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005ee979. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 0x28))();
  return;
}



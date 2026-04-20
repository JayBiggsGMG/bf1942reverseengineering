/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee98b
 * Entry: 005ee98b
 * Naming: address-based
 */


void FUN_005ee98b(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005ee990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))();
  return;
}



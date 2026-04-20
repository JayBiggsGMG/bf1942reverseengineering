/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea32a
 * Entry: 006ea32a
 * Naming: address-based
 */


void FUN_006ea32a(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x006ea32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x2c) + 0x10))();
  return;
}



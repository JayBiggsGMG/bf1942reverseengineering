/*
 * Program: BF1942_r.exe
 * Function: FUN_008336ea
 * Entry: 008336ea
 * Naming: address-based
 */


void FUN_008336ea(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x008336f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*in_ECX + 0x94) + 0x20))();
  return;
}



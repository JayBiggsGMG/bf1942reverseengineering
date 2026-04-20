/*
 * Program: BF1942_r.exe
 * Function: FUN_008336f7
 * Entry: 008336f7
 * Naming: address-based
 */


void FUN_008336f7(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00833701. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*in_ECX + 0x94) + 0x34))();
  return;
}



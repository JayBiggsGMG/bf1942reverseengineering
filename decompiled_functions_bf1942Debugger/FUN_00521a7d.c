/*
 * Program: BF1942_r.exe
 * Function: FUN_00521a7d
 * Entry: 00521a7d
 * Naming: address-based
 */


void FUN_00521a7d(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00521a83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x34))();
  return;
}



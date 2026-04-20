/*
 * Program: BF1942_r.exe
 * Function: FUN_00762829
 * Entry: 00762829
 * Naming: address-based
 */


void FUN_00762829(void)

{
  int *in_ECX;
  
  FUN_007626fa();
                    /* WARNING: Could not recover jumptable at 0x00762836. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 8))();
  return;
}



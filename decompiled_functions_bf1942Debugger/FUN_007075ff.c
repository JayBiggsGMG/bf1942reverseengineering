/*
 * Program: BF1942_r.exe
 * Function: FUN_007075ff
 * Entry: 007075ff
 * Naming: address-based
 */


void FUN_007075ff(void)

{
  int *in_ECX;
  
  FUN_00706bf6();
  FUN_00706e60();
                    /* WARNING: Could not recover jumptable at 0x00707613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x74))();
  return;
}



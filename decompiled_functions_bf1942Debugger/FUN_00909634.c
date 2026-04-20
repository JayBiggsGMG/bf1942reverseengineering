/*
 * Program: BF1942_r.exe
 * Function: FUN_00909634
 * Entry: 00909634
 * Naming: address-based
 */


void FUN_00909634(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00909636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 4))();
  return;
}



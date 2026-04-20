/*
 * Program: BF1942_r.exe
 * Function: FUN_006d860b
 * Entry: 006d860b
 * Naming: address-based
 */


void FUN_006d860b(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x90))();
                    /* WARNING: Could not recover jumptable at 0x006d861b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x8c))();
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0075fdf6
 * Entry: 0075fdf6
 * Naming: address-based
 */


void FUN_0075fdf6(void)

{
  int *in_ECX;
  
  FUN_0075fc86();
                    /* WARNING: Could not recover jumptable at 0x0075fe03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 8))();
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00909feb
 * Entry: 00909feb
 * Naming: address-based
 */


void FUN_00909feb(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00909ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x98))();
  return;
}



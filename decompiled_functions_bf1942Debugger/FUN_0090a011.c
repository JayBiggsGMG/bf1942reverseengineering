/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a011
 * Entry: 0090a011
 * Naming: address-based
 */


void FUN_0090a011(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0090a016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x24))();
  return;
}



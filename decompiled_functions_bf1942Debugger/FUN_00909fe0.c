/*
 * Program: BF1942_r.exe
 * Function: FUN_00909fe0
 * Entry: 00909fe0
 * Naming: address-based
 */


void FUN_00909fe0(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00909fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x94))();
  return;
}



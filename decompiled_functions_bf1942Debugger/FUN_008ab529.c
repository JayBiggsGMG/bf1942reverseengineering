/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab529
 * Entry: 008ab529
 * Naming: address-based
 */


void FUN_008ab529(void)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar1 = (int *)thunk_FUN_004202ba();
                    /* WARNING: Could not recover jumptable at 0x008ab53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}



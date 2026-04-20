/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab55f
 * Entry: 008ab55f
 * Naming: address-based
 */


void FUN_008ab55f(void)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar1 = (int *)thunk_FUN_004202ba();
                    /* WARNING: Could not recover jumptable at 0x008ab572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x74))();
  return;
}



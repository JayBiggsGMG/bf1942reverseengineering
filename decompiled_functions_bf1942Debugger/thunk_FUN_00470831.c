/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470831
 * Entry: 00409f93
 * Naming: address-based
 */


void thunk_FUN_00470831(void)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_00470158();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0047083e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x290))();
    return;
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004274dd
 * Entry: 004020bd
 * Naming: address-based
 */


void thunk_FUN_004274dd(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)thunk_FUN_00420276();
  if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004274f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x70))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004274fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x3c))();
  return;
}



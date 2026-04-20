/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8207
 * Entry: 006e8207
 * Naming: address-based
 */


void FUN_006e8207(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f1d0;
  (**(code **)(*(int *)in_ECX[2] + 4))();
  if (in_ECX[5] != 0) {
    thunk_FUN_00494f3a(in_ECX[5]);
  }
  if ((void *)in_ECX[10] != (void *)0x0) {
    free((void *)in_ECX[10]);
  }
  if ((int *)in_ECX[4] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006e823f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[4] + 4))();
    return;
  }
  return;
}



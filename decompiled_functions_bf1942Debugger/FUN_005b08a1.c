/*
 * Program: BF1942_r.exe
 * Function: FUN_005b08a1
 * Entry: 005b08a1
 * Naming: address-based
 */


void FUN_005b08a1(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (*(char *)(in_ECX[0x13] + 0x3d0) != '\0') {
    piVar1 = (int *)thunk_FUN_004202ba();
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))();
        piVar1 = (int *)thunk_FUN_00420276();
                    /* WARNING: Could not recover jumptable at 0x005b08d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x3c))();
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x005b08df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x3c))();
  return;
}



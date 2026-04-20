/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd6ac
 * Entry: 005cd6ac
 * Naming: address-based
 */


void FUN_005cd6ac(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_005cd55a();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005cd6bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x34))();
    return;
  }
  FUN_00500938();
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00aeb2aa
 * Entry: 00aeb2aa
 * Naming: address-based
 */


void FUN_00aeb2aa(void)

{
  if (DAT_00c4cc18 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aeb2b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c4cc18 + 4))();
    return;
  }
  return;
}



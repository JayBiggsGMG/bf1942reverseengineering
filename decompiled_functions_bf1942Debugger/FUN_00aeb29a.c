/*
 * Program: BF1942_r.exe
 * Function: FUN_00aeb29a
 * Entry: 00aeb29a
 * Naming: address-based
 */


void FUN_00aeb29a(void)

{
  if (DAT_00c4cc14 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aeb2a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c4cc14 + 4))();
    return;
  }
  return;
}



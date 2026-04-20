/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bdbb
 * Entry: 0070bdbb
 * Naming: address-based
 */


void FUN_0070bdbb(void)

{
  if (DAT_00c75128 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0070bdc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*DAT_00c75128)();
    return;
  }
  return;
}



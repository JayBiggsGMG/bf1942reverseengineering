/*
 * Program: BF1942_r.exe
 * Function: FUN_00925027
 * Entry: 00925027
 * Naming: address-based
 */


void FUN_00925027(void)

{
  FUN_0092c699(1);
                    /* WARNING: Could not recover jumptable at 0x0092502e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00bff94c)();
  return;
}



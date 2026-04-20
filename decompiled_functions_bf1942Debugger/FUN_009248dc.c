/*
 * Program: BF1942_r.exe
 * Function: FUN_009248dc
 * Entry: 009248dc
 * Naming: address-based
 */


void FUN_009248dc(void)

{
  FUN_0092c699(1);
                    /* WARNING: Could not recover jumptable at 0x009248e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00bff968)();
  return;
}



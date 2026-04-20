/*
 * Program: BF1942_r.exe
 * Function: FUN_009249cb
 * Entry: 009249cb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009249cb(void)

{
  FUN_0092c699(1);
                    /* WARNING: Could not recover jumptable at 0x009249d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00bff97c)();
  return;
}



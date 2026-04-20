/*
 * Program: BF1942_r.exe
 * Function: FUN_008efac2
 * Entry: 008efac2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008efac2(void)

{
  if ((_DAT_00d39bc0 & 1) == 0) {
    _DAT_00d39bc0 = _DAT_00d39bc0 | 1;
    FUN_009019b3("dice::meme::BfBinkNode");
    _DAT_00d39bb0 = &PTR_LAB_00bb76b4;
    _atexit((_func_4879 *)&LAB_00af0248);
  }
  return &DAT_00d39bb0;
}



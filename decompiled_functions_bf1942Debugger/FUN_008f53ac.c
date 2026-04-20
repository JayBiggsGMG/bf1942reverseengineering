/*
 * Program: BF1942_r.exe
 * Function: FUN_008f53ac
 * Entry: 008f53ac
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f53ac(void)

{
  if ((_DAT_00d39e84 & 1) == 0) {
    _DAT_00d39e84 = _DAT_00d39e84 | 1;
    FUN_009019b3("dice::meme::AddData");
    _DAT_00d39e74 = &PTR_LAB_00bb8c38;
    _atexit((_func_4879 *)&LAB_00af032f);
  }
  return &DAT_00d39e74;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec602
 * Entry: 008ec602
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ec602(void)

{
  if ((_DAT_00d39a84 & 1) == 0) {
    _DAT_00d39a84 = _DAT_00d39a84 | 1;
    FUN_009019b3("dice::meme::BfVerticalScrollExNode");
    _DAT_00d39a74 = &PTR_LAB_00bb6a10;
    _atexit((_func_4879 *)&LAB_00af01cf);
  }
  return &DAT_00d39a74;
}



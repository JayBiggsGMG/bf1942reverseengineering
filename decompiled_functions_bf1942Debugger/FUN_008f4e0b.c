/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4e0b
 * Entry: 008f4e0b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f4e0b(void)

{
  if ((_DAT_00d39e40 & 1) == 0) {
    _DAT_00d39e40 = _DAT_00d39e40 | 1;
    FUN_009019b3("dice::meme::PointerYData");
    _DAT_00d39e30 = &PTR_LAB_00bb8b1c;
    _atexit((_func_4879 *)&LAB_00af0319);
  }
  return &DAT_00d39e30;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9177
 * Entry: 008e9177
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e9177(void)

{
  if ((_DAT_00d398dc & 1) == 0) {
    _DAT_00d398dc = _DAT_00d398dc | 1;
    FUN_009019b3("dice::meme::BfTextNode");
    _DAT_00d398cc = &PTR_LAB_00bb5de8;
    _atexit((_func_4879 *)&LAB_00af0135);
  }
  return &DAT_00d398cc;
}



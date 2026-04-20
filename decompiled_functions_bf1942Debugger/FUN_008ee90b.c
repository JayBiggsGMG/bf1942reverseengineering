/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee90b
 * Entry: 008ee90b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ee90b(void)

{
  if ((_DAT_00d39b2c & 1) == 0) {
    _DAT_00d39b2c = _DAT_00d39b2c | 1;
    FUN_009019b3("dice::meme::BfSelectButtonNode");
    _DAT_00d39b1c = &PTR_LAB_00bb7120;
    _atexit((_func_4879 *)&LAB_00af0211);
  }
  return &DAT_00d39b1c;
}



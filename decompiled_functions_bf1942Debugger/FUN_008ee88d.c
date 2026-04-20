/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee88d
 * Entry: 008ee88d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ee88d(void)

{
  if ((_DAT_00d39b04 & 1) == 0) {
    _DAT_00d39b04 = _DAT_00d39b04 | 1;
    FUN_009019b3("dice::meme::BfButtonNode");
    _DAT_00d39af4 = &PTR_LAB_00bb70e0;
    _atexit((_func_4879 *)&LAB_00af01fb);
  }
  return &DAT_00d39af4;
}



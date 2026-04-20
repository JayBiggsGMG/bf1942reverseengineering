/*
 * Program: BF1942_r.exe
 * Function: FUN_008fffa2
 * Entry: 008fffa2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fffa2(void)

{
  if ((_DAT_00d3a678 & 1) == 0) {
    _DAT_00d3a678 = _DAT_00d3a678 | 1;
    FUN_009019b3("dice::meme::Node");
    _DAT_00d3a668 = &PTR_LAB_00bbd104;
    _atexit((_func_4879 *)&LAB_00af0652);
  }
  return &DAT_00d3a668;
}



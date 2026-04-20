/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7f0a
 * Entry: 008f7f0a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7f0a(void)

{
  if ((_DAT_00d3a0bc & 1) == 0) {
    _DAT_00d3a0bc = _DAT_00d3a0bc | 1;
    FUN_009019b3("dice::meme::CullVariableActionNode");
    _DAT_00d3a0ac = &PTR_LAB_00bb997c;
    _atexit((_func_4879 *)&LAB_00af0416);
  }
  return &DAT_00d3a0ac;
}



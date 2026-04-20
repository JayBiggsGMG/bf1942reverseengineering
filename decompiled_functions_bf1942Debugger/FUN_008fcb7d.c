/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcb7d
 * Entry: 008fcb7d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fcb7d(void)

{
  if ((_DAT_00d3a4a0 & 1) == 0) {
    _DAT_00d3a4a0 = _DAT_00d3a4a0 | 1;
    FUN_009019b3("dice::meme::ModifyVariableAction");
    _DAT_00d3a490 = &PTR_LAB_00bbbccc;
    _atexit(FUN_00af0597);
  }
  return &DAT_00d3a490;
}



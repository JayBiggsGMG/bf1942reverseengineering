/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcb3e
 * Entry: 008fcb3e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fcb3e(void)

{
  if ((_DAT_00d3a48c & 1) == 0) {
    _DAT_00d3a48c = _DAT_00d3a48c | 1;
    FUN_009019b3("dice::meme::ToggleVariableAction");
    _DAT_00d3a47c = &PTR_LAB_00bbbcac;
    _atexit(FUN_00af058c);
  }
  return &DAT_00d3a47c;
}



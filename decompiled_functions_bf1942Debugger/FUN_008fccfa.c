/*
 * Program: BF1942_r.exe
 * Function: FUN_008fccfa
 * Entry: 008fccfa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fccfa(void)

{
  if ((_DAT_00d3a4f0 & 1) == 0) {
    _DAT_00d3a4f0 = _DAT_00d3a4f0 | 1;
    FUN_009019b3("dice::meme::SetVariableArrayAction");
    _DAT_00d3a4e0 = &PTR_LAB_00bbbd4c;
    _atexit(FUN_00af05c3);
  }
  return &DAT_00d3a4e0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008fca84
 * Entry: 008fca84
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fca84(void)

{
  if ((_DAT_00d3a464 & 1) == 0) {
    _DAT_00d3a464 = _DAT_00d3a464 | 1;
    FUN_009019b3("dice::meme::SetVariableAction");
    _DAT_00d3a454 = &PTR_LAB_00bbbc6c;
    _atexit(FUN_00af0576);
  }
  return &DAT_00d3a454;
}



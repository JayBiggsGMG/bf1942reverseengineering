/*
 * Program: BF1942_r.exe
 * Function: FUN_00692949
 * Entry: 00692949
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00692949(void)

{
  if ((_DAT_00c6af04 & 1) == 0) {
    _DAT_00c6af04 = _DAT_00c6af04 | 1;
    FUN_009019b3("dice::meme::CullVariableNode");
    _DAT_00c6aef4 = &PTR_LAB_00b796f4;
    _atexit((_func_4879 *)&LAB_00aed41f);
  }
  return &DAT_00c6aef4;
}



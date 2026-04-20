/*
 * Program: BF1942_r.exe
 * Function: FUN_00903dfe
 * Entry: 00903dfe
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00903dfe(void)

{
  if ((_DAT_00d3a954 & 1) == 0) {
    _DAT_00d3a954 = _DAT_00d3a954 | 1;
    FUN_009019b3("dice::meme::CullNode");
    _DAT_00d3a944 = &PTR_LAB_00bbe464;
    _atexit((_func_4879 *)&LAB_00af0770);
  }
  return &DAT_00d3a944;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef457
 * Entry: 008ef457
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ef457(void)

{
  if ((_DAT_00d39b84 & 1) == 0) {
    _DAT_00d39b84 = _DAT_00d39b84 | 1;
    FUN_009019b3("dice::meme::BfTransformNodeSize");
    _DAT_00d39b74 = &PTR_LAB_00bb72f8;
    _atexit((_func_4879 *)&LAB_00af0232);
  }
  return &DAT_00d39b74;
}



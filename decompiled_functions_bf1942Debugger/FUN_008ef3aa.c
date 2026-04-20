/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef3aa
 * Entry: 008ef3aa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ef3aa(void)

{
  if ((_DAT_00d39b70 & 1) == 0) {
    _DAT_00d39b70 = _DAT_00d39b70 | 1;
    FUN_009019b3("dice::meme::BfTransformNode");
    _DAT_00d39b60 = &PTR_LAB_00bb72d8;
    _atexit((_func_4879 *)&LAB_00af0227);
  }
  return &DAT_00d39b60;
}



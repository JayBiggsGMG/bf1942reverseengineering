/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef69b
 * Entry: 008ef69b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ef69b(void)

{
  if ((_DAT_00d39ba4 & 1) == 0) {
    _DAT_00d39ba4 = _DAT_00d39ba4 | 1;
    FUN_009019b3("dice::meme::BfAnimationNode");
    _DAT_00d39b94 = &PTR_LAB_00bb752c;
    _atexit((_func_4879 *)&LAB_00af023d);
  }
  return &DAT_00d39b94;
}



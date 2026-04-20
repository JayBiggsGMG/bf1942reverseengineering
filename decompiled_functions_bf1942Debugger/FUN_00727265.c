/*
 * Program: BF1942_r.exe
 * Function: FUN_00727265
 * Entry: 00727265
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00727265(void)

{
  if ((_DAT_00c75318 & 1) == 0) {
    _DAT_00c75318 = _DAT_00c75318 | 1;
    FUN_009019b3("dice::meme::LocaleStringData");
    _DAT_00c75308 = &PTR_LAB_00b84cb8;
    _atexit((_func_4879 *)&LAB_00aed58d);
  }
  return &DAT_00c75308;
}



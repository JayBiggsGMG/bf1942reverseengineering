/*
 * Program: BF1942_r.exe
 * Function: FUN_007279a4
 * Entry: 007279a4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007279a4(void)

{
  if ((_DAT_00c75350 & 1) == 0) {
    _DAT_00c75350 = _DAT_00c75350 | 1;
    FUN_009019b3("dice::meme::ScaleNode");
    _DAT_00c75340 = &PTR_LAB_00b84e58;
    _atexit((_func_4879 *)&LAB_00aed5a3);
  }
  return &DAT_00c75340;
}



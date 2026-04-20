/*
 * Program: BF1942_r.exe
 * Function: FUN_009080a3
 * Entry: 009080a3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009080a3(void)

{
  if ((_DAT_00d3acf4 & 1) == 0) {
    _DAT_00d3acf4 = _DAT_00d3acf4 | 1;
    FUN_009019b3("dice::meme::LockPointerAction");
    _DAT_00d3ace4 = &PTR_LAB_00bbfa88;
    _atexit((_func_4879 *)&LAB_00af08db);
  }
  return &DAT_00d3ace4;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00906cde
 * Entry: 00906cde
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906cde(void)

{
  if ((_DAT_00d3ac10 & 1) == 0) {
    _DAT_00d3ac10 = _DAT_00d3ac10 | 1;
    FUN_009019b3("dice::meme::Function");
    _DAT_00d3ac00 = &PTR_LAB_00bbf650;
    _atexit((_func_4879 *)&LAB_00af0883);
  }
  return &DAT_00d3ac00;
}



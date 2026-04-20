/*
 * Program: BF1942_r.exe
 * Function: FUN_00906289
 * Entry: 00906289
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906289(void)

{
  if ((_DAT_00d3ab9c & 1) == 0) {
    _DAT_00d3ab9c = _DAT_00d3ab9c | 1;
    FUN_009019b3("dice::meme::SingleLineStyle");
    _DAT_00d3ab8c = &PTR_LAB_00bbf2f0;
    _atexit((_func_4879 *)&LAB_00af0857);
  }
  return &DAT_00d3ab8c;
}



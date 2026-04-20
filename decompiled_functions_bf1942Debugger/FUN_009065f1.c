/*
 * Program: BF1942_r.exe
 * Function: FUN_009065f1
 * Entry: 009065f1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009065f1(void)

{
  if ((_DAT_00d3abbc & 1) == 0) {
    _DAT_00d3abbc = _DAT_00d3abbc | 1;
    FUN_009019b3("dice::meme::StickyNode");
    _DAT_00d3abac = &PTR_LAB_00bbf3d4;
    _atexit((_func_4879 *)&LAB_00af0862);
  }
  return &DAT_00d3abac;
}



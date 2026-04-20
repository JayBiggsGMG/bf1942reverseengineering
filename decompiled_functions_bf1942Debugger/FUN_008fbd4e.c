/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbd4e
 * Entry: 008fbd4e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbd4e(void)

{
  if ((_DAT_00d3a34c & 1) == 0) {
    _DAT_00d3a34c = _DAT_00d3a34c | 1;
    FUN_009019b3("dice::meme::ShowEffectNode");
    _DAT_00d3a33c = &PTR_LAB_00bbb040;
    _atexit((_func_4879 *)&LAB_00af0508);
  }
  return &DAT_00d3a33c;
}



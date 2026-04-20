/*
 * Program: BF1942_r.exe
 * Function: FUN_00908064
 * Entry: 00908064
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00908064(void)

{
  if ((_DAT_00d3ace0 & 1) == 0) {
    _DAT_00d3ace0 = _DAT_00d3ace0 | 1;
    FUN_009019b3("dice::meme::DynamicIndexPointer");
    _DAT_00d3acd0 = &PTR_LAB_00bbfa68;
    _atexit((_func_4879 *)&LAB_00af08d0);
  }
  return &DAT_00d3acd0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00901f6a
 * Entry: 00901f6a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00901f6a(void)

{
  if ((_DAT_00d3a75c & 1) == 0) {
    _DAT_00d3a75c = _DAT_00d3a75c | 1;
    FUN_009019b3("dice::meme::BlendFuncEffect");
    _DAT_00d3a74c = &PTR_LAB_00bbd8a4;
    _atexit(FUN_00af06aa);
  }
  return &DAT_00d3a74c;
}



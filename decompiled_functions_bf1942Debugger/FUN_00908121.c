/*
 * Program: BF1942_r.exe
 * Function: FUN_00908121
 * Entry: 00908121
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00908121(void)

{
  if ((_DAT_00d3ad1c & 1) == 0) {
    _DAT_00d3ad1c = _DAT_00d3ad1c | 1;
    FUN_009019b3("dice::meme::PlayerInputIndexData");
    _DAT_00d3ad0c = &PTR_LAB_00bbfac8;
    _atexit((_func_4879 *)&LAB_00af08f1);
  }
  return &DAT_00d3ad0c;
}



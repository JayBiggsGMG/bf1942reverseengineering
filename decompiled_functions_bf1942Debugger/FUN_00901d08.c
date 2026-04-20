/*
 * Program: BF1942_r.exe
 * Function: FUN_00901d08
 * Entry: 00901d08
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00901d08(void)

{
  if ((_DAT_00d3a728 & 1) == 0) {
    _DAT_00d3a728 = _DAT_00d3a728 | 1;
    FUN_009019b3("dice::meme::ClipEffect");
    _DAT_00d3a718 = &PTR_LAB_00bbd790;
    _atexit(FUN_00af0694);
  }
  return &DAT_00d3a718;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00906db4
 * Entry: 00906db4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906db4(void)

{
  if ((_DAT_00d3ac2c & 1) == 0) {
    _DAT_00d3ac2c = _DAT_00d3ac2c | 1;
    FUN_009019b3("dice::meme::Action");
    _DAT_00d3ac1c = &PTR_LAB_00bbf688;
    _atexit((_func_4879 *)&LAB_00af088e);
  }
  return &DAT_00d3ac1c;
}



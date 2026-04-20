/*
 * Program: BF1942_r.exe
 * Function: FUN_0090456f
 * Entry: 0090456f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090456f(void)

{
  if ((_DAT_00d3a98c & 1) == 0) {
    _DAT_00d3a98c = _DAT_00d3a98c | 1;
    FUN_009019b3("dice::meme::NavigateViewNode");
    _DAT_00d3a97c = &PTR_LAB_00bbe614;
    _atexit((_func_4879 *)&LAB_00af0786);
  }
  return &DAT_00d3a97c;
}



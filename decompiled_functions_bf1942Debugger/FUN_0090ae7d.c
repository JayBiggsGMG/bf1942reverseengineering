/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ae7d
 * Entry: 0090ae7d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090ae7d(void)

{
  if ((_DAT_00d3ad7c & 1) == 0) {
    _DAT_00d3ad7c = _DAT_00d3ad7c | 1;
    FUN_009019b3("dice::meme::ClassIStream");
    _DAT_00d3ad6c = &PTR_LAB_00bc04c4;
    _atexit((_func_4879 *)&LAB_00af0912);
  }
  return &DAT_00d3ad6c;
}



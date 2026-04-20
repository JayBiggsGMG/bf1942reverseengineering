/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9683
 * Entry: 008f9683
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f9683(void)

{
  if ((_DAT_00d3a22c & 1) == 0) {
    _DAT_00d3a22c = _DAT_00d3a22c | 1;
    FUN_009019b3("dice::meme::VertexColorEffect");
    _DAT_00d3a21c = &PTR_LAB_00bba7e0;
    _atexit((_func_4879 *)&LAB_00af04a5);
  }
  return &DAT_00d3a21c;
}



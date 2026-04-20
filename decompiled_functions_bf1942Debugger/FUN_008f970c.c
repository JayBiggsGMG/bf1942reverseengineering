/*
 * Program: BF1942_r.exe
 * Function: FUN_008f970c
 * Entry: 008f970c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f970c(void)

{
  if ((_DAT_00d3a240 & 1) == 0) {
    _DAT_00d3a240 = _DAT_00d3a240 | 1;
    FUN_009019b3("dice::meme::MultiplyVertexColorEffect");
    _DAT_00d3a230 = &PTR_LAB_00bba800;
    _atexit((_func_4879 *)&LAB_00af04b0);
  }
  return &DAT_00d3a230;
}



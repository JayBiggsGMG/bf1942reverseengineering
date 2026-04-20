/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7e0e
 * Entry: 008f7e0e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7e0e(void)

{
  if ((_DAT_00d3a06c & 1) == 0) {
    _DAT_00d3a06c = _DAT_00d3a06c | 1;
    FUN_009019b3("dice::meme::IfElseEventActionNode");
    _DAT_00d3a05c = &PTR_LAB_00bb98fc;
    _atexit((_func_4879 *)&LAB_00af03ea);
  }
  return &DAT_00d3a05c;
}



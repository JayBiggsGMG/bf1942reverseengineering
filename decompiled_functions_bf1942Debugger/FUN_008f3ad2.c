/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3ad2
 * Entry: 008f3ad2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f3ad2(void)

{
  if ((_DAT_00d39dcc & 1) == 0) {
    _DAT_00d39dcc = _DAT_00d39dcc | 1;
    FUN_009019b3("dice::meme::BfEditData");
    _DAT_00d39dbc = &PTR_LAB_00bb84f0;
    _atexit((_func_4879 *)&LAB_00af02ed);
  }
  return &DAT_00d39dbc;
}



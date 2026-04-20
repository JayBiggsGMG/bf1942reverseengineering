/*
 * Program: BF1942_r.exe
 * Function: FUN_00693287
 * Entry: 00693287
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00693287(void)

{
  if ((_DAT_00c6af20 & 1) == 0) {
    _DAT_00c6af20 = _DAT_00c6af20 | 1;
    FUN_009019b3("dice::ref2::menu::Ref2System");
    _DAT_00c6af10 = &PTR_LAB_00b7981c;
    _atexit((_func_4879 *)&LAB_00aed42a);
  }
  return &DAT_00c6af10;
}



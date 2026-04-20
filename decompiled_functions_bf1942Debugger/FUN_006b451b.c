/*
 * Program: BF1942_r.exe
 * Function: FUN_006b451b
 * Entry: 006b451b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b451b(void)

{
  if ((_DAT_00c74784 & 1) == 0) {
    _DAT_00c74784 = _DAT_00c74784 | 1;
    FUN_006b449a();
    _atexit((_func_4879 *)&LAB_00aed453);
  }
  return &DAT_00c74758;
}



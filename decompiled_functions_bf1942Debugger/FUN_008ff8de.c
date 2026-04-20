/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff8de
 * Entry: 008ff8de
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ff8de(void)

{
  if ((_DAT_00d3a65c & 1) == 0) {
    _DAT_00d3a65c = _DAT_00d3a65c | 1;
    FUN_009019b3("dice::meme::System");
    _DAT_00d3a64c = &PTR_LAB_00bbce2c;
    _atexit((_func_4879 *)&LAB_00af0647);
  }
  return &DAT_00d3a64c;
}



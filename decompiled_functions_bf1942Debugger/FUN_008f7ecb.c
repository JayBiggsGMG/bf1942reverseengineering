/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7ecb
 * Entry: 008f7ecb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7ecb(void)

{
  if ((_DAT_00d3a0a8 & 1) == 0) {
    _DAT_00d3a0a8 = _DAT_00d3a0a8 | 1;
    FUN_009019b3("dice::meme::CullEventActionNode");
    _DAT_00d3a098 = &PTR_LAB_00bb995c;
    _atexit((_func_4879 *)&LAB_00af040b);
  }
  return &DAT_00d3a098;
}



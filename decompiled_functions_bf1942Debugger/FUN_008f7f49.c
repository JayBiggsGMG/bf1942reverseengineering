/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7f49
 * Entry: 008f7f49
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7f49(void)

{
  if ((_DAT_00d3a0d0 & 1) == 0) {
    _DAT_00d3a0d0 = _DAT_00d3a0d0 | 1;
    FUN_009019b3("dice::meme::CullVariableAndEventActionNode");
    _DAT_00d3a0c0 = &PTR_LAB_00bb999c;
    _atexit((_func_4879 *)&LAB_00af0421);
  }
  return &DAT_00d3a0c0;
}



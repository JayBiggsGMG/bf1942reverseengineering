/*
 * Program: BF1942_r.exe
 * Function: FUN_00902ee4
 * Entry: 00902ee4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902ee4(void)

{
  if ((_DAT_00d3a85c & 1) == 0) {
    _DAT_00d3a85c = _DAT_00d3a85c | 1;
    FUN_009019b3("dice::meme::ExclusiveOrData");
    _DAT_00d3a84c = &PTR_LAB_00bbde90;
    _atexit(FUN_00af0718);
  }
  return &DAT_00d3a84c;
}



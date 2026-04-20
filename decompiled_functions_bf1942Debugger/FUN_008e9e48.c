/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9e48
 * Entry: 008e9e48
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e9e48(void)

{
  if ((_DAT_00d39954 & 1) == 0) {
    _DAT_00d39954 = _DAT_00d39954 | 1;
    FUN_009019b3("dice::meme::BfMultiplyColorEffect2");
    _DAT_00d39944 = &PTR_LAB_00bb6020;
    _atexit(FUN_00af0156);
  }
  return &DAT_00d39944;
}



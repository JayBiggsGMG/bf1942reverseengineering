/*
 * Program: BF1942_r.exe
 * Function: FUN_00692482
 * Entry: 00692482
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00692482(void)

{
  if ((_DAT_00c6aecc & 1) == 0) {
    _DAT_00c6aecc = _DAT_00c6aecc | 1;
    FUN_009019b3("dice::meme::VariableColorEffect");
    _DAT_00c6aebc = &PTR_LAB_00b79498;
    _atexit(FUN_00aed409);
  }
  return &DAT_00c6aebc;
}



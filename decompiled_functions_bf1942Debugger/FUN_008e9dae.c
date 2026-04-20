/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9dae
 * Entry: 008e9dae
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e9dae(void)

{
  if ((_DAT_00d3992c & 1) == 0) {
    _DAT_00d3992c = _DAT_00d3992c | 1;
    FUN_009019b3("dice::meme::BfAddSubEffectNode");
    _DAT_00d3991c = &PTR_LAB_00bb5fe0;
    _atexit(FUN_00af0140);
  }
  return &DAT_00d3991c;
}



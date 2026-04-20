/*
 * Program: BF1942_r.exe
 * Function: FUN_008eaced
 * Entry: 008eaced
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eaced(void)

{
  if ((_DAT_00d399dc & 1) == 0) {
    _DAT_00d399dc = _DAT_00d399dc | 1;
    FUN_009019b3("dice::meme::BfOutlineStyle");
    _DAT_00d399cc = &PTR_LAB_00bb64bc;
    _atexit(FUN_00af018d);
  }
  return &DAT_00d399cc;
}



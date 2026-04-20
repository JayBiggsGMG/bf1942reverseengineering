/*
 * Program: BF1942_r.exe
 * Function: FUN_006927aa
 * Entry: 006927aa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006927aa(void)

{
  if ((_DAT_00c6aee8 & 1) == 0) {
    _DAT_00c6aee8 = _DAT_00c6aee8 | 1;
    FUN_009019b3("dice::meme::VariablePictureNode");
    _DAT_00c6aed8 = &PTR_LAB_00b795d8;
    _atexit((_func_4879 *)&LAB_00aed414);
  }
  return &DAT_00c6aed8;
}



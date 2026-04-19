// Function: FUN_00471610
// Address: 00471610


undefined * FUN_00471610(void)

{
  if ((DAT_00977934 & 1) == 0) {
    DAT_00977934 = DAT_00977934 | 1;
    FUN_00471540();
    _atexit((_func_4879 *)&LAB_008b43f0);
  }
  return &DAT_00977928;
}



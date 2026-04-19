// Function: FUN_008b4390
// Address: 008b4390


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b4390(void)

{
  _DAT_0097790c = 0;
  DAT_00977908 = 0;
  _DAT_00977918 = 0;
  _DAT_0097791c = 0;
  _DAT_00977920 = 0;
  if (DAT_00977788 != (HMODULE)0x0) {
    FreeLibrary(DAT_00977788);
    DAT_00977788 = (HMODULE)0x0;
  }
  if (DAT_0097778c != (HMODULE)0x0) {
    FreeLibrary(DAT_0097778c);
    DAT_0097778c = (HMODULE)0x0;
  }
  return;
}



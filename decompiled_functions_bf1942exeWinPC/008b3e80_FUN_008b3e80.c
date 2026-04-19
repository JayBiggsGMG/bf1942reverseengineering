// Function: FUN_008b3e80
// Address: 008b3e80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b3e80(void)

{
  _DAT_00973a98 = 0;
  DAT_00973a94 = 0;
  if (DAT_00973950 != (HMODULE)0x0) {
    FreeLibrary(DAT_00973950);
  }
  DAT_00973950 = (HMODULE)0x0;
  if (DAT_00973954 != (HMODULE)0x0) {
    FreeLibrary(DAT_00973954);
  }
  DAT_00973954 = (HMODULE)0x0;
  _DAT_00973aa8 = 0;
  if (DAT_00973958 != (HMODULE)0x0) {
    FreeLibrary(DAT_00973958);
  }
  DAT_00973958 = (HMODULE)0x0;
  return;
}



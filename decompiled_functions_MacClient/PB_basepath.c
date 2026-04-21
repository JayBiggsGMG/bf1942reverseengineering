/*
 * Program: Battlefield 1942
 * Function: _PB_basepath
 * Entry: 005ea57c
 * Naming: semantic
 */


undefined1 * _PB_basepath(void)

{
  if (DAT_00a92190 == '\0') {
    _GetCurrentDirectoryA(0x400,&DAT_00a92190);
  }
  return &DAT_00a92190;
}



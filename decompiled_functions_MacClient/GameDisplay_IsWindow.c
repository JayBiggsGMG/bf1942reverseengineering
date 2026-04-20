/*
 * Program: Battlefield 1942
 * Function: GameDisplay::IsWindow
 * Entry: 00008048
 * Naming: semantic
 */


/* GameDisplay::IsWindow() */

ulonglong GameDisplay::IsWindow(void)

{
  return (ulonglong)(LZCOUNT(2 - mCurrent) << 0x20) >> 0x25;
}



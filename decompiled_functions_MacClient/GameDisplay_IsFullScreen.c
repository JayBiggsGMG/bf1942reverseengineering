/*
 * Program: Battlefield 1942
 * Function: GameDisplay::IsFullScreen
 * Entry: 00008018
 * Naming: semantic
 */


/* GameDisplay::IsFullScreen() */

ulonglong GameDisplay::IsFullScreen(void)

{
  return (ulonglong)(LZCOUNT(1 - mCurrent) << 0x20) >> 0x25;
}



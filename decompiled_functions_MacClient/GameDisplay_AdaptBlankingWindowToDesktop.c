/*
 * Program: Battlefield 1942
 * Function: GameDisplay::AdaptBlankingWindowToDesktop
 * Entry: 00008914
 * Naming: semantic
 */


/* GameDisplay::AdaptBlankingWindowToDesktop() */

void GameDisplay::AdaptBlankingWindowToDesktop(void)

{
  int iVar1;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  _CGMainDisplayID();
  iVar1 = _CGDisplayIsCaptured();
  if ((iVar1 == 0) && (mBlankingWindow != 0)) {
    _DMGetDeskRegion(local_20);
    _GetRegionBounds(local_20[0],auStack_18);
    _SetWindowBounds(mBlankingWindow,0x21,auStack_18);
  }
  return;
}



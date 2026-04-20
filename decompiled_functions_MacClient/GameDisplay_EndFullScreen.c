/*
 * Program: Battlefield 1942
 * Function: GameDisplay::EndFullScreen
 * Entry: 00007bc8
 * Naming: semantic
 */


/* GameDisplay::EndFullScreen() */

undefined2 GameDisplay::EndFullScreen(void)

{
  longlong lVar1;
  undefined2 uVar3;
  int iVar2;
  
  if (mCurrent == 1) {
    lVar1 = _aglGetCurrentContext();
    if (lVar1 != 0) {
      _glFinish();
      _aglSetDrawable(lVar1,0);
    }
    uVar3 = _CGDisplaySwitchToMode(DAT_008f1034,mPreviousDisplayMode);
    mPreviousDisplayMode = 0;
    mCurrent = 0;
    iVar2 = _CGDisplayIsCaptured(DAT_008f1034);
    if (iVar2 == 0) {
      if (mBlankingWindow != 0) {
        _HideWindow();
      }
      _ShowMenuBar();
    }
  }
  else {
    uVar3 = 0xffce;
  }
  return uVar3;
}



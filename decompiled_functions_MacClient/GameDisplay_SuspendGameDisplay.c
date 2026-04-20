/*
 * Program: Battlefield 1942
 * Function: GameDisplay::SuspendGameDisplay
 * Entry: 00007650
 * Naming: semantic
 */


/* GameDisplay::SuspendGameDisplay() */

void GameDisplay::SuspendGameDisplay(void)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int local_20 [8];
  
  uVar1 = DAT_008f1034;
  mSuspendCount = mSuspendCount + 1;
  if ((mSuspendCount == 1) && (mCurrent == 1)) {
    mSuspendedDisplayMode = _CGDisplayCurrentMode(DAT_008f1034);
    lVar2 = _CGDisplayIsCaptured(uVar1);
    mSuspendedCapture =
         (byte)((byte)((ulonglong)-lVar2 >> 0x18) | (byte)((ulonglong)lVar2 >> 0x18)) >> 7;
    uVar3 = _aglGetCurrentContext();
    mSuspendedAGLContext = (undefined4)uVar3;
    if ((uVar3 & 0xffffffff) != 0) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      _aglGetInteger(uVar3,0x36,local_20);
      if (local_20[0] != 0) {
        mSuspendedAGLDrawable = _aglGetDrawable(mSuspendedAGLContext);
        if (mSuspendedAGLDrawable != 0) {
          _glFinish();
          _aglSetDrawable(mSuspendedAGLContext,0);
          AdaptBlankingWindowToDesktop();
        }
      }
    }
    if (mSuspendedAGLDrawable == 0) {
      mSuspendedAGLContext = 0;
    }
    if (mSuspendedCapture != 0) {
      _CGDisplaySwitchToMode(uVar1,mPreviousDisplayMode);
      _CGReleaseAllDisplays();
      if (mBlankingWindow != 0) {
        _HideWindow();
      }
    }
  }
  return;
}



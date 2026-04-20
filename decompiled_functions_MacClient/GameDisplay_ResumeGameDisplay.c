/*
 * Program: Battlefield 1942
 * Function: GameDisplay::ResumeGameDisplay
 * Entry: 000077a4
 * Naming: semantic
 */


/* GameDisplay::ResumeGameDisplay() */

void GameDisplay::ResumeGameDisplay(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = DAT_008f1034;
  lVar2 = (ulonglong)mSuspendCount - 1;
  mSuspendCount = (uint)lVar2;
  if (lVar2 < 0) {
    mSuspendCount = 0;
  }
  else if (lVar2 == 0) {
    if ((mCurrent == 1) && (mSuspendedCapture != '\0')) {
      _CGCaptureAllDisplays();
      _CGDisplaySwitchToMode(uVar1,mSuspendedDisplayMode);
      if (mBlankingWindow != 0) {
        _ShowWindow();
      }
      mSuspendedCapture = '\0';
      mSuspendedDisplayMode = 0;
    }
    if (mSuspendedAGLContext != 0) {
      if (mCurrent == 1) {
        _aglSetCurrentContext();
        _aglSetFullScreen(mSuspendedAGLContext,DAT_008f1038,DAT_008f103a,0,mSuspendedAGLDrawable);
      }
      mSuspendedAGLContext = 0;
      mSuspendedAGLDrawable = 0;
    }
  }
  return;
}



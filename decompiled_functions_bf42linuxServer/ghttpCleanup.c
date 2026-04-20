// Original: ghttpCleanup
// Cleaned: ghttpCleanup
// Address: 0x080F8540


void __regparm3 ghttpCleanup(undefined4 param_1)

{
  ghiLock(param_1,param_1);
  ghiReferenceCount = ghiReferenceCount + -1;
  if (ghiReferenceCount == 0) {
    ghiCleanupConnections();
    ghiUnlock();
    ghiFreeLock();
    return;
  }
  ghiUnlock();
  return;
}


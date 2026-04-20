// Original: ghttpStartup
// Cleaned: ghttpStartup
// Address: 0x080F8510


void ghttpStartup(void)

{
  undefined4 in_ECX;
  
  ghiLock(in_ECX,in_ECX);
  ghiReferenceCount = ghiReferenceCount + 1;
  if (ghiReferenceCount != 1) {
    ghiUnlock();
    return;
  }
  ghiCreateLock();
  return;
}


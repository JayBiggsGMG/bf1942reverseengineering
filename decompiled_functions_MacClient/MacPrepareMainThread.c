/*
 * Program: Battlefield 1942
 * Function: MacPrepareMainThread
 * Entry: 00029774
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MacPrepareMainThread() */

void MacPrepareMainThread(void)

{
  ThreadHANDLE *this;
  ulong uVar1;
  
  this = DAT_0097f1a0;
  if ((DAT_0097f1a0 == (ThreadHANDLE *)0x0) &&
     (this = operator_new(0x1c), this != (ThreadHANDLE *)0x0)) {
    uVar1 = _GetCurrentMacThreadID();
    ThreadHANDLE::ThreadHANDLE(this,uVar1);
  }
  DAT_0097f1a0 = this;
  return;
}



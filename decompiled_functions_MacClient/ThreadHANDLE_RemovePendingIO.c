/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::RemovePendingIO
 * Entry: 00028dc8
 * Naming: semantic
 */


/* ThreadHANDLE::RemovePendingIO(MacPendingIO*) */

void __thiscall ThreadHANDLE::RemovePendingIO(ThreadHANDLE *this,MacPendingIO *param_1)

{
  MacPendingIO *pMVar1;
  MacPendingIO *pMVar2;
  
  pMVar1 = *(MacPendingIO **)(this + 0x18);
  if (*(MacPendingIO **)(this + 0x18) != param_1) {
    do {
      pMVar2 = pMVar1;
      pMVar1 = *(MacPendingIO **)(pMVar2 + 0x68);
    } while (pMVar1 != param_1);
    *(undefined4 *)(pMVar2 + 0x68) = *(undefined4 *)(param_1 + 0x68);
    return;
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x68);
  return;
}



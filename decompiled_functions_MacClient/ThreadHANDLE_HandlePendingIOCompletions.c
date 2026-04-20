/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::HandlePendingIOCompletions
 * Entry: 00028e04
 * Naming: semantic
 */


/* ThreadHANDLE::HandlePendingIOCompletions() */

undefined8 __thiscall ThreadHANDLE::HandlePendingIOCompletions(ThreadHANDLE *this)

{
  MacPendingIO *pMVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  MacPendingIO *this_00;
  
  uVar3 = 0;
  pMVar1 = *(MacPendingIO **)(this + 0x18);
  while (this_00 = pMVar1, this_00 != (MacPendingIO *)0x0) {
    if (**(int **)(this_00 + 0x60) == 0x103) {
      pMVar1 = *(MacPendingIO **)(this_00 + 0x68);
    }
    else {
      uVar3 = 0xc0;
      uVar2 = MacFileErrorToWinError(*(short *)(this_00 + 0x10));
      (**(code **)(this_00 + 100))
                (uVar2,*(undefined4 *)(this_00 + 0x28),*(undefined4 *)(this_00 + 0x60));
      RemovePendingIO(this,this_00);
      pMVar1 = *(MacPendingIO **)(this_00 + 0x68);
      if (this_00 != (MacPendingIO *)0x0) {
        MacPendingIO::~MacPendingIO(this_00);
        operator_delete(this_00);
      }
    }
  }
  return uVar3;
}



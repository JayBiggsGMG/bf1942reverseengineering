/*
 * Program: Battlefield 1942
 * Function: EventHANDLE::WaitForSingleObjectEx
 * Entry: 000295b4
 * Naming: semantic
 */


/* EventHANDLE::WaitForSingleObjectEx(unsigned long) */

undefined8 __thiscall EventHANDLE::WaitForSingleObjectEx(EventHANDLE *this,ulong param_1)

{
  int iVar1;
  ThreadHANDLE *this_00;
  int iVar2;
  char cVar4;
  uint uVar3;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  EventHANDLE *local_18 [6];
  
  iVar1 = _GetTickCount();
  this_00 = (ThreadHANDLE *)_GetCurrentThread_Win32();
  local_20 = _GetCurrentMacThreadID();
  local_18[0] = this + 0x114;
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
            (auStack_1c,(longlong)(int)this + 0x110,local_18,&local_20);
  do {
    if (this[8] != (EventHANDLE)0x0) {
      if (this[9] == (EventHANDLE)0x0) {
        ResetEvent(this);
      }
      return 0;
    }
    iVar2 = ThreadHANDLE::HandlePendingIOCompletions(this_00);
    if (iVar2 == 0xc0) {
      return 0xc0;
    }
    MacYield();
    cVar4 = _EventHandleExists(this);
    if (cVar4 == '\0') {
      return 0x80;
    }
  } while ((param_1 == 0xffffffff) || (uVar3 = _GetTickCount(), uVar3 < param_1 + iVar1));
  return 0x102;
}



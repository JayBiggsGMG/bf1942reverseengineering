/*
 * Program: Battlefield 1942
 * Function: EventHANDLE::WaitForSingleObject
 * Entry: 000294c0
 * Naming: semantic
 */


/* EventHANDLE::WaitForSingleObject(unsigned long) */

undefined8 __thiscall EventHANDLE::WaitForSingleObject(EventHANDLE *this,ulong param_1)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  undefined1 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  EventHANDLE *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  
  local_2c = _GetCurrentMacThreadID();
  local_24 = this + 0x114;
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
            (auStack_28,(longlong)(int)this + 0x110,&local_24,&local_2c);
  iVar1 = _GetTickCount();
  while ((this[8] == (EventHANDLE)0x0 &&
         ((param_1 == 0xffffffff || (uVar2 = _GetTickCount(), uVar2 < param_1 + iVar1))))) {
    MacYield();
    cVar3 = _EventHandleExists(this);
    if (cVar3 == '\0') {
      return 0x80;
    }
  }
  local_1c = &local_2c;
  local_20 = CONCAT13(local_30,local_20._1_3_);
  std::__list_imp<unsigned_long,std::allocator<unsigned_long>>::
  remove_if<std::binder2nd<std::equal_to<unsigned_long>,unsigned_long_const&>>
            ((longlong)(int)this + 0x110,local_20);
  if (this[8] != (EventHANDLE)0x0) {
    if (this[9] == (EventHANDLE)0x0) {
      ResetEvent(this);
    }
    return 0;
  }
  return 0x102;
}



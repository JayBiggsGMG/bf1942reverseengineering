/*
 * Program: Battlefield 1942
 * Function: MutexHANDLE::WaitForSingleObject
 * Entry: 00029020
 * Naming: semantic
 */


/* MutexHANDLE::WaitForSingleObject(unsigned long) */

undefined8 __thiscall MutexHANDLE::WaitForSingleObject(MutexHANDLE *this,ulong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  MutexHANDLE *local_24;
  undefined1 auStack_20 [4];
  MutexHANDLE *local_1c;
  undefined4 local_18;
  MutexHANDLE *local_14;
  
  lVar1 = (longlong)(int)this;
  local_2c = _GetCurrentMacThreadID();
  if (local_2c == *(int *)(this + 8)) {
    uVar2 = 0;
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  }
  else if (*(int *)(this + 8) == 0) {
    *(int *)(this + 8) = local_2c;
    uVar2 = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  else if (param_1 == 0) {
    uVar2 = 0x102;
  }
  else if (param_1 == 0xffffffff) {
    local_24 = this + 0x14;
    std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
              (auStack_28,lVar1 + 0x10,&local_24,&local_2c);
    do {
      if (*(int *)(this + 8) == local_2c) {
        return 0;
      }
      MacYield();
      iVar3 = _FindThreadByMacID(*(ulong *)(this + 8));
    } while (iVar3 != 0);
    uVar2 = 0x80;
  }
  else {
    local_1c = this + 0x14;
    std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
              (auStack_20,lVar1 + 0x10,&local_1c,&local_2c);
    iVar3 = _GetTickCount();
    do {
      if ((*(int *)(this + 8) == local_2c) || (uVar5 = _GetTickCount(), param_1 + iVar3 <= uVar5)) {
        if (*(int *)(this + 8) != local_2c) {
          local_14 = this + 8;
          local_18 = CONCAT13(local_30,local_18._1_3_);
          std::__list_imp<unsigned_long,std::allocator<unsigned_long>>::
          remove_if<std::binder2nd<std::equal_to<unsigned_long>,unsigned_long_const&>>
                    (lVar1 + 0x10,local_18);
          return 0x102;
        }
        return 0;
      }
      MacYield();
      iVar4 = _FindThreadByMacID(*(ulong *)(this + 8));
    } while (iVar4 != 0);
    uVar2 = 0x80;
  }
  return uVar2;
}



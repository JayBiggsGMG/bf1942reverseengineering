/*
 * Program: Battlefield 1942
 * Function: MutexHANDLE::Release
 * Entry: 000291a0
 * Naming: semantic
 */


/* MutexHANDLE::Release() */

undefined8 __thiscall MutexHANDLE::Release(MutexHANDLE *this)

{
  int iVar2;
  undefined8 uVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  iVar2 = _GetCurrentMacThreadID();
  if (*(int *)(this + 8) == iVar2) {
    if (*(int *)(this + 0xc) == 0) {
      if (*(int *)(this + 0x10) == 0) {
        *(undefined4 *)(this + 8) = 0;
        uVar1 = 0;
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        *(undefined4 *)(this + 8) = *(undefined4 *)(*(int *)(this + 0x18) + 8);
        local_1c[0] = *(undefined4 *)(this + 0x18);
        std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                  (auStack_20,(longlong)(int)this + 0x10,local_1c);
        *(undefined4 *)(this + 0xc) = 0;
        uVar1 = 0;
      }
    }
    else {
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x120;
  }
  return uVar1;
}



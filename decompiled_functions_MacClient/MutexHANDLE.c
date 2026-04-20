/*
 * Program: Battlefield 1942
 * Function: MutexHANDLE::MutexHANDLE
 * Entry: 00028ebc
 * Naming: semantic
 */


/* MutexHANDLE::MutexHANDLE(__bool8) */

void __thiscall MutexHANDLE::MutexHANDLE(MutexHANDLE *this,char param_2)

{
  undefined4 uVar1;
  
  HANDLE_Mac::HANDLE_Mac((HANDLE_Mac *)this);
  *(undefined ***)this = &PTR_WaitForSingleObject_008f23ac;
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::__list_deleter
            ((__list_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  if (param_2 == '\0') {
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    uVar1 = _GetCurrentMacThreadID();
    *(undefined4 *)(this + 8) = uVar1;
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



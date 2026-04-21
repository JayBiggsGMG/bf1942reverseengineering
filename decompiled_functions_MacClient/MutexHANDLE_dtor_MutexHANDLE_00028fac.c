/*
 * Program: Battlefield 1942
 * Function: MutexHANDLE::~MutexHANDLE
 * Entry: 00028fac
 * Naming: semantic
 */


/* MutexHANDLE::~MutexHANDLE() */

void __thiscall MutexHANDLE::~MutexHANDLE(MutexHANDLE *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  MutexHANDLE *local_18 [6];
  
  local_18[0] = this + 0x14;
  *(undefined ***)this = &PTR_WaitForSingleObject_008f23ac;
  local_1c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            (auStack_20,(longlong)(int)this + 0x10,&local_1c,local_18);
  HANDLE_Mac::~HANDLE_Mac((HANDLE_Mac *)this);
  operator_delete(this);
  return;
}



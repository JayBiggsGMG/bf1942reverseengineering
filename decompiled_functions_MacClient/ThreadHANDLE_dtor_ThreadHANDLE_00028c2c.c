/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::~ThreadHANDLE
 * Entry: 00028c2c
 * Naming: semantic
 */


/* ThreadHANDLE::~ThreadHANDLE() */

void __thiscall ThreadHANDLE::~ThreadHANDLE(ThreadHANDLE *this)

{
  int *piVar1;
  uint local_20;
  
  *(undefined ***)this = &PTR_WaitForSingleObject_008f23c8;
  for (piVar1 = DAT_0097f1bc;
      (piVar1 != DAT_0097f1bc + DAT_0097f1c0 && ((ThreadHANDLE *)*piVar1 != this));
      piVar1 = piVar1 + 1) {
  }
  if (piVar1 != DAT_0097f1bc + DAT_0097f1c0) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
              (&DAT_0097f1bc,piVar1,local_20);
  }
  HANDLE_Mac::~HANDLE_Mac((HANDLE_Mac *)this);
  operator_delete(this);
  return;
}



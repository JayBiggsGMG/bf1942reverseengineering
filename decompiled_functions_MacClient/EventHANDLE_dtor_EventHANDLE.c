/*
 * Program: Battlefield 1942
 * Function: EventHANDLE::~EventHANDLE
 * Entry: 00029318
 * Naming: semantic
 */


/* EventHANDLE::~EventHANDLE() */

void __thiscall EventHANDLE::~EventHANDLE(EventHANDLE *this)

{
  int *piVar1;
  uint local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  EventHANDLE *local_14 [5];
  
  *(undefined ***)this = &PTR_WaitForSingleObject_008f2390;
  for (piVar1 = DAT_0097f1a4;
      (piVar1 != DAT_0097f1a4 + DAT_0097f1a8 && ((EventHANDLE *)*piVar1 != this));
      piVar1 = piVar1 + 1) {
  }
  if (piVar1 != DAT_0097f1a4 + DAT_0097f1a8) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
              (&DAT_0097f1a4,piVar1,local_20);
  }
  local_14[0] = this + 0x114;
  local_18 = *(undefined4 *)(this + 0x118);
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            (auStack_1c,(longlong)(int)this + 0x110,&local_18,local_14);
  HANDLE_Mac::~HANDLE_Mac((HANDLE_Mac *)this);
  operator_delete(this);
  return;
}



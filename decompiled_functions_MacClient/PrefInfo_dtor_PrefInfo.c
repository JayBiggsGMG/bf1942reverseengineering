/*
 * Program: Battlefield 1942
 * Function: PrefInfo::~PrefInfo
 * Entry: 007e8480
 * Naming: semantic
 */


/* PrefInfo::~PrefInfo() */

void __thiscall PrefInfo::~PrefInfo(PrefInfo *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  PrefInfo *local_8 [2];
  
  local_8[0] = this + 0x44;
  local_c = *(undefined4 *)(this + 0x48);
  std::__list_deleter<long,std::allocator<long>>::erase
            (auStack_10,(longlong)(int)this + 0x40,&local_c,local_8);
  return;
}



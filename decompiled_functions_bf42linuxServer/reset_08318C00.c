// Original: reset
// Cleaned: reset
// Address: 0x08318C00


/* dice::ref2::world::ObjectiveManager::reset() */

void __thiscall dice::ref2::world::ObjectiveManager::reset(ObjectiveManager *this)

{
  void *__src;
  int iVar1;
  undefined4 local_10;
  
  local_10 = 0;
  __src = *(void **)(this + 4);
  iVar1 = (int)__src - (int)*(void **)this >> 2;
  if (iVar1 == 0) {
    std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
    _M_fill_insert((vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>
                    *)this,__src,0,&local_10);
  }
  else {
    memmove(*(void **)this,__src,0);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * -4;
  }
  return;
}


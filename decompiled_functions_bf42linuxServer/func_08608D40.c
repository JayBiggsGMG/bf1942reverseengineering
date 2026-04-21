// Original: ~vector
// Cleaned: func_08608D40
// Address: 0x08608D40


/* std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >::~vector()
    */

void __thiscall
std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::~vector
          (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


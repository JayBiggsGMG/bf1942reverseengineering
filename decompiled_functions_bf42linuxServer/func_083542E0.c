// Original: ~vector
// Cleaned: func_083542E0
// Address: 0x083542E0


/* std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>::~vector
          (vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


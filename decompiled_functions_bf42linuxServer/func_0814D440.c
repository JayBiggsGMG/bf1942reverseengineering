// Original: ~vector
// Cleaned: func_0814D440
// Address: 0x0814D440


/* std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> >::~vector() */

void __thiscall
std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::~vector
          (vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


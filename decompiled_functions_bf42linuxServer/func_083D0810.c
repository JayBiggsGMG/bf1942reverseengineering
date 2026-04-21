// Original: ~vector
// Cleaned: func_083D0810
// Address: 0x083D0810


/* std::vector<unsigned int, std::allocator<unsigned int> >::~vector() */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


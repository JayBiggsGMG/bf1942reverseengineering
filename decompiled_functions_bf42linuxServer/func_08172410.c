// Original: ~vector
// Cleaned: func_08172410
// Address: 0x08172410


/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


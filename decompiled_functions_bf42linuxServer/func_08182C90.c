// Original: ~vector
// Cleaned: func_08182C90
// Address: 0x08182C90


/* std::vector<float, std::allocator<float> >::~vector() */

void __thiscall
std::vector<float,std::allocator<float>>::~vector(vector<float,std::allocator<float>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}


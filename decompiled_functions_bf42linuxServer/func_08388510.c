// Original: ~vector
// Cleaned: func_08388510
// Address: 0x08388510


/* std::vector<short, std::allocator<short> >::~vector() */

void __thiscall
std::vector<short,std::allocator<short>>::~vector(vector<short,std::allocator<short>> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 1;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 * 2);
  }
  return;
}


// Original: ~vector
// Cleaned: func_0841E790
// Address: 0x0841E790


/* std::vector<char, std::allocator<char> >::~vector() */

void __thiscall
std::vector<char,std::allocator<char>>::~vector(vector<char,std::allocator<char>> *this)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 8) - (int)*(void **)this;
  if (uVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,uVar1);
  }
  return;
}


// Original: _M_pop_back_aux
// Cleaned: pop::back
// Address: 0x0843EC30


/* std::deque<int, std::allocator<int> >::_M_pop_back_aux() */

void __thiscall
std::deque<int,std::allocator<int>>::_M_pop_back_aux(deque<int,std::allocator<int>> *this)

{
  int iVar1;
  
  __default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0x200);
  iVar1 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar1 + -4;
  iVar1 = *(int *)(iVar1 + -4);
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x20) = iVar1 + 0x200;
  *(int *)(this + 0x18) = *(int *)(this + 0x20) + -4;
  return;
}


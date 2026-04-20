// Original: _M_pop_front_aux
// Cleaned: pop::front
// Address: 0x0814DC70


/* std::deque<unsigned short, std::allocator<unsigned short> >::_M_pop_front_aux() */

void __thiscall
std::deque<unsigned_short,std::allocator<unsigned_short>>::_M_pop_front_aux
          (deque<unsigned_short,std::allocator<unsigned_short>> *this)

{
  int iVar1;
  
  __default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x200);
  iVar1 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = iVar1 + 0x200;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}


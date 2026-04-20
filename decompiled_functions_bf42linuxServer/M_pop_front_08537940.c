// Original: _M_pop_front_aux
// Cleaned: pop::front
// Address: 0x08537940


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::_M_pop_front_aux() */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_pop_front_aux
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  int iVar1;
  
  __default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x1f8);
  iVar1 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = iVar1 + 0x1f8;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}


// Original: _M_pop_back_aux
// Cleaned: pop::back
// Address: 0x085F9250


/* std::deque<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::_M_pop_back_aux() */

void __thiscall
std::deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::_M_pop_back_aux
          (deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this)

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


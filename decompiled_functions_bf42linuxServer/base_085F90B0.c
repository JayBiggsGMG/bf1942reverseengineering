// Original: ~_Deque_base
// Cleaned: base
// Address: 0x085F90B0


/* std::_Deque_base<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::~_Deque_base() */

void __thiscall
std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::~_Deque_base
          (_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(SearchNode ****)(this + 0x14),
                     (SearchNode ***)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}


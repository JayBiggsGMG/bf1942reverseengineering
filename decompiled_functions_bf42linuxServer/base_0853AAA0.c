// Original: ~_Deque_base
// Cleaned: base
// Address: 0x0853AAA0


/* std::_Deque_base<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::~_Deque_base() */

void __thiscall
std::_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~_Deque_base
          (_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(MapPos ***)(this + 0x14),(MapPos **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}


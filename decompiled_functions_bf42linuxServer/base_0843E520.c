// Original: ~_Deque_base
// Cleaned: base
// Address: 0x0843E520


/* std::_Deque_base<int, std::allocator<int> >::~_Deque_base() */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::~_Deque_base(_Deque_base<int,std::allocator<int>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(int ***)(this + 0x14),(int **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}


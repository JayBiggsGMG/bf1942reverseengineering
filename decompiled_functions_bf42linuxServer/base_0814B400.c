// Original: ~_Deque_base
// Cleaned: base
// Address: 0x0814B400


/* std::_Deque_base<unsigned short, std::allocator<unsigned short> >::~_Deque_base() */

void __thiscall
std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::~_Deque_base
          (_Deque_base<unsigned_short,std::allocator<unsigned_short>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(ushort ***)(this + 0x14),(ushort **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}


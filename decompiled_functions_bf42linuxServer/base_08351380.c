// Original: ~_Deque_base
// Cleaned: base
// Address: 0x08351380


/* std::_Deque_base<std::string, std::allocator<std::string > >::~_Deque_base() */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
          (_Deque_base<std::string,std::allocator<std::string>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(string ***)(this + 0x14),(string **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}


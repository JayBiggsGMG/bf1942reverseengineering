// Original: ~_List_base
// Cleaned: base
// Address: 0x080DB440


/* std::_List_base<unsigned int, std::allocator<unsigned int> >::~_List_base() */

void __thiscall
std::_List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base
          (_List_base<unsigned_int,std::allocator<unsigned_int>> *this)

{
  clear(this);
  __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}


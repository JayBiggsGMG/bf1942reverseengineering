// Original: ~_List_base
// Cleaned: base
// Address: 0x0835DA10


/* std::_List_base<std::string, std::allocator<std::string > >::~_List_base() */

void __thiscall
std::_List_base<std::string,std::allocator<std::string>>::~_List_base
          (_List_base<std::string,std::allocator<std::string>> *this)

{
  clear(this);
  __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}


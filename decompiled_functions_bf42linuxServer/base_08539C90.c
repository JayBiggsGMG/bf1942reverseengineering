// Original: ~_List_base
// Cleaned: base
// Address: 0x08539C90


/* std::_List_base<unsigned short, std::allocator<unsigned short> >::~_List_base() */

void __thiscall
std::_List_base<unsigned_short,std::allocator<unsigned_short>>::~_List_base
          (_List_base<unsigned_short,std::allocator<unsigned_short>> *this)

{
  clear(this);
  __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}


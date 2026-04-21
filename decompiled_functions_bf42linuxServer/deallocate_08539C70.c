// Original: deallocate
// Cleaned: deallocate
// Address: 0x08539C70


/* std::__simple_alloc<std::list<unsigned short, std::allocator<unsigned short> >,
   std::__default_alloc_template<true, 0> >::deallocate(std::list<unsigned short,
   std::allocator<unsigned short> >*, unsigned int) */

void std::
     __simple_alloc<std::list<unsigned_short,std::allocator<unsigned_short>>,std::__default_alloc_template<true,0>>
     ::deallocate(list *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}


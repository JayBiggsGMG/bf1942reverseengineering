// Original: deallocate
// Cleaned: deallocate
// Address: 0x084282E0


/* std::__simple_alloc<std::vector<dice::ref2::io::IArchive*,
   std::allocator<dice::ref2::io::IArchive*> >*, std::__default_alloc_template<true, 0>
   >::deallocate(std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*>
   >**, unsigned int) */

void std::
     __simple_alloc<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::__default_alloc_template<true,0>>
     ::deallocate(vector **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}


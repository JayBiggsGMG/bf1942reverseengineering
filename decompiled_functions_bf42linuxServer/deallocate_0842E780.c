// Original: deallocate
// Cleaned: deallocate
// Address: 0x0842E780


/* std::__simple_alloc<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::__default_alloc_template<true, 0> >::deallocate(dice::ref2::io::FlatArchive::LZOBlockEntry*,
   unsigned int) */

void std::
     __simple_alloc<dice::ref2::io::FlatArchive::LZOBlockEntry,std::__default_alloc_template<true,0>>
     ::deallocate(LZOBlockEntry *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}


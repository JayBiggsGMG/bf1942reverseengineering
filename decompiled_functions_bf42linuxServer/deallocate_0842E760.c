// Original: deallocate
// Cleaned: deallocate
// Address: 0x0842E760


/* std::__simple_alloc<dice::ref2::io::FlatArchive::File, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::io::FlatArchive::File*, unsigned int) */

void std::__simple_alloc<dice::ref2::io::FlatArchive::File,std::__default_alloc_template<true,0>>::
     deallocate(File *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}


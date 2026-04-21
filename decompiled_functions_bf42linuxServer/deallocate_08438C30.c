// Original: deallocate
// Cleaned: deallocate
// Address: 0x08438C30


/* std::__simple_alloc<dice::ref2::io::UniqueNetProperty, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::io::UniqueNetProperty*, unsigned int) */

void std::__simple_alloc<dice::ref2::io::UniqueNetProperty,std::__default_alloc_template<true,0>>::
     deallocate(UniqueNetProperty *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}


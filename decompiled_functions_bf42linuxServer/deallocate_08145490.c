// Original: deallocate
// Cleaned: deallocate
// Address: 0x08145490


/* std::__simple_alloc<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, unsigned int) */

void std::
     __simple_alloc<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::__default_alloc_template<true,0>>
     ::deallocate(pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x38);
  return;
}


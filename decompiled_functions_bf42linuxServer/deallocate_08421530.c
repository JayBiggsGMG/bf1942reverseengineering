// Original: deallocate
// Cleaned: deallocate
// Address: 0x08421530


/* std::__simple_alloc<dice::ref2::io::AsyncMultiStream::Entry, std::__default_alloc_template<true,
   0> >::deallocate(dice::ref2::io::AsyncMultiStream::Entry*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::io::AsyncMultiStream::Entry,std::__default_alloc_template<true,0>>::
     deallocate(Entry *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}


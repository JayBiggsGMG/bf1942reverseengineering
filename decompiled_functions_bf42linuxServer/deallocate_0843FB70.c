// Original: deallocate
// Cleaned: deallocate
// Address: 0x0843FB70


/* std::__simple_alloc<dice::network::ISocket*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::network::ISocket**, unsigned int) */

void std::__simple_alloc<dice::network::ISocket*,std::__default_alloc_template<true,0>>::deallocate
               (ISocket **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}


// Original: deallocate
// Cleaned: deallocate
// Address: 0x0811DDC0


/* std::__simple_alloc<dice::bf::ClientConnection::StreamManagerStats,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ClientConnection::StreamManagerStats*, unsigned int) */

void std::
     __simple_alloc<dice::bf::ClientConnection::StreamManagerStats,std::__default_alloc_template<true,0>>
     ::deallocate(StreamManagerStats *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}


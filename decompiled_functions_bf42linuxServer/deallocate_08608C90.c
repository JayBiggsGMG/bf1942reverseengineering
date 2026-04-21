// Original: deallocate
// Cleaned: deallocate
// Address: 0x08608C90


/* std::__simple_alloc<dice::bf::ai::(anonymous namespace)::Triangle,
   std::__default_alloc_template<true, 0> >::deallocate(dice::bf::ai::(anonymous
   namespace)::Triangle*, unsigned int) */

void std::
     __simple_alloc<dice::bf::ai::(anonymous_namespace)::Triangle,std::__default_alloc_template<true,0>>
     ::deallocate(Triangle *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x34);
  return;
}


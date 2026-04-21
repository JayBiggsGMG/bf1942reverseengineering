// Original: deallocate
// Cleaned: deallocate
// Address: 0x08654BA0


/* std::__simple_alloc<dice::bf::ai::(anonymous namespace)::PQElem,
   std::__default_alloc_template<true, 0> >::deallocate(dice::bf::ai::(anonymous
   namespace)::PQElem*, unsigned int) */

void std::
     __simple_alloc<dice::bf::ai::(anonymous_namespace)::PQElem,std::__default_alloc_template<true,0>>
     ::deallocate(PQElem *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}


// Original: deallocate
// Cleaned: deallocate
// Address: 0x083C64F0


/* std::__simple_alloc<dice::ref2::geom::TreeMeshTemplate::Block,
   std::__default_alloc_template<true, 0> >::deallocate(dice::ref2::geom::TreeMeshTemplate::Block*,
   unsigned int) */

void std::
     __simple_alloc<dice::ref2::geom::TreeMeshTemplate::Block,std::__default_alloc_template<true,0>>
     ::deallocate(Block *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}


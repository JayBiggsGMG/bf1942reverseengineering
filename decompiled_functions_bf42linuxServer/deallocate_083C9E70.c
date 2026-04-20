// Original: deallocate
// Cleaned: deallocate
// Address: 0x083C9E70


/* std::__simple_alloc<dice::ref2::geom::GridCollisionLeaf, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::geom::GridCollisionLeaf*, unsigned int) */

void std::__simple_alloc<dice::ref2::geom::GridCollisionLeaf,std::__default_alloc_template<true,0>>
     ::deallocate(GridCollisionLeaf *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 6);
  return;
}


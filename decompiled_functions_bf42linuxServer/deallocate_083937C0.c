// Original: deallocate
// Cleaned: deallocate
// Address: 0x083937C0


/* std::__simple_alloc<dice::ref2::geom::IGeometryTemplate*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::geom::IGeometryTemplate**, unsigned int) */

void std::__simple_alloc<dice::ref2::geom::IGeometryTemplate*,std::__default_alloc_template<true,0>>
     ::deallocate(IGeometryTemplate **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}


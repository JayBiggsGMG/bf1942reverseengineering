// Original: deallocate
// Cleaned: deallocate
// Address: 0x083C6530


/* std::__simple_alloc<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::__default_alloc_template<true, 0> >::deallocate(dice::ref2::geom::VertexDifNormal2SetTex2D*,
   unsigned int) */

void std::
     __simple_alloc<dice::ref2::geom::VertexDifNormal2SetTex2D,std::__default_alloc_template<true,0>>
     ::deallocate(VertexDifNormal2SetTex2D *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x2c);
  return;
}


// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
// Cleaned: geom::VertexDifNormal2SetTex2D
// Address: 0x083C6340


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >, unsigned int,
   dice::ref2::geom::VertexDifNormal2SetTex2D>(__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >, unsigned int,
   dice::ref2::geom::VertexDifNormal2SetTex2D const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_4;
      puVar3 = (undefined4 *)*param_1;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x2c;
  }
  return param_1;
}


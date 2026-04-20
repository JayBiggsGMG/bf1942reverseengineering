// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>>
// Cleaned: geom::VertexDifNormal2SetTex2D
// Address: 0x083C62F0


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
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


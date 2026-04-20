// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,dice::ref2::geom::VertexDifNormal2SetTex2D*>
// Cleaned: geom::VertexDifNormal2SetTex2D
// Address: 0x083C62B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::VertexDifNormal2SetTex2D*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   dice::ref2::geom::VertexDifNormal2SetTex2D*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >,
   dice::ref2::geom::VertexDifNormal2SetTex2D*, __false_type) */

VertexDifNormal2SetTex2D *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,dice::ref2::geom::VertexDifNormal2SetTex2D*>
          (undefined4 *param_1,undefined4 *param_2,VertexDifNormal2SetTex2D *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  VertexDifNormal2SetTex2D *pVVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    if (param_3 != (VertexDifNormal2SetTex2D *)0x0) {
      puVar2 = param_1;
      pVVar3 = param_3;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pVVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pVVar3 = pVVar3 + 4;
      }
    }
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}


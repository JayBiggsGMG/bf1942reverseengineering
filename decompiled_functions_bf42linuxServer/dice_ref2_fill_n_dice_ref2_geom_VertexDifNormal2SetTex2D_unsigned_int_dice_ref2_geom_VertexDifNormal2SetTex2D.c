// Original: __uninitialized_fill_n_aux<dice::ref2::geom::VertexDifNormal2SetTex2D*,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
// Cleaned: geom::VertexDifNormal2SetTex2D
// Address: 0x083C6280


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::VertexDifNormal2SetTex2D*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::VertexDifNormal2SetTex2D*, unsigned int,
   dice::ref2::geom::VertexDifNormal2SetTex2D>(dice::ref2::geom::VertexDifNormal2SetTex2D*, unsigned
   int, dice::ref2::geom::VertexDifNormal2SetTex2D const&, __false_type) */

VertexDifNormal2SetTex2D *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::VertexDifNormal2SetTex2D*,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
          (VertexDifNormal2SetTex2D *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  VertexDifNormal2SetTex2D *pVVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (VertexDifNormal2SetTex2D *)0x0) {
      puVar2 = param_3;
      pVVar3 = param_1;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pVVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pVVar3 = pVVar3 + 4;
      }
    }
    param_1 = param_1 + 0x2c;
  }
  return param_1;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<dice::ref2::geom::VertexDifNormal2SetTex2D>
 * Entry: 00874de0
 * Naming: semantic
 */


/* void dice::ref2::io::read<dice::ref2::geom::VertexDifNormal2SetTex2D>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> >&) */

void dice::ref2::io::read<dice::ref2::geom::VertexDifNormal2SetTex2D>
               (IStream *param_1,vector *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_20 [8];
  
  local_20[0] = 0;
  read(param_1,local_20);
  std::
  __vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
  ::resize((__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
            *)param_2,local_20[0]);
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < local_20[0]; uVar1 = uVar1 + 1) {
    read(param_1,(VertexDifNormal2SetTex2D *)(*(int *)param_2 + iVar2));
    iVar2 = iVar2 + 0x2c;
  }
  return;
}



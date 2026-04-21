// Original: readBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>
// Cleaned: geom::VertexDifNormal2SetTex2D
// Address: 0x083C57E0


/* void 
   dice::ref2::io::readBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> >&) */

void dice::ref2::io::readBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>
               (IStream *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t in_stack_fffffe8c;
  uint local_160 [69];
  undefined4 local_4c [6];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_160[0] = 0;
  read((int)param_1,local_160,in_stack_fffffe8c);
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_32 = 0xff;
  local_33 = 0xff;
  local_34 = 0xff;
  local_31 = 0xff;
  puVar5 = local_4c;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar2 = *(int *)(param_2 + 4);
  iVar4 = *(int *)param_2;
  iVar3 = iVar2 - iVar4 >> 2;
  if (local_160[0] < (uint)(iVar3 * -0x45d1745d)) {
    iVar1 = iVar4 + local_160[0] * 0x2c;
    for (iVar3 = iVar1; iVar3 != iVar2; iVar3 = iVar3 + 0x2c) {
    }
    *(int *)(param_2 + 4) = iVar2 + (iVar2 - iVar1 >> 2) * -4;
  }
  else {
    std::
    vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
    ::_M_fill_insert((vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
                      *)param_2,iVar2,local_160[0] + iVar3 * 0x45d1745d,local_4c);
    iVar4 = *(int *)param_2;
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar4,local_160[0] * 0x2c,iVar2);
  return;
}


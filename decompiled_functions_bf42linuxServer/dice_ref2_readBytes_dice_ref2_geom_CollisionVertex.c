// Original: readBytes<dice::ref2::geom::CollisionVertex>
// Cleaned: geom::CollisionVertex
// Address: 0x083D2180


/* void dice::ref2::io::readBytes<dice::ref2::geom::CollisionVertex>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   >&) */

void dice::ref2::io::readBytes<dice::ref2::geom::CollisionVertex>(IStream *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t in_stack_fffffe8c;
  uint local_160 [77];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_160[0] = 0;
  read((int)param_1,local_160,in_stack_fffffe8c);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar4 = *(int *)(param_2 + 4);
  iVar5 = *(int *)param_2;
  uVar3 = iVar4 - iVar5 >> 4;
  if (local_160[0] < uVar3) {
    iVar2 = local_160[0] * 0x10 + iVar5;
    for (iVar1 = iVar2; iVar1 != iVar4; iVar1 = iVar1 + 0x10) {
    }
    iVar4 = iVar4 - (iVar4 - iVar2 & 0xfffffff0U);
    *(int *)(param_2 + 4) = iVar4;
  }
  else {
    iVar4 = std::
            vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
            ::_M_fill_insert((vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                              *)param_2,iVar4,local_160[0] - uVar3,&local_2c);
    iVar5 = *(int *)param_2;
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar5,local_160[0] << 4,iVar4);
  return;
}


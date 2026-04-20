/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<dice::ref2::geom::CollisionVertex>
 * Entry: 0085cd98
 * Naming: semantic
 */


/* void dice::ref2::io::read<dice::ref2::geom::CollisionVertex>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   >&) */

void dice::ref2::io::read<dice::ref2::geom::CollisionVertex>(IStream *param_1,vector *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint local_30;
  uint local_2c;
  Vec3 aVStack_28 [40];
  
  local_2c = 0;
  read(param_1,&local_2c);
  uVar2 = (ulonglong)local_2c;
  if (*(uint *)(param_2 + 4) < uVar2) {
    Vec3::Vec3(aVStack_28);
    local_30 = local_30 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
    ::append(param_2,uVar2 - *(uint *)(param_2 + 4),aVStack_28,local_30);
  }
  else if (uVar2 < *(uint *)(param_2 + 4)) {
    *(uint *)(param_2 + 4) = local_2c;
  }
  iVar3 = 0;
  for (uVar1 = 0; uVar1 < local_2c; uVar1 = uVar1 + 1) {
    ref2::read(param_1,(CollisionVertex *)(*(int *)param_2 + iVar3));
    iVar3 = iVar3 + 0x10;
  }
  return;
}



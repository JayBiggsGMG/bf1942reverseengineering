/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<dice::ref2::geom::CollisionFace>
 * Entry: 0085cccc
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* void dice::ref2::io::read<dice::ref2::geom::CollisionFace>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> >&)
    */

void dice::ref2::io::read<dice::ref2::geom::CollisionFace>(IStream *param_1,vector *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint local_20;
  uint local_1c [7];
  
  local_1c[0] = 0;
  read(param_1,local_1c);
  uVar2 = (ulonglong)local_1c[0];
  uVar1 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar1 < uVar2) {
    local_1c[1] = 0;
    local_1c[2] = 0;
    local_20 = local_20 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::
    append(param_2,uVar2 - uVar1,local_1c + 1,local_20);
  }
  else if (uVar2 < uVar1) {
    *(uint *)(param_2 + 4) = local_1c[0];
  }
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < local_1c[0]; uVar3 = uVar3 + 1) {
    ref2::read(param_1,(CollisionFace *)(*(int *)param_2 + iVar4));
    iVar4 = iVar4 + 8;
  }
  return;
}



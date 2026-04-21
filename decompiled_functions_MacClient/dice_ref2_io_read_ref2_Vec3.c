/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<dice::ref2::Vec3>
 * Entry: 0085a288
 * Naming: semantic
 */


/* void dice::ref2::io::read<dice::ref2::Vec3>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >&) */

void dice::ref2::io::read<dice::ref2::Vec3>(IStream *param_1,vector *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_2c = 0;
  read(param_1,&local_2c);
  uVar2 = (ulonglong)local_2c;
  uVar1 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar1 < uVar2) {
    local_30 = local_30 & 0xffffff;
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::append
              (param_2,uVar2 - uVar1,&local_28,local_30);
  }
  else if (uVar2 < uVar1) {
    *(uint *)(param_2 + 4) = local_2c;
  }
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < local_2c; uVar3 = uVar3 + 1) {
    ref2::read(param_1,(Vec3 *)(*(int *)param_2 + iVar4));
    iVar4 = iVar4 + 0xc;
  }
  return;
}



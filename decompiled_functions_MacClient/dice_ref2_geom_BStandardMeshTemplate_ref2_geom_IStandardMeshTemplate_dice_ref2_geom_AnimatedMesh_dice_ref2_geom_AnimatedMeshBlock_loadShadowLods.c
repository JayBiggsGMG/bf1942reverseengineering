/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::loadShadowLods
 * Entry: 0085fd00
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadShadowLods(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadShadowLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                 *this,IStream *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint local_20;
  uint local_1c;
  uint local_18 [6];
  
  lVar2 = (longlong)(int)this;
  io::read(param_1,local_18);
  uVar4 = (ulonglong)local_18[0];
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x94);
  if (uVar1 < uVar4) {
    std::
    __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::append(lVar2 + 0x90,uVar4 - uVar1,local_20);
  }
  else if (uVar4 < uVar1) {
    local_1c = local_1c & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
    ::erase_at_end(lVar2 + 0x90,uVar1 - uVar4,local_1c);
  }
  lVar5 = 0;
  uVar1 = (ulonglong)*(uint *)(this + 0x90) + (ulonglong)*(uint *)(this + 0x94) * 0xc;
  do {
    if ((uVar1 & 0xffffffff) == (ulonglong)*(uint *)(this + 0x90)) {
      return 1;
    }
    uVar1 = uVar1 - 0xc;
    lVar5 = lVar5 + 1;
    cVar3 = (**(code **)(*(int *)this + 0xb8))(lVar2,param_1,uVar1,lVar5);
  } while (cVar3 != '\0');
  return 0;
}



// Original: unbuild
// Cleaned: unbuild
// Address: 0x0838A160


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::unbuild() */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::unbuild(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
          *this)

{
  int iVar1;
  vector *pvVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(this + 0x74);
  iVar1 = *(int *)(this + 0x78);
  iVar3 = iVar1 - uVar4;
  pvVar2 = std::
           __copy<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                     (iVar1,iVar1,uVar4,0);
  std::
  __destroy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>>
            (pvVar2,*(undefined4 *)(this + 0x78),uVar4 & 0xffff0000);
  *(int *)(this + 0x78) = *(int *)(this + 0x78) + (iVar3 >> 2) * -4;
  this[0x24] = (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                )0x0;
  return;
}


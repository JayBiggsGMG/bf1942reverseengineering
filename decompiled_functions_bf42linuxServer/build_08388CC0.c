// Original: build
// Cleaned: build
// Address: 0x08388CC0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::build(bool) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::build(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
        *this,bool param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0x9c))(this,param_1);
  uVar2 = 0;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0xc4))(this);
    uVar2 = 0;
    if (cVar1 != '\0') {
      this[0x24] = (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                    )0x1;
      uVar2 = 1;
    }
  }
  return uVar2;
}


// Original: setScale
// Cleaned: setScale
// Address: 0x0838A0A0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::setScale(dice::ref2::Vec3
   const&) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::setScale(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
           *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 8);
  return;
}


// Original: setAlphaLodDistance
// Cleaned: setAlphaLodDistance
// Address: 0x08389EF0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::setAlphaLodDistance(float)
    */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::setAlphaLodDistance
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
           *this,float param_1)

{
  *(float *)(this + 200) = param_1;
  return;
}


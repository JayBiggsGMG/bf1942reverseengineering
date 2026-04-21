// Original: setLodDistance
// Cleaned: setLodDistance
// Address: 0x08389E40


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::setLodDistance(unsigned
   int, float) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::setLodDistance(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                 *this,uint param_1,float param_2)

{
  *(float *)(this + param_1 * 4 + 0x9c) = param_2;
  return;
}


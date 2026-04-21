// Original: setTextureFadeMaxDist
// Cleaned: setTextureFadeMaxDist
// Address: 0x08389EC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::setTextureFadeMaxDist(float) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::setTextureFadeMaxDist
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
           *this,float param_1)

{
  *(float *)(this + 0x6c) = param_1;
  *(float *)(this + 0x70) = _DAT_0866ebd4 / (param_1 * param_1);
  return;
}


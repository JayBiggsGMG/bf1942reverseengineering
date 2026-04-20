/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::setTextureFadeMaxDist
 * Entry: 0086abb0
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::setTextureFadeMaxDist(float) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::setTextureFadeMaxDist
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
           *this,float param_1)

{
  *(float *)(this + 0x7c) = param_1;
  *(float *)(this + 0x80) = 1.0 / (param_1 * param_1);
  return;
}



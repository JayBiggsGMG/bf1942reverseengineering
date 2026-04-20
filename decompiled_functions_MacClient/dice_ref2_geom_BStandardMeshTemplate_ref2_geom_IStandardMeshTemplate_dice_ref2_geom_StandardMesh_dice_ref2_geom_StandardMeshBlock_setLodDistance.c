/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::setLodDistance
 * Entry: 0086ab2c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::setLodDistance(unsigned
   int, float) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::setLodDistance(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *this,uint param_1,float param_2)

{
  *(float *)(this + param_1 * 4 + 0xac) = param_2;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::getLodDistance
 * Entry: 0086ab3c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::getLodDistance(unsigned
   int) */

double __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::getLodDistance(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *this,uint param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0x24))();
  if (param_1 < uVar2) {
    fVar1 = *(float *)(this + param_1 * 4 + 0xac);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}



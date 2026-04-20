/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setIntensity
 * Entry: 0085de78
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setIntensity(float, float) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setIntensity
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,float param_1,float param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  dVar2 = (double)param_1;
  dVar3 = (double)(**(code **)(*terrainBase + 0x28))();
  if (dVar3 < dVar4) {
    dVar4 = dVar3;
  }
  fVar1 = 1.0;
  if (dVar4 != -1.0) {
    fVar1 = (float)(dVar4 / dVar3);
  }
  fVar1 = (float)(dVar2 * (double)fVar1 +
                 (double)((float)(1.0 - (double)fVar1) * *(float *)(this + 0x13c)));
  *(float *)(this + 0x138) = fVar1;
  *(float *)(this + 0x13c) = fVar1;
  return;
}



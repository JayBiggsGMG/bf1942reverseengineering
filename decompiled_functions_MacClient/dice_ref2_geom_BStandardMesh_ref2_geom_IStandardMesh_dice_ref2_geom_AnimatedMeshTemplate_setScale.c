/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setScale
 * Entry: 0085df6c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setScale(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setScale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  float local_24;
  float local_20;
  float local_1c;
  
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_24,param_1,(longlong)(int)this + 0x50);
  *(float *)(this + 0x28) = *(float *)(this + 0x28) * local_24;
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * local_20;
  *(float *)(this + 0x30) = *(float *)(this + 0x30) * local_1c;
  *(float *)(this + 0x34) = *(float *)(this + 0x34) * local_24;
  *(float *)(this + 0x38) = *(float *)(this + 0x38) * local_20;
  *(float *)(this + 0x3c) = *(float *)(this + 0x3c) * local_1c;
  this[0x48] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                )0x1;
  LocalBoundingBox::calcRadius();
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x50) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x54) = uVar2;
  *(undefined4 *)(this + 0x58) = uVar1;
  *(float *)(this + 0x60) = *(float *)(this + 0x50);
  if (*(float *)(this + 0x50) < *(float *)(this + 0x54)) {
    *(float *)(this + 0x60) = *(float *)(this + 0x54);
  }
  if (*(float *)(this + 0x60) < *(float *)(this + 0x58)) {
    *(float *)(this + 0x60) = *(float *)(this + 0x58);
  }
  bVar3 = false;
  if (((*(float *)(this + 0x50) == 1.0) && (*(float *)(this + 0x54) == 1.0)) &&
     (*(float *)(this + 0x58) == 1.0)) {
    bVar3 = true;
  }
  if (bVar3) {
    this[0xac] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                  )0x0;
  }
  else {
    this[0xac] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                  )0x1;
  }
  updateStates(this);
  return;
}



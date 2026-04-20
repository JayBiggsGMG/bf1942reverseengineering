/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::setTransformation
 * Entry: 0032c634
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setTransformation(TreeMesh *this,Mat4 *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = *(float *)(param_1 + 0x28);
  fVar2 = *(float *)(param_1 + 0x20);
  *(Mat4 **)(this + 0x9c) = param_1;
  dVar4 = (double)(fVar2 * fVar2 + fVar1 * fVar1);
  *(float *)(this + 0x178) = fVar2;
  *(float *)(this + 0x17c) = fVar1;
  dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar4);
    if (1.4210855e-14 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar4);
      *(float *)(this + 0x178) = *(float *)(this + 0x178) * (1.0 / (float)dVar3);
      *(float *)(this + 0x17c) = *(float *)(this + 0x17c) * (1.0 / (float)dVar3);
    }
    else {
      *(float *)(this + 0x178) = 0.0;
      *(float *)(this + 0x17c) = 0.0;
    }
  }
  updateStates(this);
  updateBillboard(this);
  updateLightConstants(this);
  return;
}



// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x083C1620


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setTransformation(TreeMesh *this,Mat4 *param_1)

{
  float fVar1;
  
  *(Mat4 **)(this + 0x9c) = param_1;
  fVar1 = *(float *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_1 + 0x20);
  *(float *)(this + 0x17c) = fVar1;
  fVar1 = *(float *)(this + 0x178) * *(float *)(this + 0x178) + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      *(float *)(this + 0x178) = *(float *)(this + 0x178) * (1.0 / SQRT(fVar1));
      *(float *)(this + 0x17c) = (1.0 / SQRT(fVar1)) * *(float *)(this + 0x17c);
    }
    else {
      *(undefined4 *)(this + 0x178) = 0;
      *(undefined4 *)(this + 0x17c) = 0;
    }
  }
  updateStates(this);
  updateBillboard(this);
  updateLightConstants();
  return;
}


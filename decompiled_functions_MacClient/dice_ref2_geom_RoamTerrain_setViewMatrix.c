/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setViewMatrix
 * Entry: 002caea4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setViewMatrix(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::RoamTerrain::setViewMatrix(RoamTerrain *this,Mat4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  
  if ((0.0 <= *(float *)(param_1 + 0x30)) && (0.0 <= *(float *)(param_1 + 0x38))) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 700) = *(undefined8 *)param_1;
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x2c4) = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x2cc) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x2d4) = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x2dc) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x2e4) = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x2ec) = uVar5;
    *(undefined8 *)(this + 0x2f4) = uVar4;
    fVar3 = *(float *)(this + 0x2ec) / Base::mXZScale;
    *(float *)(this + 0x2fc) = fVar3;
    *(float *)(this + 0x300) = *(float *)(this + 0x2f0) / Base::mYScale;
    *(float *)(this + 0x304) = *(float *)(this + 0x2f4) / Base::mXZScale;
    dVar6 = (double)_floor((double)(fVar3 / (float)((double)CONCAT44(0x43300000,
                                                                     Base::mPatchSize ^ 0x80000000)
                                                   - 4503601774854144.0)));
    *(int *)(this + 0x308) = (int)dVar6;
    dVar6 = (double)_floor((double)(*(float *)(this + 0x304) /
                                   (float)((double)CONCAT44(0x43300000,Base::mPatchSize ^ 0x80000000
                                                           ) - 4503601774854144.0)));
    *(int *)(this + 0x30c) = (int)dVar6;
    *(float *)(this + 0x2ec) = *(float *)(this + 0x2ec) / Base::mXZScale;
    *(float *)(this + 0x2f0) = *(float *)(this + 0x2f0) / Base::mXZScale;
    *(float *)(this + 0x2f4) = *(float *)(this + 0x2f4) / Base::mXZScale;
    Water::setCurrentEyePosition((longlong)(int)this + 0x44);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(this + 0x3c0) = *(undefined4 *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(this + 0x3c4) = uVar1;
    *(undefined4 *)(this + 0x3c8) = uVar2;
  }
  return;
}



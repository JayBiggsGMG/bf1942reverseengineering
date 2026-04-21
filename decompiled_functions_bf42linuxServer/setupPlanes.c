// Original: setupPlanes
// Cleaned: setupPlanes
// Address: 0x08448610


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Frustum::setupPlanes(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::Frustum::setupPlanes(Frustum *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  
  fVar1 = _DAT_086648ec;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(float *)(this + 0x48) = fVar1;
  *(float *)(this + 0x4c) =
       -(*(float *)(param_1 + 8) * fVar1 + *(float *)(param_1 + 4) * 0.0 + *(float *)param_1 * 0.0);
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(float *)(this + 0x5c) =
       -(*(float *)(param_2 + 8) * 1.0 + *(float *)(param_2 + 4) * 0.0 + *(float *)param_2 * 0.0);
  *(float *)this = fVar1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(float *)(this + 0xc) =
       -(*(float *)(param_1 + 8) * 0.0 + *(float *)(param_1 + 4) * 0.0 + *(float *)param_1 * fVar1);
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(float *)(this + 0x1c) =
       -(*(float *)(param_2 + 8) * 0.0 + *(float *)(param_2 + 4) * 0.0 + *(float *)param_2 * 1.0);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x38) = 0;
  *(float *)(this + 0x3c) =
       -(*(float *)(param_2 + 8) * 0.0 + *(float *)(param_2 + 4) * 1.0 + *(float *)param_2 * 0.0);
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x24) = fVar1;
  *(undefined4 *)(this + 0x28) = 0;
  *(float *)(this + 0x2c) =
       -(*(float *)(param_1 + 8) * 0.0 + *(float *)(param_1 + 4) * fVar1 + *(float *)param_1 * 0.0);
  return;
}


// Original: setupFrustum
// Cleaned: setupFrustum
// Address: 0x08447CE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Frustum::setupFrustum(float, float, float, float) */

void __thiscall
dice::ref2::Frustum::setupFrustum
          (Frustum *this,float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = _DAT_086648e8 * param_1;
  fVar1 = fVar5 / param_2;
  *(float *)(this + 0x10c) = param_3;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0xbf800000;
  *(float *)(this + 0x4c) = -(param_3 * -1.0 + 0.0);
  *(float *)(this + 0x110) = param_4;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  fVar4 = _DAT_08665fa8;
  *(float *)(this + 0x5c) = -(param_4 * 1.0 + 0.0);
  if ((fVar4 < fVar1) || (fVar2 = fVar1, fVar4 = _DAT_08665fac, fVar1 < _DAT_08665fac)) {
    fVar2 = fVar4;
  }
  fVar2 = cosf(fVar2);
  fVar4 = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (fVar4 = _DAT_08665fac, _DAT_08665fac <= fVar1)) {
    fVar4 = fVar1;
  }
  fVar3 = sinf(fVar4);
  *(float *)this = -fVar2;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 8) = -fVar3;
  fVar4 = _DAT_08665fa8;
  *(float *)(this + 0xc) = -(-fVar3 * 0.0 + -fVar2 * 0.0 + 0.0);
  if ((fVar1 <= fVar4) && (fVar4 = _DAT_08665fac, _DAT_08665fac <= fVar1)) {
    fVar4 = fVar1;
  }
  fVar2 = cosf(fVar4);
  fVar4 = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (fVar4 = fVar1, fVar1 < _DAT_08665fac)) {
    fVar4 = _DAT_08665fac;
  }
  fVar4 = sinf(fVar4);
  *(float *)(this + 0x10) = fVar2;
  *(undefined4 *)(this + 0x14) = 0;
  *(float *)(this + 0x18) = -fVar4;
  fVar1 = _DAT_08665fa8;
  *(float *)(this + 0x1c) = -(-fVar4 * 0.0 + fVar2 * 0.0 + 0.0);
  if ((fVar5 <= fVar1) && (fVar1 = _DAT_08665fac, _DAT_08665fac <= fVar5)) {
    fVar1 = fVar5;
  }
  fVar4 = cosf(fVar1);
  fVar1 = _DAT_08665fa8;
  if ((fVar5 <= _DAT_08665fa8) && (fVar1 = _DAT_08665fac, _DAT_08665fac <= fVar5)) {
    fVar1 = fVar5;
  }
  fVar2 = sinf(fVar1);
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x24) = fVar4;
  *(float *)(this + 0x28) = -fVar2;
  fVar1 = _DAT_08665fa8;
  *(float *)(this + 0x2c) = -(-fVar2 * 0.0 + fVar4 * 0.0 + 0.0);
  if ((fVar1 < fVar5) || (fVar4 = fVar5, fVar1 = _DAT_08665fac, fVar5 < _DAT_08665fac)) {
    fVar4 = fVar1;
  }
  fVar4 = cosf(fVar4);
  fVar1 = _DAT_08665fa8;
  if ((fVar5 <= _DAT_08665fa8) && (fVar1 = fVar5, fVar5 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar5 = sinf(fVar1);
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x34) = -fVar4;
  *(float *)(this + 0x38) = -fVar5;
  *(float *)(this + 0x3c) = -(-fVar5 * 0.0 + -fVar4 * 0.0 + 0.0);
  return;
}


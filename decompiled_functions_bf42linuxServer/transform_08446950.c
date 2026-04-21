// Original: transform
// Cleaned: transform
// Address: 0x08446950


/* dice::ref2::BoundingBox::transform(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::BoundingBox::transform(BoundingBox *this,Mat4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  
  iVar12 = 7;
  do {
    fVar9 = *(float *)this;
    fVar10 = *(float *)(this + 4);
    fVar11 = *(float *)(this + 8);
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_1 + 8);
    fVar3 = *(float *)(param_1 + 0x14);
    fVar4 = *(float *)(param_1 + 0x18);
    fVar5 = *(float *)(param_1 + 0x24);
    fVar6 = *(float *)(param_1 + 0x28);
    fVar7 = *(float *)(param_1 + 0x34);
    fVar8 = *(float *)(param_1 + 0x38);
    *(float *)this =
         *(float *)param_1 * fVar9 + *(float *)(param_1 + 0x10) * fVar10 +
         *(float *)(param_1 + 0x20) * fVar11 + *(float *)(param_1 + 0x30);
    *(float *)(this + 4) = fVar1 * fVar9 + fVar3 * fVar10 + fVar5 * fVar11 + fVar7;
    *(float *)(this + 8) = fVar9 * fVar2 + fVar10 * fVar4 + fVar11 * fVar6 + fVar8;
    this = this + 0xc;
    iVar12 = iVar12 + -1;
  } while (-1 < iVar12);
  return;
}


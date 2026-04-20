/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BoundingBox::transform
 * Entry: 00264ac8
 * Naming: semantic
 */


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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  
  fVar1 = *(float *)(param_1 + 0x18);
  lVar16 = 4;
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 0x24);
  fVar8 = *(float *)(param_1 + 0x34);
  fVar9 = *(float *)(param_1 + 0x10);
  fVar10 = *(float *)param_1;
  fVar11 = *(float *)(param_1 + 0x20);
  fVar12 = *(float *)(param_1 + 0x30);
  do {
    fVar13 = *(float *)(this + 4);
    fVar14 = *(float *)this;
    fVar15 = *(float *)(this + 8);
    *(float *)this = fVar12 + fVar11 * fVar15 + fVar10 * fVar14 + fVar9 * fVar13;
    *(float *)(this + 4) = fVar8 + fVar7 * fVar15 + fVar6 * fVar14 + fVar5 * fVar13;
    *(float *)(this + 8) = fVar4 + fVar3 * fVar15 + fVar2 * fVar14 + fVar1 * fVar13;
    fVar13 = *(float *)(this + 0x10);
    fVar14 = *(float *)(this + 0xc);
    fVar15 = *(float *)(this + 0x14);
    *(float *)(this + 0xc) = fVar12 + fVar11 * fVar15 + fVar10 * fVar14 + fVar9 * fVar13;
    *(float *)(this + 0x10) = fVar8 + fVar7 * fVar15 + fVar6 * fVar14 + fVar5 * fVar13;
    *(float *)(this + 0x14) = fVar4 + fVar3 * fVar15 + fVar2 * fVar14 + fVar1 * fVar13;
    this = this + 0x18;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  return;
}



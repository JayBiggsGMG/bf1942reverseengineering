/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::calculatePoints
 * Entry: 00265d74
 * Naming: semantic
 */


/* dice::ref2::Frustum::calculatePoints() */

void __thiscall dice::ref2::Frustum::calculatePoints(Frustum *this)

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
  Frustum *pFVar12;
  longlong lVar13;
  
  fVar1 = *(float *)(this + 0x10c);
  lVar13 = 8;
  fVar3 = fVar1 * *(float *)(this + 8) - *(float *)(this + 0xc);
  fVar2 = fVar1 * *(float *)(this + 0x28) - *(float *)(this + 0x2c);
  *(float *)(this + 0x114) = fVar3;
  *(float *)(this + 0x118) = fVar2;
  *(float *)(this + 0x11c) = fVar1;
  *(float *)(this + 0x120) = fVar3;
  *(float *)(this + 0x124) = -fVar2;
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(this + 0x10c);
  *(float *)(this + 300) = -fVar3;
  *(float *)(this + 0x130) = fVar2;
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(this + 0x10c);
  *(float *)(this + 0x138) = -fVar3;
  *(float *)(this + 0x13c) = -fVar2;
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(this + 0x10c);
  fVar1 = *(float *)(this + 0x110);
  fVar3 = fVar1 * *(float *)(this + 8) - *(float *)(this + 0xc);
  fVar2 = fVar1 * *(float *)(this + 0x28) - *(float *)(this + 0x2c);
  *(float *)(this + 0x144) = fVar3;
  *(float *)(this + 0x148) = fVar2;
  *(float *)(this + 0x14c) = fVar1;
  *(float *)(this + 0x150) = fVar3;
  *(float *)(this + 0x154) = -fVar2;
  *(undefined4 *)(this + 0x158) = *(undefined4 *)(this + 0x110);
  *(float *)(this + 0x15c) = -fVar3;
  *(float *)(this + 0x160) = fVar2;
  *(undefined4 *)(this + 0x164) = *(undefined4 *)(this + 0x110);
  *(float *)(this + 0x168) = -fVar3;
  *(float *)(this + 0x16c) = -fVar2;
  *(undefined4 *)(this + 0x170) = *(undefined4 *)(this + 0x110);
  pFVar12 = this;
  do {
    fVar9 = *(float *)(pFVar12 + 0x114);
    fVar10 = *(float *)(pFVar12 + 0x118);
    *(float *)(pFVar12 + 0x174) = fVar9;
    *(float *)(pFVar12 + 0x178) = fVar10;
    fVar11 = *(float *)(pFVar12 + 0x11c);
    *(float *)(pFVar12 + 0x17c) = fVar11;
    fVar1 = *(float *)(this + 0xe0);
    fVar2 = *(float *)(this + 0xe4);
    fVar3 = *(float *)(this + 0xd0);
    fVar4 = *(float *)(this + 0xd4);
    fVar5 = *(float *)(this + 0xf0);
    fVar6 = *(float *)(this + 0xf4);
    fVar7 = *(float *)(this + 0x100);
    fVar8 = *(float *)(this + 0x104);
    *(float *)(pFVar12 + 0x174) =
         *(float *)(this + 0xfc) +
         *(float *)(this + 0xec) * fVar11 +
         *(float *)(this + 0xcc) * fVar9 + *(float *)(this + 0xdc) * fVar10;
    *(float *)(pFVar12 + 0x178) = fVar7 + fVar5 * fVar11 + fVar3 * fVar9 + fVar1 * fVar10;
    *(float *)(pFVar12 + 0x17c) = fVar8 + fVar6 * fVar11 + fVar4 * fVar9 + fVar2 * fVar10;
    pFVar12 = pFVar12 + 0xc;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  return;
}



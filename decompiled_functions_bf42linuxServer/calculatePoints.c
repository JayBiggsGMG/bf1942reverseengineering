// Original: calculatePoints
// Cleaned: calculatePoints
// Address: 0x084487A0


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
  uint uVar12;
  Frustum *pFVar13;
  uint uVar14;
  
  uVar14 = 0;
  fVar1 = *(float *)(this + 0x10c);
  fVar2 = *(float *)(this + 8) * fVar1 - *(float *)(this + 0xc);
  *(float *)(this + 0x114) = fVar2;
  *(float *)(this + 0x118) = *(float *)(this + 0x28) * fVar1 - *(float *)(this + 0x2c);
  *(float *)(this + 0x11c) = fVar1;
  *(float *)(this + 0x120) = fVar2;
  uVar12 = *(uint *)(this + 0x118) ^ 0x80000000;
  *(uint *)(this + 0x124) = uVar12;
  *(float *)(this + 0x128) = fVar1;
  *(float *)(this + 300) = -fVar2;
  *(uint *)(this + 0x130) = *(uint *)(this + 0x118);
  *(float *)(this + 0x134) = fVar1;
  *(float *)(this + 0x138) = -fVar2;
  *(float *)(this + 0x140) = fVar1;
  *(uint *)(this + 0x13c) = uVar12;
  fVar1 = *(float *)(this + 0x110);
  fVar2 = *(float *)(this + 8) * fVar1 - *(float *)(this + 0xc);
  *(float *)(this + 0x144) = fVar2;
  *(float *)(this + 0x148) = *(float *)(this + 0x28) * fVar1 - *(float *)(this + 0x2c);
  *(float *)(this + 0x14c) = fVar1;
  *(float *)(this + 0x150) = fVar2;
  uVar12 = *(uint *)(this + 0x148) ^ 0x80000000;
  *(uint *)(this + 0x154) = uVar12;
  *(float *)(this + 0x158) = fVar1;
  *(float *)(this + 0x15c) = -fVar2;
  *(uint *)(this + 0x160) = *(uint *)(this + 0x148);
  *(float *)(this + 0x164) = fVar1;
  *(float *)(this + 0x168) = -fVar2;
  *(float *)(this + 0x170) = fVar1;
  *(uint *)(this + 0x16c) = uVar12;
  pFVar13 = this;
  do {
    fVar9 = *(float *)(pFVar13 + 0x114);
    fVar10 = *(float *)(pFVar13 + 0x118);
    fVar11 = *(float *)(pFVar13 + 0x11c);
    *(float *)(pFVar13 + 0x174) = fVar9;
    *(float *)(pFVar13 + 0x178) = fVar10;
    *(float *)(pFVar13 + 0x17c) = fVar11;
    uVar14 = uVar14 + 1;
    fVar1 = *(float *)(this + 0xd0);
    fVar2 = *(float *)(this + 0xd4);
    fVar3 = *(float *)(this + 0xe0);
    fVar4 = *(float *)(this + 0xe4);
    fVar5 = *(float *)(this + 0xf0);
    fVar6 = *(float *)(this + 0xf4);
    fVar7 = *(float *)(this + 0x100);
    fVar8 = *(float *)(this + 0x104);
    *(float *)(pFVar13 + 0x174) =
         *(float *)(this + 0xcc) * fVar9 + *(float *)(this + 0xdc) * fVar10 +
         *(float *)(this + 0xec) * fVar11 + *(float *)(this + 0xfc);
    *(float *)(pFVar13 + 0x178) = fVar1 * fVar9 + fVar3 * fVar10 + fVar5 * fVar11 + fVar7;
    *(float *)(pFVar13 + 0x17c) = fVar9 * fVar2 + fVar10 * fVar4 + fVar11 * fVar6 + fVar8;
    pFVar13 = pFVar13 + 0xc;
  } while (uVar14 < 8);
  return;
}


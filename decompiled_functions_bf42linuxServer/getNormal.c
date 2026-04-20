// Original: getNormal
// Cleaned: getNormal
// Address: 0x081E9690


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Random::getNormal() */

longdouble __thiscall dice::ref2::Random::getNormal(Random *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  
  fVar11 = _DAT_08678f10;
  if ((byte)(getNormal()::x2IsValid < 0.0 |
             (byte)((ushort)((ushort)NAN(getNormal()::x2IsValid) << 10) >> 8) |
            (byte)((ushort)((ushort)(getNormal()::x2IsValid == 0.0) << 0xe) >> 8)) == 0x40) {
    do {
      uVar7 = (*(uint *)this & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)*(uint *)this >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar7 = uVar1 + 0x80000001;
      if ((int)uVar7 < 0) {
        uVar7 = uVar1;
      }
      uVar3 = (uVar7 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar7 = uVar1 + 0x80000001;
      if ((int)uVar7 < 0) {
        uVar7 = uVar1;
      }
      *(uint *)this = uVar7;
      uVar3 = (uVar7 & 0xffff) * 0x5e30;
      fVar4 = (float)(int)(((int)uVar7 >> 7 | 1U) + 1) * fVar11;
      uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar7 >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar7 = uVar1 + 0x80000001;
      if ((int)uVar7 < 0) {
        uVar7 = uVar1;
      }
      uVar3 = (uVar7 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
      iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      iVar8 = iVar2 + -0x7fffffff;
      if (iVar8 < 0) {
        iVar8 = iVar2;
      }
      *(int *)this = iVar8;
      fVar5 = (float)(int)((iVar8 >> 7 | 1U) + 1) * fVar11;
      fVar6 = (fVar4 + fVar4) - 1.0;
      fVar4 = (fVar5 + fVar5) - 1.0;
      fVar5 = fVar4 * fVar4 + fVar6 * fVar6;
    } while (1.0 < fVar5);
    fVar11 = logf(fVar5);
    lVar10 = SQRT(((longdouble)fVar11 * (longdouble)_DAT_0867926c) / (longdouble)fVar5);
    getNormal()::x2IsValid = 1.0;
    lVar9 = lVar10 * (longdouble)fVar6;
    getNormal()::x2 = (float)((longdouble)fVar4 * lVar10);
  }
  else {
    lVar9 = (longdouble)getNormal()::x2;
    getNormal()::x2IsValid = (float)0;
  }
  return lVar9;
}


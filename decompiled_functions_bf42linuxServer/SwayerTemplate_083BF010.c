// Original: SwayerTemplate
// Cleaned: SwayerTemplate
// Address: 0x083BF010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SwayerTemplate::SwayerTemplate() */

void __thiscall dice::ref2::geom::SwayerTemplate::SwayerTemplate(SwayerTemplate *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  *(undefined ***)this = &PTR__SwayerTemplate_086f55c8;
  this[4] = (SwayerTemplate)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x35] = (SwayerTemplate)0x0;
  uVar5 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar5 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar5 = uVar1 + 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = uVar1;
  }
  uVar3 = (uVar5 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = uVar1 + 0x80000001;
  if ((int)Rand < 0) {
    Rand = uVar1;
  }
  fVar4 = (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_0869d968;
  fVar7 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar4) || (fVar6 = fVar4, fVar7 = _DAT_08665fac, fVar4 < _DAT_08665fac)) {
    fVar6 = fVar7;
  }
  fVar6 = sinf(fVar6);
  fVar7 = _DAT_08665fa8;
  *(float *)(this + 0x1c) = fVar6;
  if ((fVar4 <= fVar7) && (fVar7 = fVar4, fVar4 < _DAT_08665fac)) {
    fVar7 = _DAT_08665fac;
  }
  fVar7 = cosf(fVar7);
  *(float *)(this + 0x18) = fVar7;
  *(undefined4 *)(this + 0x10) = 0x3e4ccccd;
  uVar5 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar5 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar5 = uVar1 + 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = uVar1;
  }
  uVar3 = (uVar5 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = iVar2 + -0x7fffffff;
  if ((int)Rand < 0) {
    Rand = iVar2;
  }
  *(float *)(this + 8) = (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_08665fa0;
  return;
}


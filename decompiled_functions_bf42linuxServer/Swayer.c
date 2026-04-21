// Original: Swayer
// Cleaned: Swayer
// Address: 0x083BFAC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::Swayer::Swayer() */

void __thiscall dice::ref2::geom::Swayer::Swayer(Swayer *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  *(undefined ***)this = &PTR__Swayer_086f5590;
  DAT_08751264 = 0;
  _DAT_08751268 = 0;
  _DAT_0875126c = 0;
  m_swayMatrix = 0x3f800000;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751270,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751280,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751290,0.0,0.0,0.0,1.0);
  fVar5 = _DAT_0869d968;
  fVar4 = _DAT_08678f10;
  uVar6 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar6 = uVar1 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
  }
  uVar3 = (uVar6 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = uVar1 + 0x80000001;
  if ((int)Rand < 0) {
    Rand = uVar1;
  }
  *(float *)(this + 4) = (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_0869d968;
  uVar6 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar6 = uVar1 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
  }
  uVar3 = (uVar6 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = uVar1 + 0x80000001;
  if ((int)Rand < 0) {
    Rand = uVar1;
  }
  *(float *)(this + 8) = (float)(int)(((int)Rand >> 7 | 1U) + 1) * fVar4 * fVar5;
  uVar6 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar6 = uVar1 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
  }
  uVar3 = (uVar6 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = iVar2 + -0x7fffffff;
  if ((int)Rand < 0) {
    Rand = iVar2;
  }
  *(float *)(this + 0xc) = (float)(int)(((int)Rand >> 7 | 1U) + 1) * fVar4 * _DAT_08679270 + 1.0;
  return;
}


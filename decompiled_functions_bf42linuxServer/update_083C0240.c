// Original: update
// Cleaned: update
// Address: 0x083C0240


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::Swayer::update(float, dice::ref2::geom::SwayerTemplate&, float) */

void __thiscall
dice::ref2::geom::Swayer::update(Swayer *this,float param_1,SwayerTemplate *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  _DAT_0875126c = 0;
  m_swayMatrix = 0x3f800000;
  DAT_08751264 = 0;
  _DAT_08751268 = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751270,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751280,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751290,0.0,0.0,0.0,1.0);
  m_angleDegreesZ = 0.0;
  m_angleDegreesX = 0.0;
  if (param_2[0x34] != (SwayerTemplate)0x0) {
    fVar2 = *(float *)(param_2 + 0x10) * *(float *)(this + 0xc) * _DAT_0869d968 * param_1 +
            *(float *)(this + 4) * *(float *)(param_2 + 0x10) * *(float *)(this + 0xc);
    fVar1 = _DAT_08665fa8;
    if ((fVar2 <= _DAT_08665fa8) && (fVar1 = fVar2, fVar2 < _DAT_08665fac)) {
      fVar1 = _DAT_08665fac;
    }
    fVar2 = sinf(fVar1);
    m_angleDegreesX = *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x18) * fVar2;
    m_angleDegreesZ = *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0xc) * fVar2;
    fVar2 = *(float *)(param_2 + 8) * *(float *)(this + 0xc) * _DAT_0869d968 * param_1 +
            *(float *)(this + 8) * *(float *)(param_2 + 8) * *(float *)(this + 0xc);
    fVar1 = _DAT_08665fa8;
    if ((fVar2 <= _DAT_08665fa8) && (fVar1 = fVar2, fVar2 < _DAT_08665fac)) {
      fVar1 = _DAT_08665fac;
    }
    fVar2 = sinf(fVar1);
    m_angleDegreesZ =
         (*(float *)(param_2 + 0x24) * *(float *)(param_2 + 0xc) *
          fVar2 * *(float *)(param_2 + 0x14) + m_angleDegreesZ) * param_3;
    m_angleDegreesX =
         (*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x20) *
          fVar2 * *(float *)(param_2 + 0x14) + m_angleDegreesX) * param_3;
  }
  return;
}


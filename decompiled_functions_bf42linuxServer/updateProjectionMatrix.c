// Original: updateProjectionMatrix
// Cleaned: updateProjectionMatrix
// Address: 0x0844B8E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::rend::RenderView::updateProjectionMatrix() const */

void __thiscall dice::ref2::rend::RenderView::updateProjectionMatrix(RenderView *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  RenderView *pRVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  RenderView *local_188;
  float local_174;
  undefined4 local_10c [4];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  
  if (this[0x311] != (RenderView)0x0) {
    if (*(int *)(this + 0x18) != 1) {
      fVar1 = *(float *)(this + 0x24);
      fVar2 = *(float *)(this + 0x2c);
      fVar3 = *(float *)(this + 0x28);
      fVar11 = fVar1 * _DAT_086648e8;
      fVar4 = _DAT_08665fa8;
      if ((fVar11 <= _DAT_08665fa8) && (fVar4 = fVar11, fVar11 < _DAT_08665fac)) {
        fVar4 = _DAT_08665fac;
      }
      fVar8 = cosf(fVar4);
      fVar11 = fVar1 * _DAT_086648e8;
      fVar4 = _DAT_08665fa8;
      if ((fVar11 <= _DAT_08665fa8) && (fVar4 = fVar11, fVar11 < _DAT_08665fac)) {
        fVar4 = _DAT_08665fac;
      }
      fVar9 = sinf(fVar4);
      fVar4 = *(float *)(this + 0x30);
      fVar10 = fVar1 * _DAT_086648e8;
      fVar11 = _DAT_08665fa8;
      if ((fVar10 <= _DAT_08665fa8) && (fVar11 = fVar10, fVar10 < _DAT_08665fac)) {
        fVar11 = _DAT_08665fac;
      }
      fVar10 = cosf(fVar11);
      fVar1 = fVar1 * _DAT_086648e8;
      fVar11 = _DAT_08665fa8;
      if ((fVar1 <= _DAT_08665fa8) && (fVar11 = fVar1, fVar1 < _DAT_08665fac)) {
        fVar11 = _DAT_08665fac;
      }
      fVar11 = sinf(fVar11);
      fVar1 = (fVar2 + fVar3) / *(float *)(this + 0x2c);
      *(undefined4 *)(this + 0xbc) = 0x3f800000;
      *(undefined4 *)(this + 0xc0) = 0;
      *(undefined4 *)(this + 0xc4) = 0;
      *(undefined4 *)(this + 200) = 0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xcc),0.0,1.0,0.0,
                 0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xdc),0.0,0.0,1.0,
                 0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xec),0.0,0.0,0.0,
                 1.0);
      *(undefined4 *)(this + 0xe8) = 0x3f800000;
      *(undefined4 *)(this + 0xf8) = 0;
      *(float *)(this + 0xbc) = (fVar8 / fVar9) * fVar4;
      *(float *)(this + 0xd0) = fVar10 / fVar11;
      local_174 = -fVar1;
      *(float *)(this + 0xe4) = fVar1;
      *(float *)(this + 0xf4) = local_174 * *(float *)(this + 0x28);
    }
    local_188 = this + 0xbc;
    pRVar6 = this + 0xfc;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pRVar6 = *(undefined4 *)local_188;
      local_188 = local_188 + 4;
      pRVar6 = pRVar6 + 4;
    }
    pRVar6 = this + 0xfc;
    puVar7 = local_10c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *(undefined4 *)pRVar6;
      pRVar6 = pRVar6 + 4;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(this + 0xfc) = local_10c[0];
    *(undefined4 *)(this + 0x100) = local_fc;
    *(undefined4 *)(this + 0x104) = local_ec;
    *(undefined4 *)(this + 0x108) = local_dc;
    *(undefined4 *)(this + 0x10c) = local_10c[1];
    *(undefined4 *)(this + 0x110) = local_f8;
    *(undefined4 *)(this + 0x114) = local_e8;
    *(undefined4 *)(this + 0x118) = local_d8;
    *(undefined4 *)(this + 0x11c) = local_10c[2];
    *(undefined4 *)(this + 0x120) = local_f4;
    *(undefined4 *)(this + 0x124) = local_e4;
    *(undefined4 *)(this + 0x128) = local_d4;
    *(undefined4 *)(this + 300) = local_10c[3];
    *(undefined4 *)(this + 0x130) = local_f0;
    *(undefined4 *)(this + 0x134) = local_e0;
    *(undefined4 *)(this + 0x138) = local_d0;
    this[0x311] = (RenderView)0x0;
  }
  return;
}


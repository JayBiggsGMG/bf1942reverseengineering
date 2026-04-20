// Original: updateRotationalPhysics
// Cleaned: updateRotationalPhysics
// Address: 0x0825AA50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updateRotationalPhysics(float) */

void __thiscall
dice::ref2::world::PhysicsNode::updateRotationalPhysics(PhysicsNode *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  IGeometry *pIVar11;
  BaseMatrix4 *pBVar12;
  float *pfVar13;
  ushort uVar14;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  iVar10 = finite((double)*(float *)(this + 0x4c));
  if ((iVar10 == 0) || (iVar10 = finite((double)*(float *)(this + 0x50)), iVar10 == 0)) {
LAB_0825aaa0:
    bVar9 = true;
  }
  else {
    iVar10 = finite((double)*(float *)(this + 0x54));
    bVar9 = false;
    if (iVar10 == 0) goto LAB_0825aaa0;
  }
  if (bVar9) {
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
  }
  iVar10 = finite((double)*(float *)(this + 0x34));
  if ((iVar10 == 0) || (iVar10 = finite((double)*(float *)(this + 0x38)), iVar10 == 0)) {
LAB_0825ab10:
    bVar9 = true;
  }
  else {
    iVar10 = finite((double)*(float *)(this + 0x3c));
    bVar9 = false;
    if (iVar10 == 0) goto LAB_0825ab10;
  }
  if (bVar9) {
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
  }
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  fVar3 = *(float *)(this + 0x3c);
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  uVar14 = (ushort)(fVar4 < _DAT_08685688) << 8 | (ushort)(NAN(fVar4) || NAN(_DAT_08685688)) << 10 |
           (ushort)(fVar4 == _DAT_08685688) << 0xe;
  if ((char)(uVar14 >> 8) == '\0') {
    fVar4 = _DAT_08665fa8 / SQRT(fVar4);
    *(float *)(this + 0x34) = fVar1 * fVar4;
    *(float *)(this + 0x38) = fVar2 * fVar4;
    *(float *)(this + 0x3c) = fVar4 * fVar3;
  }
  pIVar11 = (IGeometry *)
            (**(code **)(**(int **)(this + 0xc) + 0x28))
                      (*(undefined4 *)(this + 0xc),geom::IID_IGeometry,geom::IID_IGeometry,uVar14);
  if (pIVar11 == (IGeometry *)0x0) {
    pIVar11 = (IGeometry *)
              findLodGeometry(*(ICompositeObject **)(this + 0xc),CID_LodObjectTemplate,
                              CID_DistCompareLodSelector,CID_PlayerControlObjectTemplate);
  }
  iVar10 = finite((double)*(float *)(this + 0x4c));
  if ((iVar10 == 0) || (iVar10 = finite((double)*(float *)(this + 0x50)), iVar10 == 0)) {
LAB_0825ac10:
    bVar9 = true;
  }
  else {
    iVar10 = finite((double)*(float *)(this + 0x54));
    bVar9 = false;
    if (iVar10 == 0) goto LAB_0825ac10;
  }
  if (bVar9) {
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
  }
  iVar10 = finite((double)*(float *)(this + 0x34));
  if ((iVar10 == 0) || (iVar10 = finite((double)*(float *)(this + 0x38)), iVar10 == 0)) {
LAB_0825ac70:
    bVar9 = true;
  }
  else {
    iVar10 = finite((double)*(float *)(this + 0x3c));
    bVar9 = false;
    if (iVar10 == 0) goto LAB_0825ac70;
  }
  if (bVar9) {
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
    *(undefined4 *)(this + 0x38) = 0;
  }
  local_180 = 0.0;
  local_184 = 0.0;
  local_188 = 0.0;
  if ((pIVar11 != (IGeometry *)0x0) && ((*(byte *)(*(int *)(this + 0xc) + 7) & 4) == 0)) {
    getGeometryInertia(pIVar11,&local_180,&local_184,&local_188);
    pfVar13 = (float *)(**(code **)(*(int *)this + 0x20))(this);
    fVar1 = *(float *)(this + 0x34);
    local_14c = fVar1 + *(float *)(this + 0x4c);
    local_148 = *(float *)(this + 0x50) + *(float *)(this + 0x38);
    local_144 = *(float *)(this + 0x54) + *(float *)(this + 0x3c);
    fVar2 = *(float *)(this + 0x4c);
    if (_DAT_08685694 <
        *(float *)(this + 0x54) * *(float *)(this + 0x54) +
        fVar2 * fVar2 + *(float *)(this + 0x50) * *(float *)(this + 0x50)) {
      *(undefined4 *)(this + 0x4c) = 0;
      *(undefined4 *)(this + 0x50) = 0;
      *(undefined4 *)(this + 0x54) = 0;
      fVar2 = *(float *)(this + 0x4c);
    }
    local_164 = pfVar13[10] * pfVar13[10] + pfVar13[8] * pfVar13[8] + pfVar13[9] * pfVar13[9];
    if ((byte)(local_164 < 0.0 | (byte)((ushort)((ushort)NAN(local_164) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_164 == 0.0) << 0xe) >> 8)) == 0x40) {
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 0.0;
    }
    else {
      local_164 = (local_144 * pfVar13[10] + local_148 * pfVar13[9] + local_14c * pfVar13[8]) /
                  local_164;
      local_16c = pfVar13[8] * local_164;
      local_168 = pfVar13[9] * local_164;
      local_164 = pfVar13[10] * local_164;
      local_14c = local_16c;
      local_148 = local_168;
      local_144 = local_164;
    }
    fVar3 = param_1 / (*(float *)(this + 0x84) * local_180);
    fVar4 = local_168 * fVar3;
    fVar5 = local_16c * fVar3;
    fVar3 = fVar3 * local_164;
    local_164 = pfVar13[6] * pfVar13[6] + pfVar13[4] * pfVar13[4] + pfVar13[5] * pfVar13[5];
    if ((byte)(local_164 < 0.0 | (byte)((ushort)((ushort)NAN(local_164) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_164 == 0.0) << 0xe) >> 8)) == 0x40) {
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 0.0;
    }
    else {
      local_164 = ((*(float *)(this + 0x54) + *(float *)(this + 0x3c)) * pfVar13[6] +
                  (*(float *)(this + 0x50) + *(float *)(this + 0x38)) * pfVar13[5] +
                  (fVar1 + fVar2) * pfVar13[4]) / local_164;
      local_16c = pfVar13[4] * local_164;
      local_168 = pfVar13[5] * local_164;
      local_164 = pfVar13[6] * local_164;
      local_14c = local_16c;
      local_148 = local_168;
      local_144 = local_164;
    }
    fVar6 = param_1 / (*(float *)(this + 0x80) * local_184);
    fVar7 = local_168 * fVar6;
    fVar8 = local_16c * fVar6;
    fVar6 = fVar6 * local_164;
    local_164 = pfVar13[2] * pfVar13[2] + pfVar13[1] * pfVar13[1] + *pfVar13 * *pfVar13;
    if ((byte)(local_164 < 0.0 | (byte)((ushort)((ushort)NAN(local_164) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_164 == 0.0) << 0xe) >> 8)) == 0x40) {
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 0.0;
    }
    else {
      local_164 = ((*(float *)(this + 0x54) + *(float *)(this + 0x3c)) * pfVar13[2] +
                  (*(float *)(this + 0x50) + *(float *)(this + 0x38)) * pfVar13[1] +
                  (fVar1 + fVar2) * *pfVar13) / local_164;
      local_16c = *pfVar13 * local_164;
      local_168 = pfVar13[1] * local_164;
      local_164 = pfVar13[2] * local_164;
      local_14c = local_16c;
      local_148 = local_168;
      local_144 = local_164;
    }
    local_174 = param_1 / (*(float *)(this + 0x7c) * local_188);
    local_178 = local_168 * local_174;
    local_17c = local_16c * local_174;
    local_174 = local_174 * local_164;
    local_15c = local_17c + fVar8 + fVar5;
    local_158 = local_178 + fVar7 + fVar4;
    local_154 = local_174 + fVar6 + fVar3;
    iVar10 = finite((double)local_15c);
    if ((iVar10 == 0) || (iVar10 = finite((double)local_158), iVar10 == 0)) {
LAB_0825b270:
      bVar9 = true;
    }
    else {
      iVar10 = finite((double)local_154);
      bVar9 = false;
      if (iVar10 == 0) goto LAB_0825b270;
    }
    if (bVar9) {
      local_15c = 0.0;
      local_158 = 0.0;
      local_154 = 0.0;
    }
    goto LAB_0825add1;
  }
  local_174 = param_1 / _DAT_08685698;
  local_168 = *(float *)(this + 0x50) + *(float *)(this + 0x38);
  local_16c = *(float *)(this + 0x4c) + *(float *)(this + 0x34);
  local_164 = *(float *)(this + 0x54) + *(float *)(this + 0x3c);
  local_17c = local_16c * local_174;
  local_178 = local_168 * local_174;
  local_174 = local_164 * local_174;
  local_15c = local_17c;
  local_158 = local_178;
  local_154 = local_174;
  if (_DAT_08685688 < local_17c * local_17c + local_178 * local_178 + local_174 * local_174) {
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
  }
  iVar10 = finite((double)local_15c);
  if ((iVar10 == 0) || (iVar10 = finite((double)local_158), iVar10 == 0)) {
LAB_0825adb1:
    bVar9 = true;
  }
  else {
    iVar10 = finite((double)local_154);
    bVar9 = false;
    if (iVar10 == 0) goto LAB_0825adb1;
  }
  if (bVar9) {
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
  }
LAB_0825add1:
  local_17c = local_15c + *(float *)(this + 0x1c);
  *(float *)(this + 0x1c) = local_17c;
  local_178 = local_158 + *(float *)(this + 0x20);
  *(float *)(this + 0x20) = local_178;
  fVar1 = local_154 + *(float *)(this + 0x24);
  *(float *)(this + 0x24) = fVar1;
  fVar2 = local_17c * local_17c + local_178 * local_178 + fVar1 * fVar1;
  if (_DAT_0868569c < fVar2) {
    fVar2 = SQRT(fVar2);
    local_174 = _DAT_0866ebd4 / fVar2;
    local_17c = local_17c * local_174;
    local_178 = local_178 * local_174;
    local_174 = local_174 * fVar1;
    local_16c = local_17c;
    local_168 = local_178;
    local_164 = local_174;
    pBVar12 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x20))(this);
    rotateAboutLine<float>(pBVar12,(BaseVector3 *)&local_17c,param_1 * fVar2 * _DAT_08674618);
    (**(code **)(*(int *)this + 0x24))(this,pBVar12);
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 100) = 0;
  return;
}


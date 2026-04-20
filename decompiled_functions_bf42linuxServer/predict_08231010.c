// Original: predict
// Cleaned: predict
// Address: 0x08231010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FreeCameraNetworkable::predict(float) */

void __thiscall
dice::ref2::world::FreeCameraNetworkable::predict(FreeCameraNetworkable *this,float param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  IObject *pIVar9;
  Mat4 *pMVar10;
  Mat4 *extraout_EDX;
  int iVar11;
  uint local_1c4;
  uint local_1c0 [61];
  BaseMatrix4 local_cc [48];
  float local_9c;
  float local_98;
  IObject *local_94;
  float local_80;
  float local_7c;
  float local_78;
  IObject *local_74;
  float local_6c;
  float local_68;
  IObject *local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  IObject *local_44;
  float local_3c;
  float local_38;
  IObject *local_34;
  float local_2c;
  float local_28;
  IObject *local_24;
  
  iVar11 = *(int *)(this + 0x28);
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = (IObject *)0x0;
  if (this[0x1d] != (FreeCameraNetworkable)0x0) {
    return;
  }
  (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  fVar4 = 0.0;
  fVar5 = param_1 - (float)*(uint *)(io::networkManager + 0x44);
  if (*(uint *)(this + 0x24) < 2) {
    iVar8 = *(int *)(this + 0x4c) + iVar11 * 0x38;
    *(undefined4 *)(iVar8 + 0x14) = 0;
    *(undefined4 *)(iVar8 + 0x18) = 0;
    *(undefined4 *)(iVar8 + 0x1c) = 0;
  }
  else {
    iVar3 = *(int *)(this + 0x4c);
    iVar8 = (iVar11 + 0xfU & 0xf) * 0x38;
    fVar4 = *(float *)(iVar3 + iVar11 * 0x38) - *(float *)(iVar3 + iVar8);
    if (fVar4 <= 0.0) {
      iVar3 = iVar3 + iVar11 * 0x38;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    else {
      iVar1 = iVar11 * 0x38 + iVar3;
      iVar8 = iVar8 + iVar3;
      fVar2 = 1.0 / (fVar4 / _DAT_08665fa8);
      local_78 = *(float *)(iVar1 + 0xc) - *(float *)(iVar8 + 0xc);
      local_74 = (IObject *)(*(float *)(iVar1 + 0x10) - *(float *)(iVar8 + 0x10));
      local_7c = *(float *)(iVar1 + 8) - *(float *)(iVar8 + 8);
      local_3c = local_7c * fVar2;
      local_38 = local_78 * fVar2;
      local_34 = (IObject *)((float)local_74 * fVar2);
      *(float *)(iVar1 + 0x14) = local_3c;
      *(float *)(iVar1 + 0x18) = local_38;
      *(IObject **)(iVar1 + 0x1c) = local_34;
    }
  }
  iVar8 = *(int *)(this + 0x4c);
  fVar2 = *(float *)(iVar8 + iVar11 * 0x38);
  if (fVar5 <= fVar2) {
    local_80 = fVar5;
    cVar7 = findEmbracingIndices(this,fVar5,&local_1c4,local_1c0);
    if (cVar7 == '\0') {
      iVar8 = *(int *)(this + 0x4c);
    }
    else {
      uVar6 = 0;
      iVar8 = *(int *)(this + 0x4c);
      fVar4 = *(float *)(iVar8 + local_1c0[0] * 0x38) - *(float *)(iVar8 + local_1c4 * 0x38);
      if ((0.0 < fVar4) && (fVar4 < _DAT_08678418)) {
        fVar2 = 1.0;
        if (1.0 < fVar4) {
          local_80 = (fVar5 - *(float *)(iVar8 + local_1c4 * 0x38)) / fVar4;
          fVar2 = local_80;
        }
        local_60 = 0x3f800000;
        local_6c = 0.0;
        local_68 = 0.0;
        local_64 = (IObject *)0x0;
        local_7c = (float)uVar6;
        local_78 = (float)uVar6;
        local_74 = (IObject *)uVar6;
        BaseQuaternion<float>::slerp
                  ((BaseQuaternion<float> *)&local_6c,
                   (BaseQuaternion *)(*(int *)(this + 0x4c) + 0x20 + local_1c4 * 0x38),
                   (BaseQuaternion *)(iVar8 + 0x20 + local_1c0[0] * 0x38),fVar2);
        iVar11 = *(int *)(this + 0x4c) + local_1c4 * 0x38;
        iVar8 = *(int *)(this + 0x4c) + local_1c0[0] * 0x38;
        local_5c = (*(float *)(iVar8 + 8) - *(float *)(iVar11 + 8)) * fVar2;
        local_58 = (*(float *)(iVar8 + 0xc) - *(float *)(iVar11 + 0xc)) * fVar2;
        local_54 = (*(float *)(iVar8 + 0x10) - *(float *)(iVar11 + 0x10)) * fVar2;
        local_78 = local_58 + *(float *)(iVar11 + 0xc);
        local_74 = (IObject *)(local_54 + *(float *)(iVar11 + 0x10));
        local_7c = local_5c + *(float *)(iVar11 + 8);
        local_4c = local_7c;
        local_48 = local_78;
        local_44 = local_74;
        local_3c = local_7c;
        local_38 = local_78;
        local_34 = local_74;
        BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_6c,local_cc);
        local_9c = local_4c;
        local_98 = local_48;
        local_94 = local_44;
        pIVar9 = local_44;
        pMVar10 = extraout_EDX;
        goto LAB_082312c0;
      }
    }
  }
  else if (fVar5 - fVar2 <= (float)*(uint *)(io::networkManager + 0x48)) {
    if ((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) {
      fVar4 = (float)*(uint *)(io::networkManager + 0x48);
    }
    iVar11 = iVar11 * 0x38;
    fVar5 = (fVar5 - *(float *)(iVar8 + iVar11)) / fVar4;
    local_80 = fVar5;
    operator*((ref2 *)&local_3c,fVar4 / _DAT_08665fa8,
              (BaseVector3 *)(*(int *)(this + 0x4c) + iVar11 + 0x14));
    local_7c = local_3c;
    local_78 = local_38;
    local_74 = local_34;
    iVar8 = *(int *)(this + 0x4c) + iVar11;
    local_6c = local_3c * fVar5 + *(float *)(iVar8 + 8);
    local_68 = local_38 * fVar5 + *(float *)(iVar8 + 0xc);
    local_64 = (IObject *)((float)local_34 * fVar5 + *(float *)(iVar8 + 0x10));
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_2c = local_6c;
    local_28 = local_68;
    local_24 = local_64;
    BaseQuaternion<float>::toMat
              ((BaseQuaternion<float> *)(iVar11 + *(int *)(this + 0x4c) + 0x20),local_cc);
    pMVar10 = (Mat4 *)local_cc;
    local_9c = local_6c;
    local_98 = local_68;
    local_94 = local_64;
    pIVar9 = local_64;
    goto LAB_082312c0;
  }
  pIVar9 = *(IObject **)(this + 0x3c);
  iVar8 = iVar8 + iVar11 * 0x38;
  local_4c = *(float *)(iVar8 + 8);
  local_48 = *(float *)(iVar8 + 0xc);
  local_44 = *(IObject **)(iVar8 + 0x10);
  pMVar10 = (Mat4 *)local_cc;
  BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar8 + 0x20),(BaseMatrix4 *)pMVar10);
  local_9c = local_4c;
  local_98 = local_48;
  local_94 = local_44;
LAB_082312c0:
  setTransformation(pIVar9,pMVar10);
  return;
}


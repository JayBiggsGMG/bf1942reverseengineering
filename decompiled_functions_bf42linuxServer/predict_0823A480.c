// Original: predict
// Cleaned: predict
// Address: 0x0823A480


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ProjectileNetworkable::predict(float) */

void __thiscall
dice::ref2::world::ProjectileNetworkable::predict(ProjectileNetworkable *this,float param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  IObject *pIVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  Mat4 *pMVar10;
  Mat4 *extraout_EDX;
  BaseMatrix4 *pBVar11;
  float local_1e4;
  float local_1e0;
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
  
  piVar3 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  iVar8 = *(int *)(this + 0x28);
  local_24 = (IObject *)0x0;
  local_2c = 0.0;
  local_28 = 0.0;
  if (*(char *)(*(int *)(this + 0x3c) + 0x10d) != '\0') {
    return;
  }
  if (this[0x1d] != (ProjectileNetworkable)0x0) {
    return;
  }
  iVar7 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  if (iVar7 != 1) {
    if (1 < iVar7) {
      return;
    }
    if (iVar7 != 0) {
      return;
    }
    pIVar4 = *(IObject **)(this + 0x3c);
    pBVar11 = (BaseMatrix4 *)&local_7c;
    iVar8 = *(int *)(this + 0x4c) + iVar8 * 0x48;
    local_3c = *(float *)(iVar8 + 4);
    local_38 = *(float *)(iVar8 + 8);
    local_34 = *(IObject **)(iVar8 + 0xc);
    BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar8 + 0x10),pBVar11);
    local_4c = local_3c;
    local_48 = local_38;
    local_44 = local_34;
    setTransformation(pIVar4,(Mat4 *)pBVar11);
    if (piVar3 == (int *)0x0) {
      return;
    }
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x40))(piVar3,&local_3c,piVar3,piVar3);
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_3c);
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x44))(piVar3,&local_3c);
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x54))(piVar3,&local_3c);
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x5c))(piVar3,&local_3c);
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x58))(piVar3,&local_3c);
    return;
  }
  local_1e4 = 0.0;
  fVar5 = param_1 - (float)*(uint *)(io::networkManager + 0x44);
  cVar6 = (**(code **)(*piVar3 + 0xe0))(piVar3);
  if (cVar6 != '\0') {
    if (*(uint *)(this + 0x24) < 2) {
      iVar7 = *(int *)(this + 0x4c) + iVar8 * 0x48;
      *(undefined4 *)(iVar7 + 0x30) = 0;
      *(undefined4 *)(iVar7 + 0x34) = 0;
      *(undefined4 *)(iVar7 + 0x38) = 0;
      (**(code **)(*piVar3 + 0x40))(piVar3,iVar8 * 0x48 + *(int *)(this + 0x4c) + 0x30,iVar7,iVar7);
    }
    else {
      iVar9 = *(int *)(this + 0x4c);
      iVar7 = (iVar8 + 0xfU & 0xf) * 0x48;
      local_1e4 = *(float *)(iVar9 + iVar8 * 0x48) - *(float *)(iVar9 + iVar7);
      if (local_1e4 <= 0.0) {
        iVar7 = iVar9 + iVar8 * 0x48;
        *(undefined4 *)(iVar7 + 0x30) = 0;
        *(undefined4 *)(iVar7 + 0x34) = 0;
        *(undefined4 *)(iVar7 + 0x38) = 0;
      }
      else {
        iVar1 = iVar8 * 0x48 + iVar9;
        iVar7 = iVar7 + iVar9;
        fVar2 = 1.0 / (local_1e4 / _DAT_08665fa8);
        local_78 = *(float *)(iVar1 + 8) - *(float *)(iVar7 + 8);
        local_74 = (IObject *)(*(float *)(iVar1 + 0xc) - *(float *)(iVar7 + 0xc));
        local_7c = *(float *)(iVar1 + 4) - *(float *)(iVar7 + 4);
        local_3c = local_7c * fVar2;
        local_38 = local_78 * fVar2;
        local_34 = (IObject *)((float)local_74 * fVar2);
        *(float *)(iVar1 + 0x30) = local_3c;
        *(float *)(iVar1 + 0x34) = local_38;
        *(IObject **)(iVar1 + 0x38) = local_34;
        iVar9 = iVar1 + 4;
      }
      (**(code **)(*piVar3 + 0x40))(piVar3,*(int *)(this + 0x4c) + 0x30 + iVar8 * 0x48,iVar9,iVar9);
    }
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_7c);
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x44))(piVar3,&local_7c);
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x54))(piVar3,&local_7c);
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x5c))(piVar3,&local_7c);
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = (IObject *)0x0;
    (**(code **)(*piVar3 + 0x58))(piVar3,&local_7c);
  }
  iVar7 = *(int *)(this + 0x4c);
  fVar2 = *(float *)(iVar7 + iVar8 * 0x48);
  if (fVar5 <= fVar2) {
    if (local_1e4 < _DAT_08678418) {
      local_80 = fVar5;
      cVar6 = findEmbracingIndices(this,fVar5,&local_1c4,local_1c0);
      if (cVar6 == '\0') {
        iVar7 = *(int *)(this + 0x4c);
      }
      else {
        iVar7 = *(int *)(this + 0x4c);
        local_1e0 = *(float *)(iVar7 + local_1c0[0] * 0x48) - *(float *)(iVar7 + local_1c4 * 0x48);
        if ((0.0 < local_1e0) && (local_1e0 < _DAT_08678418)) {
          if (1.0 < local_1e0) {
            local_1e0 = (fVar5 - *(float *)(iVar7 + local_1c4 * 0x48)) / local_1e0;
          }
          else {
            local_1e0 = 1.0;
          }
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = (IObject *)0x0;
          local_60 = 0x3f800000;
          local_6c = 0.0;
          local_68 = 0.0;
          local_64 = (IObject *)0x0;
          BaseQuaternion<float>::slerp
                    ((BaseQuaternion<float> *)&local_6c,
                     (BaseQuaternion *)(*(int *)(this + 0x4c) + 0x10 + local_1c4 * 0x48),
                     (BaseQuaternion *)(iVar7 + 0x10 + local_1c0[0] * 0x48),local_1e0);
          iVar8 = *(int *)(this + 0x4c) + local_1c4 * 0x48;
          iVar7 = *(int *)(this + 0x4c) + local_1c0[0] * 0x48;
          local_5c = (*(float *)(iVar7 + 4) - *(float *)(iVar8 + 4)) * local_1e0;
          local_58 = (*(float *)(iVar7 + 8) - *(float *)(iVar8 + 8)) * local_1e0;
          local_54 = (*(float *)(iVar7 + 0xc) - *(float *)(iVar8 + 0xc)) * local_1e0;
          local_7c = local_5c + *(float *)(iVar8 + 4);
          local_78 = local_58 + *(float *)(iVar8 + 8);
          local_74 = (IObject *)(local_54 + *(float *)(iVar8 + 0xc));
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_3c = local_7c;
          local_38 = local_78;
          local_34 = local_74;
          BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_6c,local_cc);
          local_9c = local_4c;
          local_98 = local_48;
          pMVar10 = extraout_EDX;
          local_94 = local_44;
          goto LAB_0823a950;
        }
      }
    }
  }
  else if (fVar5 - fVar2 <= (float)*(uint *)(io::networkManager + 0x48)) {
    if ((byte)(local_1e4 < 0.0 | (byte)((ushort)((ushort)NAN(local_1e4) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_1e4 == 0.0) << 0xe) >> 8)) == 0x40) {
      local_1e4 = (float)*(uint *)(io::networkManager + 0x48);
    }
    iVar8 = iVar8 * 0x48;
    fVar5 = (fVar5 - *(float *)(iVar7 + iVar8)) / local_1e4;
    operator*((ref2 *)&local_3c,local_1e4 / _DAT_08665fa8,
              (BaseVector3 *)(iVar8 + *(int *)(this + 0x4c) + 0x30));
    local_7c = local_3c;
    local_78 = local_38;
    local_74 = local_34;
    iVar7 = iVar8 + *(int *)(this + 0x4c);
    local_6c = fVar5 * local_3c + *(float *)(iVar7 + 4);
    local_68 = fVar5 * local_38 + *(float *)(iVar7 + 8);
    local_64 = (IObject *)(fVar5 * (float)local_34 + *(float *)(iVar7 + 0xc));
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_2c = local_6c;
    local_28 = local_68;
    local_24 = local_64;
    BaseQuaternion<float>::toMat
              ((BaseQuaternion<float> *)(iVar8 + *(int *)(this + 0x4c) + 0x10),local_cc);
    local_9c = local_6c;
    pMVar10 = (Mat4 *)local_cc;
    local_98 = local_68;
    local_94 = local_64;
    goto LAB_0823a950;
  }
  iVar7 = iVar7 + iVar8 * 0x48;
  local_4c = *(float *)(iVar7 + 4);
  local_48 = *(float *)(iVar7 + 8);
  local_44 = *(IObject **)(iVar7 + 0xc);
  BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar7 + 0x10),local_cc);
  local_9c = local_4c;
  pMVar10 = (Mat4 *)local_cc;
  local_98 = local_48;
  local_94 = local_44;
LAB_0823a950:
  setTransformation(local_94,pMVar10);
  return;
}


// Original: predict
// Cleaned: predict
// Address: 0x0823EB00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SimpleObjectNetworkable::predict(float) */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::predict(SimpleObjectNetworkable *this,float param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  IObject *pIVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  BaseMatrix4 *pBVar18;
  undefined4 extraout_ECX;
  int iVar19;
  Mat4 *extraout_EDX;
  Mat4 *pMVar20;
  Mat4 *extraout_EDX_00;
  Mat4 *extraout_EDX_01;
  int *piVar21;
  BaseQuaternion<float> *this_00;
  IObject *pIVar22;
  int local_280;
  float local_268;
  float local_258;
  uint local_244;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230 [61];
  BaseMatrix4 local_13c [48];
  float local_10c;
  float local_108;
  IObject *local_104;
  float local_fc;
  float local_f8;
  IObject *local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  IObject *local_a4;
  float local_90;
  float local_8c;
  float local_88;
  IObject *local_84;
  float local_7c;
  float local_78;
  IObject *local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  IObject *local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  IObject *local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  IObject *local_24;
  
  iVar15 = *(int *)(this + 0x28);
  piVar4 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = (IObject *)0x0;
  if (this[0x1d] != (SimpleObjectNetworkable)0x0) {
    return;
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  cVar10 = (**(code **)(*piVar4 + 0xe0))(piVar4);
  if (cVar10 != '\0') {
    iVar11 = iVar15 * 0x90;
    if ((*(char *)(*(int *)(this + 0x54) + 0x8c + iVar11) == '\0') &&
       (this[0x40] == (SimpleObjectNetworkable)0x0)) {
      (**(code **)(*piVar4 + 0xd4))(piVar4);
    }
    else {
      (**(code **)(*piVar4 + 0xd8))(piVar4,0xffffffff,iVar11,iVar11);
    }
    puVar12 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))(piVar4);
    local_3c = *puVar12;
    local_38 = puVar12[1];
    local_34 = puVar12[2];
  }
  iVar11 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  if (iVar11 == 1) {
    iVar16 = io::NetworkManager::getGlobalPredictionMode(io::networkManager);
    if (iVar16 == 2) {
      iVar11 = 2;
    }
    if (iVar11 == 1) {
      fVar1 = param_1 - (float)*(uint *)(io::networkManager + 0x44);
      dVar3 = (double)fVar1;
      *(double *)(this + 0x4c) = dVar3;
      local_258 = 0.0;
      cVar10 = (**(code **)(*piVar4 + 0xe0))(piVar4);
      if (cVar10 != '\0') {
        if (*(uint *)(this + 0x24) < 2) {
          iVar11 = *(int *)(this + 0x54) + iVar15 * 0x90;
          *(undefined4 *)(iVar11 + 0x40) = 0;
          *(undefined4 *)(iVar11 + 0x44) = 0;
          *(undefined4 *)(iVar11 + 0x48) = 0;
          iVar16 = *piVar4;
          iVar17 = iVar15 * 0x90 + *(int *)(this + 0x54);
        }
        else {
          iVar16 = *(int *)(this + 0x54);
          iVar17 = (iVar15 + 0xfU & 0xf) * 0x90;
          local_258 = *(float *)(iVar16 + 4 + iVar15 * 0x90) - *(float *)(iVar16 + 4 + iVar17);
          if (local_258 <= 0.0) {
            iVar16 = iVar15 * 0x90 + iVar16;
            *(undefined4 *)(iVar16 + 0x40) = 0;
            *(undefined4 *)(iVar16 + 0x44) = 0;
            *(undefined4 *)(iVar16 + 0x48) = 0;
            iVar11 = 1;
          }
          else {
            iVar19 = iVar15 * 0x90 + iVar16;
            iVar11 = iVar19 + 8;
            iVar17 = iVar17 + iVar16;
            fVar2 = 1.0 / (local_258 / _DAT_08665fa8);
            local_88 = *(float *)(iVar19 + 0xc) - *(float *)(iVar17 + 0xc);
            local_84 = (IObject *)(*(float *)(iVar19 + 0x10) - *(float *)(iVar17 + 0x10));
            local_8c = *(float *)(iVar19 + 8) - *(float *)(iVar17 + 8);
            local_4c = local_8c * fVar2;
            local_48 = local_88 * fVar2;
            local_44 = (IObject *)((float)local_84 * fVar2);
            *(float *)(iVar19 + 0x40) = local_4c;
            *(float *)(iVar19 + 0x44) = local_48;
            *(IObject **)(iVar19 + 0x48) = local_44;
          }
          iVar16 = *piVar4;
          iVar17 = iVar15 * 0x90 + *(int *)(this + 0x54);
        }
        (**(code **)(iVar16 + 0x40))(piVar4,iVar17 + 0x40,iVar11,iVar11);
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = (IObject *)0x0;
        (**(code **)(*piVar4 + 0x50))(piVar4,&local_8c);
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = (IObject *)0x0;
        (**(code **)(*piVar4 + 0x44))(piVar4,&local_8c);
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = (IObject *)0x0;
        (**(code **)(*piVar4 + 0x54))(piVar4,&local_8c);
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = (IObject *)0x0;
        (**(code **)(*piVar4 + 0x5c))(piVar4,&local_8c);
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = (IObject *)0x0;
        (**(code **)(*piVar4 + 0x58))(piVar4,&local_8c);
      }
      cVar10 = (**(code **)(*piVar4 + 0xe0))(piVar4);
      if (cVar10 == '\0') {
        return;
      }
      local_280 = *(int *)(this + 0x54);
      dVar7 = (double)*(float *)(local_280 + 4 + iVar15 * 0x90);
      if (dVar3 <= dVar7) {
        *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x5c);
        local_90 = fVar1;
        cVar10 = findEmbracingIndices(this,fVar1,&local_234,local_230);
        if (cVar10 == '\0') {
          local_280 = *(int *)(this + 0x54);
        }
        else {
          *(uint *)(this + 0x5c) = local_234;
          local_280 = *(int *)(this + 0x54);
          local_268 = *(float *)(local_280 + 4 + local_230[0] * 0x90) -
                      *(float *)(local_280 + 4 + local_234 * 0x90);
          if ((0.0 < local_268) && (local_268 < _DAT_08678418)) {
            if (local_234 != *(uint *)(this + 0x58)) {
              piVar4 = *(int **)(this + 0x3c);
              piVar21 = (int *)0x0;
              if (piVar4 != (int *)0x0) {
                piVar21 = (int *)(**(code **)(*piVar4 + 8))
                                           (piVar4,IID_ICompositeObject,local_234,local_234);
              }
              if ((piVar21 == (int *)0x0) || (piVar21[0x14] == 0)) {
                pBVar18 = (BaseMatrix4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
              }
              else {
                pBVar18 = (BaseMatrix4 *)(**(code **)(*piVar21 + 0x74))(piVar21);
              }
              BaseQuaternion<float>::fromMat
                        ((BaseQuaternion<float> *)(local_234 * 0x90 + *(int *)(this + 0x54) + 0x30),
                         pBVar18);
              piVar21 = (int *)0x0;
              iVar15 = local_234 * 0x90 + *(int *)(this + 0x54);
              piVar4 = *(int **)(this + 0x3c);
              if (piVar4 != (int *)0x0) {
                piVar21 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,this,this);
              }
              if ((piVar21 == (int *)0x0) || (piVar21[0x14] == 0)) {
                iVar11 = (**(code **)(*piVar4 + 0x40))(piVar4);
              }
              else {
                iVar11 = (**(code **)(*piVar21 + 0x74))(piVar21);
              }
              uVar13 = *(undefined4 *)(iVar11 + 0x30);
              uVar6 = *(undefined4 *)(iVar11 + 0x34);
              *(undefined4 *)(iVar15 + 0x2c) = *(undefined4 *)(iVar11 + 0x38);
              *(undefined4 *)(iVar15 + 0x24) = uVar13;
              *(undefined4 *)(iVar15 + 0x28) = uVar6;
              local_280 = *(int *)(this + 0x54);
            }
            if (1.0 < local_268) {
              local_268 = (fVar1 - *(float *)(local_280 + 4 + local_234 * 0x90)) / local_268;
            }
            else {
              local_268 = 1.0;
            }
            local_8c = 0.0;
            local_88 = 0.0;
            local_84 = (IObject *)0x0;
            local_70 = 0x3f800000;
            local_7c = 0.0;
            local_78 = 0.0;
            local_74 = (IObject *)0x0;
            BaseQuaternion<float>::slerp
                      ((BaseQuaternion<float> *)&local_7c,
                       (BaseQuaternion *)(local_234 * 0x90 + *(int *)(this + 0x54) + 0x14),
                       (BaseQuaternion *)(local_230[0] * 0x90 + 0x14 + local_280),local_268);
            iVar15 = local_234 * 0x90 + *(int *)(this + 0x54);
            iVar11 = *(int *)(this + 0x54) + local_230[0] * 0x90;
            local_6c = (*(float *)(iVar11 + 8) - *(float *)(iVar15 + 8)) * local_268;
            local_68 = (*(float *)(iVar11 + 0xc) - *(float *)(iVar15 + 0xc)) * local_268;
            local_64 = (*(float *)(iVar11 + 0x10) - *(float *)(iVar15 + 0x10)) * local_268;
            local_8c = local_6c + *(float *)(iVar15 + 8);
            local_88 = local_68 + *(float *)(iVar15 + 0xc);
            local_84 = (IObject *)(local_64 + *(float *)(iVar15 + 0x10));
            pBVar18 = (BaseMatrix4 *)&local_dc;
            local_5c = local_8c;
            local_58 = local_88;
            local_54 = local_84;
            local_4c = local_8c;
            local_48 = local_88;
            local_44 = local_84;
            BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_7c,pBVar18);
            local_ac = local_5c;
            local_a8 = local_58;
            local_a4 = local_54;
            setTransformation(local_54,(Mat4 *)pBVar18);
            *(undefined4 *)(this + 0x44) = 2;
            return;
          }
        }
      }
      else if (dVar3 - dVar7 <= (double)*(uint *)(io::networkManager + 0x48)) {
        if ((byte)(local_258 < 0.0 | (byte)((ushort)((ushort)NAN(local_258) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_258 == 0.0) << 0xe) >> 8)) == 0x40) {
          local_258 = (float)*(uint *)(io::networkManager + 0x48);
        }
        iVar15 = iVar15 * 0x90;
        fVar1 = (fVar1 - *(float *)(local_280 + 4 + iVar15)) / local_258;
        operator*((ref2 *)&local_4c,local_258 / _DAT_08665fa8,
                  (BaseVector3 *)(*(int *)(this + 0x54) + iVar15 + 0x40));
        local_8c = local_4c;
        local_88 = local_48;
        local_84 = local_44;
        iVar11 = *(int *)(this + 0x54) + iVar15;
        local_7c = fVar1 * local_4c + *(float *)(iVar11 + 8);
        local_78 = fVar1 * local_48 + *(float *)(iVar11 + 0xc);
        local_74 = (IObject *)(fVar1 * (float)local_44 + *(float *)(iVar11 + 0x10));
        local_4c = local_7c;
        local_48 = local_78;
        local_44 = local_74;
        local_2c = local_7c;
        local_28 = local_78;
        local_24 = local_74;
        BaseQuaternion<float>::toMat
                  ((BaseQuaternion<float> *)(iVar15 + *(int *)(this + 0x54) + 0x14),
                   (BaseMatrix4 *)&local_dc);
        local_ac = local_7c;
        local_a8 = local_78;
        local_a4 = local_74;
        setTransformation(local_74,(Mat4 *)&local_dc);
        *(undefined4 *)(this + 0x5c) = 0xffffffff;
        *(undefined4 *)(this + 0x44) = 1;
        return;
      }
      local_280 = iVar15 * 0x90 + local_280;
      local_5c = *(float *)(local_280 + 8);
      local_58 = *(float *)(local_280 + 0xc);
      local_54 = *(IObject **)(local_280 + 0x10);
      pBVar18 = (BaseMatrix4 *)&local_dc;
      BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(local_280 + 0x14),pBVar18);
      local_ac = local_5c;
      local_a8 = local_58;
      local_a4 = local_54;
      setTransformation(local_54,(Mat4 *)pBVar18);
      *(undefined4 *)(this + 0x5c) = 0xffffffff;
      *(undefined4 *)(this + 0x44) = 0;
      return;
    }
  }
  if (iVar11 < 2) {
    if (iVar11 != 0) {
      return;
    }
    pBVar18 = (BaseMatrix4 *)&local_8c;
    iVar15 = iVar15 * 0x90 + *(int *)(this + 0x54);
    local_4c = *(float *)(iVar15 + 8);
    local_48 = *(float *)(iVar15 + 0xc);
    pIVar14 = *(IObject **)(iVar15 + 0x10);
    pIVar22 = pIVar14;
    local_44 = pIVar14;
    BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar15 + 0x14),pBVar18);
    local_5c = local_4c;
    local_58 = local_48;
    local_54 = local_44;
    setTransformation(local_44,extraout_EDX_01);
    cVar10 = (**(code **)(*piVar4 + 0xe0))(piVar4,pBVar18,pIVar14,pIVar22);
    if (cVar10 == '\0') {
      return;
    }
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x50))(piVar4,&local_4c,extraout_ECX,extraout_ECX);
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x44))(piVar4,&local_4c);
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x54))(piVar4,&local_4c);
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x5c))(piVar4,&local_4c);
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x58))(piVar4,&local_4c);
    return;
  }
  if (iVar11 != 2) {
    return;
  }
  uVar5 = *(uint *)(io::networkManager + 0x44);
  uVar13 = (**(code **)(*piVar4 + 0xe0))(piVar4);
  if ((char)uVar13 != '\0') {
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x50))(piVar4,&local_5c,uVar13,uVar13);
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x44))(piVar4,&local_5c);
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x54))(piVar4,&local_5c);
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x5c))(piVar4,&local_5c);
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    (**(code **)(*piVar4 + 0x58))(piVar4,&local_5c);
  }
  fVar2 = (float)((longlong)ROUND(param_1 - (float)uVar5) & 0xffffffff);
  local_280 = *(int *)(this + 0x54);
  fVar1 = *(float *)(local_280 + 4 + iVar15 * 0x90);
  if (fVar2 <= fVar1) {
    fVar1 = (float)((longlong)ROUND(param_1 - (float)uVar5) & 0xffffffff);
    cVar10 = findEmbracingIndices2(this,fVar1,&local_244,&local_240,&local_23c,&local_238);
    if (cVar10 == '\0') {
      local_280 = *(int *)(this + 0x54);
      goto LAB_0823ec7f;
    }
    fVar2 = *(float *)(*(int *)(this + 0x54) + 4 + local_240 * 0x90);
    local_50 = 0x3f800000;
    local_5c = 0.0;
    fVar1 = (fVar1 - fVar2) / (*(float *)(*(int *)(this + 0x54) + 4 + local_23c * 0x90) - fVar2);
    local_58 = 0.0;
    local_54 = (IObject *)0x0;
    BaseQuaternion<float>::slerp
              ((BaseQuaternion<float> *)&local_5c,
               (BaseQuaternion *)(local_240 * 0x90 + *(int *)(this + 0x54) + 0x14),
               (BaseQuaternion *)(local_23c * 0x90 + *(int *)(this + 0x54) + 0x14),fVar1);
    iVar15 = local_240 * 0x90 + *(int *)(this + 0x54);
    iVar11 = *(int *)(this + 0x54) + local_244 * 0x90;
    local_6c = *(float *)(iVar15 + 8) - *(float *)(iVar11 + 8);
    local_68 = *(float *)(iVar15 + 0xc) - *(float *)(iVar11 + 0xc);
    local_64 = *(float *)(iVar15 + 0x10) - *(float *)(iVar11 + 0x10);
    iVar15 = local_238 * 0x90 + *(int *)(this + 0x54);
    iVar11 = *(int *)(this + 0x54) + local_23c * 0x90;
    local_7c = *(float *)(iVar15 + 8) - *(float *)(iVar11 + 8);
    local_78 = *(float *)(iVar15 + 0xc) - *(float *)(iVar11 + 0xc);
    local_74 = (IObject *)(*(float *)(iVar15 + 0x10) - *(float *)(iVar11 + 0x10));
    fVar2 = fVar1 * fVar1;
    fVar8 = fVar2 * fVar1;
    local_8c = 0.0;
    local_88 = 0.0;
    fVar9 = fVar2 * _DAT_08674bc8;
    local_84 = (IObject *)0x0;
    iVar15 = *(int *)(this + 0x54);
    operator*((ref2 *)&local_bc,((fVar8 + fVar8) - fVar9) + _DAT_0866ebd4,
              (BaseVector3 *)(local_240 * 0x90 + 8 + iVar15));
    operator*((ref2 *)&local_ac,fVar9 - (fVar8 + fVar8),
              (BaseVector3 *)(local_23c * 0x90 + 8 + iVar15));
    local_cc = local_ac + local_bc;
    local_c8 = local_a8 + local_b8;
    local_c4 = (float)local_a4 + local_b4;
    operator*((ref2 *)&local_ec,fVar1 + (fVar8 - (fVar2 + fVar2)),(BaseVector3 *)&local_6c);
    local_dc = local_ec + local_cc;
    local_d8 = local_e8 + local_c8;
    local_d4 = local_e4 + local_c4;
    operator*((ref2 *)&local_fc,fVar8 - fVar2,(BaseVector3 *)&local_7c);
    local_fc = local_fc + local_dc;
    local_f8 = local_f8 + local_d8;
    local_f4 = (IObject *)((float)local_f4 + local_d4);
    this_00 = (BaseQuaternion<float> *)&local_5c;
    local_8c = local_fc;
    local_88 = local_f8;
    local_84 = local_f4;
    local_4c = local_fc;
    local_48 = local_f8;
    local_44 = local_f4;
  }
  else {
    fVar2 = fVar2 - fVar1;
    if (fVar2 <= (float)*(uint *)(io::networkManager + 0x48)) {
      fVar2 = fVar2 / (float)*(uint *)(io::networkManager + 0x48);
      local_280 = local_280 + iVar15 * 0x90;
      local_6c = *(float *)(local_280 + 0x40) * fVar2;
      local_68 = *(float *)(local_280 + 0x44) * fVar2;
      local_64 = *(float *)(local_280 + 0x48) * fVar2;
      local_5c = local_6c + *(float *)(local_280 + 8);
      local_58 = local_68 + *(float *)(local_280 + 0xc);
      local_54 = (IObject *)(local_64 + *(float *)(local_280 + 0x10));
      local_2c = local_5c;
      local_28 = local_58;
      local_24 = local_54;
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(local_280 + 0x14),(BaseMatrix4 *)&local_dc);
      local_ac = local_5c;
      local_a8 = local_58;
      local_a4 = local_54;
      pIVar14 = local_54;
      pMVar20 = extraout_EDX_00;
      goto LAB_0823ecea;
    }
LAB_0823ec7f:
    local_280 = iVar15 * 0x90 + local_280;
    this_00 = (BaseQuaternion<float> *)(local_280 + 0x14);
    local_fc = *(float *)(local_280 + 8);
    local_f8 = *(float *)(local_280 + 0xc);
    local_f4 = *(IObject **)(local_280 + 0x10);
  }
  BaseQuaternion<float>::toMat(this_00,local_13c);
  local_10c = local_fc;
  local_108 = local_f8;
  local_104 = local_f4;
  pIVar14 = local_f4;
  pMVar20 = extraout_EDX;
LAB_0823ecea:
  setTransformation(pIVar14,pMVar20);
  return;
}


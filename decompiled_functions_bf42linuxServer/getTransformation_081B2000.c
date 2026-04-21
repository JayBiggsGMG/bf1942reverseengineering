// Original: getTransformation
// Cleaned: getTransformation
// Address: 0x081B2000


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::getTransformation(float, dice::ref2::Mat4&) */

undefined1 __thiscall
dice::ref2::world::Camera::getTransformation(Camera *this,float param_1,Mat4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Camera CVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 uVar7;
  byte bVar22;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  undefined2 extraout_var;
  uint uVar11;
  float *pfVar12;
  Camera *pCVar13;
  BaseVector3 *pBVar14;
  BaseVector3 *pBVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  BFSoldier *pBVar19;
  undefined4 uVar20;
  BaseMatrix4 *pBVar21;
  Camera *pCVar23;
  Mat4 *pMVar24;
  BFSoldier *pBVar25;
  int *piVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  longdouble lVar31;
  longdouble lVar32;
  longdouble lVar33;
  float fVar34;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *local_d8;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar26 = (int *)0x0;
  piVar8 = (int *)getRootParent((ICompositeObject *)this);
  iVar9 = (**(code **)(*piVar8 + 0x40))(piVar8);
  pfVar10 = (float *)(**(code **)(*(int *)this + 0x40))(this);
  lVar27 = (longdouble)(**(code **)(*piVar8 + 0x48))(piVar8);
  bVar22 = param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8);
  lVar27 = lVar27 * (longdouble)_DAT_08679264;
  if (bVar22 == 0x40) {
    pCVar23 = this + 0x19c;
    pMVar24 = param_2;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined4 *)pMVar24 = *(undefined4 *)pCVar23;
      pCVar23 = pCVar23 + 4;
      pMVar24 = pMVar24 + 4;
    }
    *(float *)param_2 = *pfVar10 + *(float *)param_2;
    *(float *)(param_2 + 4) = pfVar10[1] + *(float *)(param_2 + 4);
    *(float *)(param_2 + 8) = pfVar10[2] + *(float *)(param_2 + 8);
    *(float *)(param_2 + 0xc) = pfVar10[3] + *(float *)(param_2 + 0xc);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator+=
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_2 + 0x10),
               (BaseVector4 *)(pfVar10 + 4));
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator+=
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_2 + 0x20),
               (BaseVector4 *)(pfVar10 + 8));
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator+=
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_2 + 0x30),
               (BaseVector4 *)(pfVar10 + 0xc));
    goto LAB_081b24a6;
  }
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  getTransformation(float,dice::ref2::Mat4&)::timeStamp =
       param_1 + getTransformation(float,dice::ref2::Mat4&)::timeStamp;
  iVar17 = *(int *)(this + 0x14c);
  if (iVar17 == 3) {
    iVar9 = (**(code **)(**(int **)(*(int *)(this + 0x50) + 0x4c) + 0xc))
                      (*(int **)(*(int *)(this + 0x50) + 0x4c));
    if (iVar9 == CID_BFSoldierTemplate) {
      pBVar25 = *(BFSoldier **)(this + 0x50);
    }
    else {
      piVar26 = *(int **)(this + 0x50);
      piVar18 = (int *)0x0;
      if (piVar26 != (int *)0x0) {
        piVar18 = (int *)(**(code **)(*piVar26 + 8))(piVar26,IID_ICompositeObject,piVar8,piVar8);
      }
      while (piVar8 = piVar18, piVar8 != (int *)0x0) {
        piVar26 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerControlObject,piVar8,piVar8);
        if (piVar26 != (int *)0x0) goto LAB_081b3369;
        piVar26 = (int *)piVar8[0x14];
        piVar18 = (int *)0x0;
        if (piVar26 != (int *)0x0) {
          piVar18 = (int *)(**(code **)(*piVar26 + 8))(piVar26,IID_ICompositeObject,piVar8,piVar8);
        }
      }
      piVar26 = (int *)0x0;
LAB_081b3369:
      pBVar25 = (BFSoldier *)0x0;
      if (((piVar26 != (int *)0x0) &&
          (pBVar19 = (BFSoldier *)(**(code **)(*piVar26 + 0x10))(piVar26),
          pBVar19 != (BFSoldier *)0x0)) &&
         (iVar9 = (**(code **)(**(int **)(pBVar19 + 0x4c) + 0xc))(*(int **)(pBVar19 + 0x4c)),
         iVar9 == CID_BFSoldierTemplate)) {
        pBVar25 = pBVar19;
      }
    }
    iVar9 = *(int *)(this + 0x4c);
    if (pBVar25 == (BFSoldier *)0x0) {
      if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_88 = 0.0;
        local_84 = 0.0;
        local_80 = 0;
        local_8c = 1.0;
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_9c,0.0,1.0,0.0,0.0)
        ;
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_ac,0.0,0.0,1.0,0.0)
        ;
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_bc,0.0,0.0,0.0,1.0)
        ;
        BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_8c,(BaseVector4 *)&local_9c,(BaseVector4 *)&local_ac,
                   (BaseVector4 *)&local_bc);
        BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_7c,
                 BaseMatrix4<float>::getIdentity()::identity,DAT_08770144,DAT_08770148,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,DAT_08770150,
                 DAT_08770154,DAT_08770158,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,DAT_08770160,
                 DAT_08770164,DAT_08770168,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,DAT_08770170,
                 DAT_08770174,DAT_08770178,1.0);
      if (this[0x260] != (Camera)0x0) {
        local_4c = *(float *)(iVar9 + 0x1c4) + local_4c;
        local_48 = *(float *)(iVar9 + 0x1c8) + local_48;
        local_44 = *(float *)(iVar9 + 0x1cc) + local_44;
      }
      pBVar21 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x40))(this);
      BaseMatrix4<float>::mult((BaseMatrix4<float> *)param_2,(BaseMatrix4 *)local_7c,pBVar21);
    }
    else {
      if (piVar26 != (int *)0x0) {
        iVar17 = (**(code **)(*piVar26 + 0xa0))(piVar26);
        if (iVar17 + 1 == 0) {
          if ((*(uint *)(pBVar25 + 4) & 1) != 0) {
            BFSoldier::updateCameraShake(pBVar25,param_1);
          }
        }
        else {
          uVar20 = (**(code **)(*piVar26 + 0xa0))(piVar26,iVar17 + 1,0,0);
          BFSoldier::triggerCameraShake(pBVar25,uVar20);
          BFSoldier::updateCameraShake(pBVar25,param_1);
          BFSoldier::triggerCameraShake(pBVar25,0xffffffff,0,0);
        }
      }
      pBVar25 = pBVar25 + 0x4fc;
      pfVar12 = local_7c;
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar12 = *(float *)pBVar25;
        pBVar25 = pBVar25 + 4;
        pfVar12 = pfVar12 + 1;
      }
      if (this[0x260] != (Camera)0x0) {
        local_4c = *(float *)(iVar9 + 0x1c4) + local_4c;
        local_48 = *(float *)(iVar9 + 0x1c8) + local_48;
        local_44 = *(float *)(iVar9 + 0x1cc) + local_44;
      }
      pfVar12 = (float *)(**(code **)(*(int *)this + 0x40))(this);
      *(float *)param_2 =
           pfVar12[8] * local_7c[2] + pfVar12[4] * local_7c[1] + *pfVar12 * local_7c[0];
      *(float *)(param_2 + 0x10) =
           pfVar12[8] * local_64 + pfVar12[4] * local_68 + *pfVar12 * local_6c;
      *(float *)(param_2 + 0x20) =
           pfVar12[8] * local_54 + pfVar12[4] * local_58 + *pfVar12 * local_5c;
      *(float *)(param_2 + 0x30) =
           pfVar12[8] * local_44 + pfVar12[4] * local_48 + *pfVar12 * local_4c + pfVar12[0xc];
      *(float *)(param_2 + 4) =
           pfVar12[9] * local_7c[2] + pfVar12[5] * local_7c[1] + pfVar12[1] * local_7c[0];
      *(float *)(param_2 + 0x14) =
           pfVar12[9] * local_64 + pfVar12[5] * local_68 + pfVar12[1] * local_6c;
      *(float *)(param_2 + 0x24) =
           pfVar12[9] * local_54 + pfVar12[5] * local_58 + pfVar12[1] * local_5c;
      *(float *)(param_2 + 0x34) =
           pfVar12[9] * local_44 + pfVar12[5] * local_48 + pfVar12[1] * local_4c + pfVar12[0xd];
      *(float *)(param_2 + 8) =
           pfVar12[10] * local_7c[2] + pfVar12[6] * local_7c[1] + pfVar12[2] * local_7c[0];
      *(float *)(param_2 + 0x18) =
           pfVar12[10] * local_64 + pfVar12[6] * local_68 + pfVar12[2] * local_6c;
      *(float *)(param_2 + 0x28) =
           pfVar12[10] * local_54 + pfVar12[6] * local_58 + pfVar12[2] * local_5c;
      fVar34 = pfVar12[2];
      fVar1 = pfVar12[6];
      fVar2 = pfVar12[10];
      fVar3 = pfVar12[0xe];
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      *(undefined4 *)(param_2 + 0x2c) = 0;
      *(float *)(param_2 + 0x38) = fVar2 * local_44 + fVar1 * local_48 + fVar34 * local_4c + fVar3;
      *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
    }
  }
  else {
    CVar4 = this[0x1dc];
    uVar11 = CONCAT31(CONCAT21(extraout_var,bVar22),CVar4) ^ 0x4000;
    if (CVar4 == (Camera)0x0) {
LAB_081b20b6:
      pfVar12 = *(float **)(this + 0x50);
      if ((pfVar12 == (float *)0x0) || ((CVar4 == (Camera)0x0 || (iVar17 != 0xe)))) {
        if (iVar17 == 0x11) {
          if (*(int *)(this + 600) != -1) {
            piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                      (objectManager,*(int *)(this + 600),uVar11,uVar11);
            if (piVar8 == (int *)0x0) {
              *(undefined4 *)(this + 600) = 0xffffffff;
              if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
                local_48 = 0.0;
                local_44 = 0.0;
                local_40 = 0;
                local_4c = 1.0;
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,1.0,
                           0.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,
                           1.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_bc,0.0,0.0,
                           0.0,1.0);
                BaseMatrix4<float>::set
                          ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                           (BaseVector4 *)&local_4c,(BaseVector4 *)&local_5c,
                           (BaseVector4 *)&local_6c,(BaseVector4 *)&local_bc);
                BaseMatrix4<float>::getIdentity()::identity = '\x01';
              }
LAB_081b27fc:
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x210),
                         BaseMatrix4<float>::getIdentity()::identity,DAT_08770144,DAT_08770148,0.0);
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x220),
                         DAT_08770150,DAT_08770154,DAT_08770158,0.0);
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x230),
                         DAT_08770160,DAT_08770164,DAT_08770168,0.0);
              BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x240),
                         DAT_08770170,DAT_08770174,DAT_08770178,1.0);
              (**(code **)(*rend::renderView + 0x14))
                        (rend::renderView,*(undefined4 *)(this + 0x25c));
              (**(code **)(*(int *)this + 0x104))(this);
              uVar7 = (**(code **)(*(int *)this + 0xe4))(this,param_1,param_2);
              return uVar7;
            }
            pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
            pfVar16 = (float *)(**(code **)(*(int *)this + 0x38))(this);
            fVar34 = *pfVar12;
            fVar1 = *pfVar16;
            bVar6 = false;
            if ((byte)(fVar34 < fVar1 |
                       (byte)((ushort)((ushort)(NAN(fVar34) || NAN(fVar1)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar34 == fVar1) << 0xe) >> 8)) == 0x40) {
              fVar34 = pfVar12[1];
              fVar1 = pfVar16[1];
              if ((byte)(fVar34 < fVar1 |
                         (byte)((ushort)((ushort)(NAN(fVar34) || NAN(fVar1)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar34 == fVar1) << 0xe) >> 8)) == 0x40) {
                fVar34 = pfVar12[2];
                fVar1 = pfVar16[2];
                if ((byte)(fVar34 < fVar1 |
                           (byte)((ushort)((ushort)(NAN(fVar34) || NAN(fVar1)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(fVar34 == fVar1) << 0xe) >> 8)) == 0x40) {
                  bVar6 = true;
                }
              }
            }
            if (!bVar6) {
              *(undefined4 *)(this + 600) = 0xffffffff;
              if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
                local_48 = 0.0;
                local_44 = 0.0;
                local_40 = 0;
                local_4c = 1.0;
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,1.0,
                           0.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,
                           1.0,0.0);
                BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                          ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_bc,0.0,0.0,
                           0.0,1.0);
                BaseMatrix4<float>::set
                          ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                           (BaseVector4 *)&local_4c,(BaseVector4 *)&local_5c,
                           (BaseVector4 *)&local_6c,(BaseVector4 *)&local_bc);
                BaseMatrix4<float>::getIdentity()::identity = '\x01';
              }
              goto LAB_081b27fc;
            }
          }
          piVar8 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,pfVar12,pfVar12)
          ;
          while (piVar26 = piVar8, piVar26 != (int *)0x0) {
            iVar9 = (**(code **)(*piVar26 + 8))(piVar26,IID_IPlayerControlObject,0,0);
            if (iVar9 != 0) goto LAB_081b2989;
            piVar18 = (int *)piVar26[0x14];
            piVar8 = (int *)0x0;
            if (piVar18 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar18 + 8))
                                        (piVar18,IID_ICompositeObject,piVar26,piVar26);
            }
          }
          iVar9 = 0;
LAB_081b2989:
          if (iVar9 != 0) {
            piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                      (objectManager,*(undefined4 *)(this + 0x254),0,0);
            if (piVar8 == (int *)0x0) {
              local_4c = *(float *)(this + 0x230) * _DAT_08674614 + *(float *)(this + 0x240);
              local_48 = *(float *)(this + 0x234) * _DAT_08674614 + *(float *)(this + 0x244);
              local_44 = _DAT_08674614 * *(float *)(this + 0x238) + *(float *)(this + 0x248);
              local_6c = local_4c - *(float *)(this + 0x1ec);
              local_68 = local_48 - *(float *)(this + 0x1f0);
              local_64 = local_44 - *(float *)(this + 500);
              local_5c = local_6c * _DAT_08665fa0;
              local_58 = local_68 * _DAT_08665fa0;
              local_54 = local_64 * _DAT_08665fa0;
              *(float *)(this + 0x1ec) = local_5c + *(float *)(this + 0x1ec);
              *(float *)(this + 0x1f0) = local_58 + *(float *)(this + 0x1f0);
              *(float *)(this + 500) = local_54 + *(float *)(this + 500);
            }
            else {
              pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
              local_5c = *pfVar12 - *(float *)(this + 0x1ec);
              local_58 = pfVar12[1] - *(float *)(this + 0x1f0);
              local_54 = pfVar12[2] - *(float *)(this + 500);
              local_4c = local_5c * _DAT_08665fa0;
              local_48 = local_58 * _DAT_08665fa0;
              local_44 = local_54 * _DAT_08665fa0;
              *(float *)(this + 0x1ec) = local_4c + *(float *)(this + 0x1ec);
              *(float *)(this + 0x1f0) = local_48 + *(float *)(this + 0x1f0);
              *(float *)(this + 500) = local_44 + *(float *)(this + 500);
            }
            calcLookAtMatrix<float>
                      ((BaseMatrix4 *)param_2,(BaseVector3 *)(this + 0x240),
                       (BaseVector3 *)(this + 0x1ec),(BaseVector3 *)(this + 0x220));
          }
        }
        else {
          piVar8 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,this,this);
          while (piVar26 = piVar8, piVar26 != (int *)0x0) {
            iVar9 = (**(code **)(*piVar26 + 8))(piVar26,IID_IPlayerControlObject,0,0);
            if (iVar9 != 0) goto LAB_081b2139;
            piVar18 = (int *)piVar26[0x14];
            piVar8 = (int *)0x0;
            if (piVar18 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar18 + 8))
                                        (piVar18,IID_ICompositeObject,piVar26,piVar26);
            }
          }
          iVar9 = 0;
LAB_081b2139:
          if (iVar9 != 0) {
            piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                      (objectManager,*(undefined4 *)(this + 0x254),0,0);
            pCVar23 = this + 0x1ec;
            pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
            local_44 = pfVar12[2] - *(float *)(this + 0x200);
            local_4c = *pfVar12 - *(float *)(this + 0x1f8);
            local_48 = pfVar12[1] - *(float *)(this + 0x1fc);
            *(float *)(this + 0x1ec) = local_4c + *(float *)(this + 0x1ec);
            *(float *)(this + 0x1f0) = local_48 + *(float *)(this + 0x1f0);
            *(float *)(this + 500) = local_44 + *(float *)(this + 500);
            if (piVar8 == (int *)0x0) {
LAB_081b222a:
              pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
              local_6c = *(float *)(this + 0x1ec) - *pfVar12;
              local_68 = *(float *)(this + 0x1f0) - pfVar12[1];
              local_64 = *(float *)(this + 500) - pfVar12[2];
              fVar34 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
              local_5c = local_6c;
              local_58 = local_68;
              local_54 = local_64;
              if (_DAT_08665f9c <= ABS(fVar34 - 1.0)) {
                if (_DAT_08665f9c <= ABS(fVar34)) {
                  local_54 = 1.0 / SQRT(fVar34);
                  local_5c = local_6c * local_54;
                  local_58 = local_68 * local_54;
                  local_54 = local_54 * local_64;
                }
                else {
                  local_5c = 0.0;
                  local_58 = 0.0;
                  local_54 = 0.0;
                }
              }
              iVar9 = (**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
              pCVar13 = this;
              if (ABS(local_54 * *(float *)(iVar9 + 0x28) +
                      local_58 * *(float *)(iVar9 + 0x24) + local_5c * *(float *)(iVar9 + 0x20)) <=
                  (float)_DAT_08679338) {
                pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
                iVar9 = (**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
                local_6c = *(float *)(iVar9 + 0x20) * _DAT_08674614 + *pfVar12;
                local_68 = *(float *)(iVar9 + 0x24) * _DAT_08674614 + pfVar12[1];
                local_64 = _DAT_08674614 * *(float *)(iVar9 + 0x28) + pfVar12[2];
                local_ac = local_6c - *(float *)(this + 0x1ec);
                local_a8 = local_68 - *(float *)(this + 0x1f0);
                local_a4 = local_64 - *(float *)(this + 500);
                local_bc = local_ac * _DAT_08665fa0;
                local_b8 = local_a8 * _DAT_08665fa0;
                fVar34 = local_a4 * _DAT_08665fa0;
                *(float *)(this + 0x1ec) = local_bc + *(float *)(this + 0x1ec);
                *(float *)(this + 0x1f0) = local_b8 + *(float *)(this + 0x1f0);
                local_b4 = fVar34;
                goto LAB_081b265d;
              }
              pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
              iVar9 = (**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
              local_bc = *(float *)(iVar9 + 0x20) * _DAT_08674614;
              local_b8 = *(float *)(iVar9 + 0x24) * _DAT_08674614;
              local_b4 = _DAT_08674614 * *(float *)(iVar9 + 0x28);
              local_6c = local_bc + *pfVar12;
              local_68 = local_b8 + pfVar12[1];
              local_64 = local_b4 + pfVar12[2];
              *(float *)(this + 0x1ec) = local_6c;
              *(float *)(this + 0x1f0) = local_68;
              fVar34 = local_64;
            }
            else {
              pCVar13 = (Camera *)(**(code **)(*piVar8 + 0x38))(piVar8);
              pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
              local_4c = *(float *)pCVar13 - *pfVar12;
              local_44 = *(float *)(pCVar13 + 8) - pfVar12[2];
              local_48 = *(float *)(pCVar13 + 4) - pfVar12[1];
              if (SQRT(local_44 * local_44 + local_4c * local_4c + local_48 * local_48) <=
                  _DAT_08674bc4) goto LAB_081b222a;
              pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
              local_6c = *pfVar12 - *(float *)(this + 0x1ec);
              local_68 = pfVar12[1] - *(float *)(this + 0x1f0);
              local_64 = pfVar12[2] - *(float *)(this + 500);
              local_5c = local_6c * _DAT_08679274;
              local_58 = local_68 * _DAT_08679274;
              fVar34 = local_64 * _DAT_08679274;
              *(float *)(this + 0x1ec) = local_5c + *(float *)(this + 0x1ec);
              *(float *)(this + 0x1f0) = local_58 + *(float *)(this + 0x1f0);
              local_54 = fVar34;
LAB_081b265d:
              fVar34 = fVar34 + *(float *)(this + 500);
            }
            *(float *)(this + 500) = fVar34;
            iVar9 = (**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
            pBVar14 = (BaseVector3 *)(iVar9 + 0x10);
            pBVar15 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this,pCVar13);
            calcLookAtMatrix<float>((BaseMatrix4 *)param_2,pBVar15,(BaseVector3 *)pCVar23,pBVar14);
            uVar20 = *(undefined4 *)(param_2 + 0x34);
            uVar5 = *(undefined4 *)(param_2 + 0x38);
            *(undefined4 *)(this + 0x1f8) = *(undefined4 *)(param_2 + 0x30);
            *(undefined4 *)(this + 0x1fc) = uVar20;
            *(undefined4 *)(this + 0x200) = uVar5;
          }
        }
      }
      else {
        if (getTransformation(float,dice::ref2::Mat4&)::lastViewMode != 0xe) {
          std::
          _List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
          ::clear((_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
                   *)(this + 0x1e0));
          lVar27 = (longdouble)(float)lVar27;
        }
        fVar34 = (float)lVar27;
        iVar17 = getRootParent((ICompositeObject *)this);
        piVar8 = *(int **)(iVar17 + 0x60);
        local_4c = *(float *)(iVar9 + 0x20) * fVar34;
        local_48 = *(float *)(iVar9 + 0x24) * fVar34;
        local_44 = *(float *)(iVar9 + 0x28) * fVar34;
        local_3c = local_4c;
        local_38 = local_48;
        local_34 = local_44;
        if (piVar8 != (int *)0x0) {
          pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
          local_4c = *pfVar12 * _DAT_0867460c;
          local_48 = pfVar12[1] * _DAT_0867460c;
          local_44 = _DAT_0867460c * pfVar12[2];
          local_3c = local_4c + local_3c;
          local_38 = local_48 + local_38;
          local_34 = local_44 + local_34;
        }
        fVar34 = _DAT_08679270 * *(float *)(this + 0x198);
        local_3c = local_3c * fVar34;
        local_38 = local_38 * fVar34;
        local_34 = fVar34 * local_34;
        pfVar12 = (float *)(**(code **)(*(int *)this + 0x38))(this);
        local_4c = local_3c + *pfVar12;
        local_44 = local_34 + pfVar12[2];
        local_48 = local_38 + pfVar12[1];
        local_2c = local_4c;
        local_28 = local_48;
        local_24 = local_44;
        lVar27 = (longdouble)
                 (**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_4c,local_44);
        if (local_28 < (float)((longdouble)1 + lVar27)) {
          local_28 = (float)((longdouble)1 + lVar27);
        }
        writeFrame(this,getTransformation(float,dice::ref2::Mat4&)::timeStamp,(Pos3 *)&local_2c,
                   _DAT_08674bb8 * *(float *)(this + 0x198));
        viewTrace(this,getTransformation(float,dice::ref2::Mat4&)::timeStamp,param_2);
      }
    }
    else {
      if (iVar17 == 0xc) {
        local_7c[0] = (float)-(longdouble)*(float *)(iVar9 + 0x20);
        local_7c[1] = (float)-(longdouble)*(float *)(iVar9 + 0x24);
        local_7c[2] = (float)-(longdouble)*(float *)(iVar9 + 0x28);
        lVar28 = -(longdouble)*(float *)(iVar9 + 0x20) * lVar27;
        lVar29 = -(longdouble)*(float *)(iVar9 + 0x24) * lVar27;
        lVar30 = (longdouble)_DAT_0867460c;
        lVar31 = -(longdouble)*(float *)(iVar9 + 0x28) * lVar27;
        local_8c = (float)lVar28;
        local_88 = (float)lVar29;
        local_84 = (float)lVar31;
        lVar32 = (longdouble)*(float *)(iVar9 + 0x14) * lVar27;
        lVar33 = (longdouble)*(float *)(iVar9 + 0x10) * lVar27;
        lVar27 = lVar27 * (longdouble)*(float *)(iVar9 + 0x18);
        local_58 = (float)lVar32;
        local_5c = (float)lVar33;
        lVar32 = lVar32 * lVar30;
        local_54 = (float)lVar27;
        lVar33 = lVar33 * lVar30;
        lVar29 = lVar29 + lVar32;
        lVar30 = lVar30 * lVar27;
        lVar28 = lVar28 + lVar33;
        local_6c = (float)lVar33;
        lVar31 = lVar31 + lVar30;
        local_68 = (float)lVar32;
        local_64 = (float)lVar30;
        local_9c = (float)lVar28;
        local_98 = (float)lVar29;
        local_94 = (float)lVar31;
        local_b8 = (float)(lVar29 - (longdouble)*(float *)(this + 0x1d0));
        local_bc = (float)(lVar28 - (longdouble)*(float *)(this + 0x1cc));
        local_b4 = (float)(lVar31 - (longdouble)*(float *)(this + 0x1d4));
        piVar8 = (int *)piVar8[0x18];
        local_ac = local_bc;
        local_a8 = local_b8;
        local_a4 = local_b4;
        if (piVar8 != (int *)0x0) {
          pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
          local_4c = *pfVar12 * _DAT_08679268;
          local_48 = pfVar12[1] * _DAT_08679268;
          local_44 = _DAT_08679268 * pfVar12[2];
          local_bc = local_bc - local_4c;
          local_b8 = local_b8 - local_48;
          local_b4 = local_b4 - local_44;
        }
        fVar34 = expf(param_1 * _DAT_0867926c);
        fVar34 = 1.0 - fVar34;
        local_4c = local_bc * fVar34 + *(float *)(this + 0x1cc);
        local_48 = local_b8 * fVar34 + *(float *)(this + 0x1d0);
        local_44 = fVar34 * local_b4 + *(float *)(this + 0x1d4);
        local_6c = pfVar10[0xc] + local_4c;
        local_68 = pfVar10[0xd] + local_48;
        local_64 = pfVar10[0xe] + local_44;
        local_5c = local_6c;
        local_58 = local_68;
        local_54 = local_64;
        lVar27 = (longdouble)
                 (**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,local_6c,local_64);
        if ((longdouble)local_58 < (longdouble)1 + lVar27) {
          local_58 = (float)((longdouble)1 + lVar27);
        }
        pBVar15 = (BaseVector3 *)&local_6c;
        local_68 = 1.0;
        pBVar14 = (BaseVector3 *)&local_5c;
        local_6c = 0.0;
        local_64 = 0.0;
      }
      else {
        if ((CVar4 == (Camera)0x0) || (iVar17 != 0xd)) goto LAB_081b20b6;
        lVar28 = (longdouble)*(float *)(iVar9 + 0x20) * lVar27;
        lVar29 = (longdouble)*(float *)(iVar9 + 0x24) * lVar27;
        lVar30 = (longdouble)_DAT_0867460c;
        lVar31 = (longdouble)*(float *)(iVar9 + 0x28) * lVar27;
        local_bc = (float)lVar28;
        local_b8 = (float)lVar29;
        local_b4 = (float)lVar31;
        lVar32 = (longdouble)*(float *)(iVar9 + 0x14) * lVar27;
        lVar33 = (longdouble)*(float *)(iVar9 + 0x10) * lVar27;
        lVar27 = lVar27 * (longdouble)*(float *)(iVar9 + 0x18);
        local_98 = (float)lVar32;
        local_9c = (float)lVar33;
        lVar32 = lVar32 * lVar30;
        local_94 = (float)lVar27;
        lVar33 = lVar33 * lVar30;
        lVar29 = lVar29 + lVar32;
        lVar30 = lVar30 * lVar27;
        lVar28 = lVar28 + lVar33;
        local_ac = (float)lVar33;
        lVar31 = lVar31 + lVar30;
        local_a8 = (float)lVar32;
        local_a4 = (float)lVar30;
        local_6c = (float)lVar28;
        local_68 = (float)lVar29;
        local_64 = (float)lVar31;
        local_5c = (float)(lVar28 - (longdouble)*(float *)(this + 0x1cc));
        local_58 = (float)(lVar29 - (longdouble)*(float *)(this + 0x1d0));
        local_54 = (float)(lVar31 - (longdouble)*(float *)(this + 0x1d4));
        piVar8 = (int *)piVar8[0x18];
        local_4c = local_5c;
        local_48 = local_58;
        local_44 = local_54;
        if (piVar8 != (int *)0x0) {
          pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
          local_5c = *pfVar12 * _DAT_08679268;
          local_58 = pfVar12[1] * _DAT_08679268;
          local_54 = _DAT_08679268 * pfVar12[2];
          local_4c = local_5c + local_4c;
          local_48 = local_58 + local_48;
          local_44 = local_54 + local_44;
        }
        fVar34 = expf(param_1 * _DAT_0867926c);
        fVar34 = 1.0 - fVar34;
        local_5c = local_4c * fVar34 + *(float *)(this + 0x1cc);
        local_58 = local_48 * fVar34 + *(float *)(this + 0x1d0);
        local_54 = fVar34 * local_44 + *(float *)(this + 0x1d4);
        local_bc = pfVar10[0xc] + local_5c;
        local_b8 = pfVar10[0xd] + local_58;
        local_b4 = pfVar10[0xe] + local_54;
        local_6c = local_bc;
        local_68 = local_b8;
        local_64 = local_b4;
        lVar27 = (longdouble)
                 (**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,local_bc,local_b4);
        if ((longdouble)local_68 < (longdouble)1 + lVar27) {
          local_68 = (float)((longdouble)1 + lVar27);
        }
        pBVar15 = (BaseVector3 *)&local_bc;
        local_b8 = 1.0;
        local_bc = 0.0;
        local_b4 = 0.0;
        pBVar14 = (BaseVector3 *)&local_6c;
      }
      calcLookAtMatrix<float>((BaseMatrix4 *)param_2,pBVar14,(BaseVector3 *)(pfVar10 + 0xc),pBVar15)
      ;
    }
  }
  local_d8 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x1cc);
  pMVar24 = param_2;
  pCVar23 = this + 0x19c;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined4 *)pCVar23 = *(undefined4 *)pMVar24;
    pMVar24 = pMVar24 + 4;
    pCVar23 = pCVar23 + 4;
  }
  *(float *)(this + 0x19c) = *(float *)(this + 0x19c) - *pfVar10;
  *(float *)(this + 0x1a0) = *(float *)(this + 0x1a0) - pfVar10[1];
  *(float *)(this + 0x1a4) = *(float *)(this + 0x1a4) - pfVar10[2];
  *(float *)(this + 0x1a8) = *(float *)(this + 0x1a8) - pfVar10[3];
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator-=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x1ac),
             (BaseVector4 *)(pfVar10 + 4));
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator-=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x1bc),
             (BaseVector4 *)(pfVar10 + 8));
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator-=
            (local_d8,(BaseVector4 *)(pfVar10 + 0xc));
  getTransformation(float,dice::ref2::Mat4&)::lastViewMode = *(int *)(this + 0x14c);
LAB_081b24a6:
  if (*(int *)(this + 0x14c) == 0xe) {
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    lVar27 = (longdouble)
             (**(code **)(*geom::terrainBase + 0x54))
                       (geom::terrainBase,*(undefined4 *)(param_2 + 0x30),
                        *(undefined4 *)(param_2 + 0x38),&local_4c);
    if ((longdouble)*(float *)(param_2 + 0x34) < lVar27 + (longdouble)_DAT_086648e8) {
      *(float *)(param_2 + 0x34) = (float)(lVar27 + (longdouble)_DAT_086648e8);
      local_5c = *(float *)(param_2 + 0x30);
      local_58 = *(float *)(param_2 + 0x34);
      local_54 = *(float *)(param_2 + 0x38);
      local_68 = 1.0;
      local_6c = 0.0;
      local_64 = 0.0;
      calcLookAtMatrix<float>
                ((BaseMatrix4 *)param_2,(BaseVector3 *)&local_5c,(BaseVector3 *)(pfVar10 + 0xc),
                 (BaseVector3 *)&local_6c);
    }
  }
  return 1;
}


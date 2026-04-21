// Original: predict
// Cleaned: predict
// Address: 0x08229EC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldierNetworkable::predict(float) */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::predict(BFSoldierNetworkable *this,float param_1)

{
  BFSoldierNetworkable *pBVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  IObject *this_00;
  BaseMatrix4 *pBVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  BFSoldierNetworkable *pBVar11;
  BaseVector3 *pBVar12;
  undefined4 uVar13;
  BaseMatrix4 *pBVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  Mat4 *extraout_EDX;
  int iVar15;
  Mat4 *extraout_EDX_00;
  Mat4 *extraout_EDX_01;
  int *piVar16;
  Mat4 *extraout_EDX_02;
  int iVar17;
  ushort uVar18;
  float *pfVar19;
  uint uVar20;
  ref2 *this_01;
  BaseVector3 *pBVar21;
  IObject *pIVar22;
  undefined4 uVar23;
  IObject *pIVar24;
  float local_270;
  float local_260;
  uint local_24c;
  uint local_248;
  uint local_244;
  int local_240;
  int local_23c;
  int local_238;
  uint local_234;
  uint local_230 [61];
  BaseMatrix4 local_13c [48];
  float *local_10c;
  float local_108;
  IObject *local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float *local_cc;
  float local_c8;
  IObject *local_c4;
  float *local_bc;
  float local_b8;
  IObject *local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  IObject *local_84;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  IObject *local_64;
  BaseMatrix4 *local_50;
  float local_4c;
  float local_48;
  IObject *local_44;
  float local_3c;
  float local_38;
  IObject *local_34;
  float local_2c;
  float local_28;
  IObject *local_24;
  
  local_24 = (IObject *)0x0;
  local_2c = 0.0;
  local_28 = 0.0;
  pBVar21 = *(BaseVector3 **)(this + 0x28);
  piVar5 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  if (this[0x1d] != (BFSoldierNetworkable)0x0) {
    return;
  }
  iVar10 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  if ((iVar10 == 1) &&
     (iVar15 = io::NetworkManager::getGlobalPredictionMode(io::networkManager), iVar15 == 2)) {
    iVar10 = 2;
  }
  pBVar12 = *(BaseVector3 **)(this + 0x4c);
  pBVar11 = (BFSoldierNetworkable *)((int)pBVar21 * 0x88);
  if ((pBVar12 + 0x84)[(int)pBVar11] == (BaseVector3)0x0) {
    this_00 = *(IObject **)(this + 0x3c);
    if (iVar10 == 1) {
      local_260 = 0.0;
      uVar13 = anim::AnimationStateMachineInstance::setCurrentState
                         ((AnimationStateMachineInstance *)(this_00 + 0x294),
                          *(int *)(pBVar12 + 0x70 + (int)pBVar11));
      if (this_00[0x245] != (IObject)0x0) {
        uVar13 = anim::AnimationStateMachineInstance::setCurrentState
                           ((AnimationStateMachineInstance *)(this_00 + 0x2d8),
                            *(int *)(pBVar11 + *(int *)(this + 0x4c) + 0x74));
      }
      uVar23 = uVar13;
      BFSoldier::setStateBits
                ((BFSoldier *)this_00,*(ushort *)(pBVar11 + *(int *)(this + 0x4c) + 0x82));
      pBVar14 = (BaseMatrix4 *)(int)(char)pBVar11[*(int *)(this + 0x4c) + 0x7c];
      (**(code **)(*(int *)this_00 + 0x104))(this_00,pBVar14,uVar13,uVar23);
      if (piVar5 != (int *)0x0) {
        if (*(uint *)(this + 0x24) < 2) {
          iVar10 = *(int *)(this + 0x4c);
          *(undefined4 *)(pBVar11 + iVar10 + 0x14) = 0;
          *(undefined4 *)(pBVar11 + iVar10 + 0x18) = 0;
          *(undefined4 *)(pBVar11 + iVar10 + 0x1c) = 0;
          pBVar11 = this;
        }
        else {
          iVar15 = *(int *)(this + 0x4c);
          iVar10 = ((uint)(pBVar21 + 0xf) & 0xf) * 0x88;
          local_260 = *(float *)(pBVar11 + iVar15 + 4) - *(float *)(iVar15 + 4 + iVar10);
          if (local_260 <= 0.0) {
            iVar15 = iVar15 + (int)pBVar21 * 0x88;
            *(undefined4 *)(iVar15 + 0x14) = 0;
            *(undefined4 *)(iVar15 + 0x18) = 0;
            *(undefined4 *)(iVar15 + 0x1c) = 0;
          }
          else {
            iVar10 = iVar10 + iVar15;
            local_74 = _DAT_0866ebd4 / (local_260 / _DAT_08665fa8);
            local_48 = *(float *)(pBVar11 + iVar15 + 0xc) - *(float *)(iVar10 + 0xc);
            local_44 = (IObject *)(*(float *)(pBVar11 + iVar15 + 0x10) - *(float *)(iVar10 + 0x10));
            local_4c = *(float *)(pBVar11 + iVar15 + 8) - *(float *)(iVar10 + 8);
            local_7c = local_4c * local_74;
            local_78 = local_48 * local_74;
            local_74 = (float)local_44 * local_74;
            *(float *)(pBVar11 + iVar15 + 0x14) = local_7c;
            *(float *)(pBVar11 + iVar15 + 0x18) = local_78;
            *(float *)(pBVar11 + iVar15 + 0x1c) = local_74;
            pBVar11 = pBVar11 + iVar15 + 8;
          }
        }
        cVar9 = (**(code **)(*piVar5 + 0xe0))(piVar5);
        uVar13 = extraout_ECX_00;
        if (cVar9 != '\0') {
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = 0.0;
          (**(code **)(*piVar5 + 0x40))(piVar5,&local_7c,pBVar11,pBVar11);
          uVar13 = extraout_ECX_02;
        }
        pBVar14 = (BaseMatrix4 *)&local_7c;
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x50))(piVar5,pBVar14,uVar13,uVar13);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x44))(piVar5,pBVar14);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x54))(piVar5,pBVar14);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x5c))(piVar5,pBVar14);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x58))(piVar5,pBVar14);
      }
      pBVar6 = (BaseMatrix4 *)(param_1 - (float)*(uint *)(io::networkManager + 0x44));
      iVar10 = *(int *)(this + 0x4c);
      fVar3 = *(float *)(iVar10 + 4 + (int)pBVar21 * 0x88);
      if ((float)pBVar6 <= fVar3) {
        *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x54);
        pIVar24 = (IObject *)&local_238;
        pIVar22 = (IObject *)&local_23c;
        pBVar14 = pBVar6;
        local_50 = pBVar6;
        cVar9 = findEmbracingIndices(this,(float)pBVar6,(uint *)pIVar22,(uint *)pIVar24);
        if (cVar9 == '\0') {
          iVar10 = *(int *)(this + 0x4c);
        }
        else {
          *(int *)(this + 0x54) = local_23c;
          iVar10 = *(int *)(this + 0x4c);
          local_270 = *(float *)(iVar10 + 4 + local_238 * 0x88) -
                      *(float *)(iVar10 + 4 + local_23c * 0x88);
          if ((0.0 < local_270) && (local_270 < _DAT_08678418)) {
            if (local_23c != *(int *)(this + 0x50)) {
              piVar16 = (int *)0x0;
              piVar5 = *(int **)(this + 0x3c);
              if (piVar5 != (int *)0x0) {
                piVar16 = (int *)(**(code **)(*piVar5 + 8))
                                           (piVar5,IID_ICompositeObject,local_23c,local_23c);
              }
              if ((piVar16 == (int *)0x0) || (piVar16[0x14] == 0)) {
                pBVar14 = (BaseMatrix4 *)(**(code **)(*piVar5 + 0x40))(piVar5);
              }
              else {
                pBVar14 = (BaseMatrix4 *)(**(code **)(*piVar16 + 0x74))(piVar16);
              }
              BaseQuaternion<float>::fromMat
                        ((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + 0x58 + local_23c * 0x88),
                         pBVar14);
              piVar5 = *(int **)(this + 0x3c);
              puVar2 = (undefined4 *)(*(int *)(this + 0x4c) + 0x4c + local_23c * 0x88);
              piVar16 = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                piVar16 = (int *)(**(code **)(*piVar5 + 8))
                                           (piVar5,IID_ICompositeObject,extraout_ECX_01,
                                            extraout_ECX_01);
              }
              if ((piVar16 == (int *)0x0) || (piVar16[0x14] == 0)) {
                iVar10 = (**(code **)(*piVar5 + 0x40))(piVar5);
              }
              else {
                iVar10 = (**(code **)(*piVar16 + 0x74))(piVar16);
              }
              uVar13 = *(undefined4 *)(iVar10 + 0x30);
              uVar23 = *(undefined4 *)(iVar10 + 0x38);
              puVar2[1] = *(undefined4 *)(iVar10 + 0x34);
              puVar2[2] = uVar23;
              *puVar2 = uVar13;
              iVar10 = *(int *)(this + 0x4c);
            }
            if (1.0 < local_270) {
              local_270 = ((float)pBVar6 - *(float *)(iVar10 + 4 + local_23c * 0x88)) / local_270;
            }
            else {
              local_270 = 1.0;
            }
            local_4c = 0.0;
            local_48 = 0.0;
            local_44 = (IObject *)0x0;
            local_70 = 0x3f800000;
            local_7c = 0.0;
            local_78 = 0.0;
            local_74 = 0.0;
            BaseQuaternion<float>::slerp
                      ((BaseQuaternion<float> *)&local_7c,
                       (BaseQuaternion *)(*(int *)(this + 0x4c) + 0x3c + local_23c * 0x88),
                       (BaseQuaternion *)(iVar10 + 0x3c + local_238 * 0x88),local_270);
            iVar17 = *(int *)(this + 0x4c);
            iVar10 = iVar17 + local_23c * 0x88;
            iVar15 = iVar17 + local_238 * 0x88;
            local_6c = (*(float *)(iVar15 + 8) - *(float *)(iVar10 + 8)) * local_270;
            local_68 = (*(float *)(iVar15 + 0xc) - *(float *)(iVar10 + 0xc)) * local_270;
            local_64 = (IObject *)
                       ((*(float *)(iVar15 + 0x10) - *(float *)(iVar10 + 0x10)) * local_270);
            local_b8 = local_68 + *(float *)(iVar10 + 0xc);
            local_b4 = (IObject *)((float)local_64 + *(float *)(iVar10 + 0x10));
            local_bc = (float *)(local_6c + *(float *)(iVar10 + 8));
            if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
              local_4c = (float)local_bc;
              local_48 = local_b8;
              local_44 = local_b4;
              local_3c = (float)local_bc;
              local_38 = local_b8;
              local_34 = local_b4;
              BaseQuaternion<float>::toMat
                        ((BaseQuaternion<float> *)&local_7c,(BaseMatrix4 *)&local_fc);
              local_cc = local_bc;
              local_c8 = local_b8;
              local_c4 = local_b4;
              setTransformation(local_b4,extraout_EDX_02);
              *(undefined4 *)(this + 0x44) = 2;
              iVar17 = *(int *)(this + 0x4c);
            }
            fVar3 = *(float *)(iVar17 + 0x68 + local_23c * 0x88);
            *(float *)(this_00 + 0x284) =
                 (*(float *)(iVar17 + 0x68 + local_238 * 0x88) - fVar3) * local_270 + fVar3;
            fVar3 = *(float *)(*(int *)(this + 0x4c) + 0x6c + local_23c * 0x88);
            *(float *)(this_00 + 0x288) =
                 (*(float *)(*(int *)(this + 0x4c) + 0x6c + local_238 * 0x88) - fVar3) * local_270 +
                 fVar3;
            return;
          }
        }
      }
      else {
        pIVar22 = *(IObject **)(io::networkManager + 0x48);
        pIVar24 = (IObject *)0x0;
        if ((float)pBVar6 - fVar3 <= (float)pIVar22) {
          if ((byte)(local_260 < 0.0 | (byte)((ushort)((ushort)NAN(local_260) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_260 == 0.0) << 0xe) >> 8)) == 0x40) {
            local_260 = (float)pIVar22;
          }
          if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
            iVar15 = (int)pBVar21 * 0x88;
            fVar3 = ((float)pBVar6 - *(float *)(iVar10 + 4 + iVar15)) / local_260;
            operator*((ref2 *)&local_4c,local_260 / _DAT_08665fa8,
                      (BaseVector3 *)(*(int *)(this + 0x4c) + iVar15 + 0x14));
            local_7c = local_4c;
            local_78 = local_48;
            local_74 = (float)local_44;
            local_3c = fVar3 * local_4c;
            local_38 = fVar3 * local_48;
            iVar10 = *(int *)(this + 0x4c) + iVar15;
            local_34 = (IObject *)(fVar3 * (float)local_44);
            local_4c = local_3c + *(float *)(iVar10 + 8);
            local_48 = local_38 + *(float *)(iVar10 + 0xc);
            local_44 = (IObject *)((float)local_34 + *(float *)(iVar10 + 0x10));
            local_2c = local_4c;
            local_28 = local_48;
            local_24 = local_44;
            BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)(iVar15 + *(int *)(this + 0x4c) + 0x3c),
                       (BaseMatrix4 *)&local_bc);
            local_8c = local_4c;
            local_88 = local_48;
            local_84 = local_44;
            setTransformation(local_44,(Mat4 *)&local_bc);
            *(undefined4 *)(this + 0x44) = 1;
            iVar10 = *(int *)(this + 0x4c);
          }
          *(undefined4 *)(this_00 + 0x284) = *(undefined4 *)(iVar10 + 0x68 + (int)pBVar21 * 0x88);
          *(undefined4 *)(this_00 + 0x288) =
               *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c + (int)pBVar21 * 0x88);
          *(undefined4 *)(this + 0x54) = 0xffffffff;
          return;
        }
      }
      if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
        pBVar14 = (BaseMatrix4 *)&local_fc;
        iVar10 = iVar10 + (int)pBVar21 * 0x88;
        local_bc = *(float **)(iVar10 + 8);
        local_b8 = *(float *)(iVar10 + 0xc);
        pIVar22 = *(IObject **)(iVar10 + 0x10);
        pIVar24 = pIVar22;
        local_b4 = pIVar22;
        BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar10 + 0x3c),pBVar14);
        local_cc = local_bc;
        local_c8 = local_b8;
        local_c4 = local_b4;
        setTransformation(local_b4,extraout_EDX_01);
        *(undefined4 *)(this + 0x44) = 0;
        iVar10 = *(int *)(this + 0x4c);
      }
      *(undefined4 *)(this_00 + 0x284) = *(undefined4 *)(iVar10 + 0x68 + (int)pBVar21 * 0x88);
      *(undefined4 *)(this_00 + 0x288) =
           *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c + (int)pBVar21 * 0x88);
      *(undefined4 *)(this + 0x54) = 0xffffffff;
      uVar20 = 0;
      local_bc = (float *)std::
                          __simple_alloc<std::_List_node<dice::ref2::world::ActiveKitPart*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
      *local_bc = (float)local_bc;
      local_bc[1] = (float)local_bc;
      local_7c = *local_bc;
      local_4c = local_7c;
      std::list<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::
      _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ActiveKitPart*,dice::ref2::world::ActiveKitPart*const&,dice::ref2::world::ActiveKitPart*const*>>
                ((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
                  *)&local_bc,&local_4c,**(undefined4 **)(this_00 + 0x11c),
                 *(undefined4 **)(this_00 + 0x11c),uVar20 & 0xffffff00,pBVar14,pIVar22,pIVar24);
      if ((float *)*local_bc != local_bc) {
        ActiveKitPart::setCurrentState
                  ((ActiveKitPart *)((float *)*local_bc)[2],1,&local_4c,&local_4c);
      }
      std::
      _List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::clear((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
               *)&local_bc);
      pfVar19 = local_bc;
    }
    else {
      if (iVar10 < 2) {
        if (iVar10 != 0) {
          return;
        }
        if (*(int *)(this_00 + 0x50) == 0) {
          pBVar1 = pBVar11 + (int)pBVar12;
          local_7c = *(float *)(pBVar1 + 8);
          local_78 = *(float *)(pBVar1 + 0xc);
          local_74 = *(float *)(pBVar1 + 0x10);
          pBVar14 = (BaseMatrix4 *)&local_bc;
          BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(pBVar1 + 0x3c),pBVar14);
          local_8c = local_7c;
          local_88 = local_78;
          local_84 = (IObject *)local_74;
          setTransformation(this_00,(Mat4 *)pBVar14);
          pBVar12 = *(BaseVector3 **)(this + 0x4c);
        }
        *(undefined4 *)(this_00 + 0x284) = *(undefined4 *)(pBVar12 + 0x68 + (int)pBVar11);
        *(undefined4 *)(this_00 + 0x288) = *(undefined4 *)(pBVar11 + *(int *)(this + 0x4c) + 0x6c);
        anim::AnimationStateMachineInstance::setCurrentState
                  ((AnimationStateMachineInstance *)(this_00 + 0x294),
                   *(int *)(pBVar11 + *(int *)(this + 0x4c) + 0x70));
        anim::AnimationStateMachineInstance::setCurrentState
                  ((AnimationStateMachineInstance *)(this_00 + 0x2d8),
                   *(int *)(pBVar11 + *(int *)(this + 0x4c) + 0x74));
        uVar13 = BFSoldier::setStateBits
                           ((BFSoldier *)this_00,*(ushort *)(pBVar11 + *(int *)(this + 0x4c) + 0x82)
                           );
        if (piVar5 == (int *)0x0) {
          return;
        }
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x40))(piVar5,&local_7c,uVar13,uVar13);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x50))(piVar5,&local_7c);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x44))(piVar5,&local_7c);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x54))(piVar5,&local_7c);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x5c))(piVar5,&local_7c);
        local_7c = 0.0;
        local_78 = 0.0;
        local_74 = 0.0;
        (**(code **)(*piVar5 + 0x58))(piVar5,&local_7c);
        return;
      }
      if (iVar10 != 2) {
        return;
      }
      anim::AnimationStateMachineInstance::setCurrentState
                ((AnimationStateMachineInstance *)(this_00 + 0x294),
                 *(int *)(pBVar12 + 0x70 + (int)pBVar11));
      pBVar14 = *(BaseMatrix4 **)(pBVar11 + *(int *)(this + 0x4c) + 0x74);
      anim::AnimationStateMachineInstance::setCurrentState
                ((AnimationStateMachineInstance *)(this_00 + 0x2d8),(int)pBVar14);
      if (piVar5 != (int *)0x0) {
        pBVar14 = (BaseMatrix4 *)&local_bc;
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x40))(piVar5,pBVar14,extraout_ECX,extraout_ECX);
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x50))(piVar5,pBVar14);
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x44))(piVar5,pBVar14);
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x54))(piVar5,pBVar14);
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x5c))(piVar5,pBVar14);
        local_bc = (float *)0x0;
        local_b8 = 0.0;
        local_b4 = (IObject *)0x0;
        (**(code **)(*piVar5 + 0x58))(piVar5,pBVar14);
      }
      iVar10 = *(int *)(this + 0x4c);
      pBVar6 = (BaseMatrix4 *)(param_1 - (float)*(uint *)(io::networkManager + 0x44));
      fVar3 = *(float *)(pBVar11 + iVar10 + 4);
      uVar18 = (ushort)((float)pBVar6 < fVar3) << 8 |
               (ushort)(NAN((float)pBVar6) || NAN(fVar3)) << 10 |
               (ushort)((float)pBVar6 == fVar3) << 0xe;
      pIVar24 = (IObject *)CONCAT22((short)((uint)pBVar11 >> 0x10),uVar18);
      if ((char)(uVar18 >> 8) == '\0') {
        pIVar24 = *(IObject **)(io::networkManager + 0x48);
        pIVar22 = (IObject *)0x0;
        if ((float)pBVar6 - fVar3 <= (float)pIVar24) {
          local_74 = ((float)pBVar6 - fVar3) / (float)pIVar24;
          local_7c = local_74 * *(float *)(pBVar11 + iVar10 + 0x14);
          local_78 = local_74 * *(float *)(pBVar11 + iVar10 + 0x18);
          local_74 = local_74 * *(float *)(pBVar11 + iVar10 + 0x1c);
          local_bc = (float *)(local_7c + *(float *)(pBVar11 + iVar10 + 8));
          local_b8 = local_78 + *(float *)(pBVar11 + iVar10 + 0xc);
          local_b4 = (IObject *)(local_74 + *(float *)(pBVar11 + iVar10 + 0x10));
          if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
            pBVar14 = (BaseMatrix4 *)&local_fc;
            local_2c = (float)local_bc;
            local_28 = local_b8;
            local_24 = local_b4;
            BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(pBVar11 + iVar10 + 0x3c),pBVar14)
            ;
            local_cc = local_bc;
            local_c8 = local_b8;
            local_c4 = local_b4;
            setTransformation(local_b4,(Mat4 *)pBVar14);
            iVar10 = *(int *)(this + 0x4c);
          }
          *(undefined4 *)(this_00 + 0x284) = *(undefined4 *)(pBVar11 + iVar10 + 0x68);
          *(undefined4 *)(this_00 + 0x288) = *(undefined4 *)(pBVar11 + *(int *)(this + 0x4c) + 0x6c)
          ;
          return;
        }
      }
      else {
        pBVar14 = (BaseMatrix4 *)&local_240;
        pIVar22 = pIVar24;
        local_50 = pBVar6;
        cVar9 = findEmbracingIndices2
                          (this,(float)pBVar6,&local_24c,&local_248,&local_244,(uint *)pBVar14);
        if (cVar9 != '\0') {
          fVar3 = *(float *)(*(int *)(this + 0x4c) + 4 + local_248 * 0x88);
          local_b0 = 0x3f800000;
          local_bc = (float *)0x0;
          local_b8 = 0.0;
          fVar3 = ((float)pBVar6 - fVar3) /
                  (*(float *)(*(int *)(this + 0x4c) + 4 + local_244 * 0x88) - fVar3);
          local_b4 = (IObject *)0x0;
          BaseQuaternion<float>::slerp
                    ((BaseQuaternion<float> *)&local_bc,
                     (BaseQuaternion *)(local_248 * 0x88 + *(int *)(this + 0x4c) + 0x3c),
                     (BaseQuaternion *)(local_244 * 0x88 + *(int *)(this + 0x4c) + 0x3c),fVar3);
          iVar10 = local_248 * 0x88 + *(int *)(this + 0x4c);
          iVar15 = *(int *)(this + 0x4c) + local_24c * 0x88;
          local_7c = *(float *)(iVar10 + 8) - *(float *)(iVar15 + 8);
          local_78 = *(float *)(iVar10 + 0xc) - *(float *)(iVar15 + 0xc);
          local_74 = *(float *)(iVar10 + 0x10) - *(float *)(iVar15 + 0x10);
          iVar10 = *(int *)(this + 0x4c) + local_240 * 0x88;
          iVar17 = local_244 * 0x88;
          iVar15 = *(int *)(this + 0x4c) + iVar17;
          local_4c = *(float *)(iVar10 + 8) - *(float *)(iVar15 + 8);
          local_44 = (IObject *)(*(float *)(iVar10 + 0x10) - *(float *)(iVar15 + 0x10));
          local_48 = *(float *)(iVar10 + 0xc) - *(float *)(iVar15 + 0xc);
          fVar4 = fVar3 * fVar3;
          fVar8 = fVar3 * fVar4;
          fVar7 = fVar4 * _DAT_08674bc8;
          local_3c = 0.0;
          local_38 = 0.0;
          local_34 = (IObject *)0x0;
          iVar10 = *(int *)(this + 0x4c);
          operator*((ref2 *)&local_8c,((fVar8 + fVar8) - fVar7) + _DAT_0866ebd4,
                    (BaseVector3 *)(local_248 * 0x88 + 8 + iVar10));
          operator*((ref2 *)&local_fc,fVar7 - (fVar8 + fVar8),(BaseVector3 *)(iVar17 + 8 + iVar10));
          local_9c = local_fc + local_8c;
          local_98 = local_f8 + local_88;
          local_94 = local_f4 + (float)local_84;
          operator*((ref2 *)&local_ec,(fVar8 - (fVar4 + fVar4)) + fVar3,(BaseVector3 *)&local_7c);
          local_ac = local_ec + local_9c;
          local_a8 = local_e8 + local_98;
          local_a4 = local_e4 + local_94;
          operator*((ref2 *)&local_dc,fVar8 - fVar4,(BaseVector3 *)&local_4c);
          local_cc = (float *)(local_dc + local_ac);
          local_c8 = local_d8 + local_a8;
          local_c4 = (IObject *)(local_d4 + local_a4);
          if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
            local_6c = (float)local_cc;
            local_68 = local_c8;
            local_64 = local_c4;
            local_3c = (float)local_cc;
            local_38 = local_c8;
            local_34 = local_c4;
            BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_bc,local_13c);
            local_10c = local_cc;
            local_108 = local_c8;
            local_104 = local_c4;
            setTransformation(local_c4,extraout_EDX_00);
          }
          fVar4 = *(float *)(*(int *)(this + 0x4c) + 0x68 + local_248 * 0x88);
          *(float *)(this_00 + 0x284) =
               (*(float *)(*(int *)(this + 0x4c) + 0x68 + local_244 * 0x88) - fVar4) * fVar3 + fVar4
          ;
          fVar4 = *(float *)(*(int *)(this + 0x4c) + 0x6c + local_248 * 0x88);
          *(float *)(this_00 + 0x288) =
               (*(float *)(*(int *)(this + 0x4c) + 0x6c + local_244 * 0x88) - fVar4) * fVar3 + fVar4
          ;
          return;
        }
        iVar10 = *(int *)(this + 0x4c);
      }
      if (*(int *)(*(int *)(this + 0x3c) + 0x50) == 0) {
        pBVar14 = local_13c;
        iVar10 = iVar10 + (int)pBVar21 * 0x88;
        local_cc = *(float **)(iVar10 + 8);
        local_c8 = *(float *)(iVar10 + 0xc);
        pIVar24 = *(IObject **)(iVar10 + 0x10);
        pIVar22 = pIVar24;
        local_c4 = pIVar24;
        BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar10 + 0x3c),pBVar14);
        local_10c = local_cc;
        local_108 = local_c8;
        local_104 = local_c4;
        setTransformation(local_c4,extraout_EDX);
        iVar10 = *(int *)(this + 0x4c);
      }
      *(undefined4 *)(this_00 + 0x284) = *(undefined4 *)(iVar10 + 0x68 + (int)pBVar21 * 0x88);
      *(undefined4 *)(this_00 + 0x288) =
           *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c + (int)pBVar21 * 0x88);
      uVar20 = 0;
      local_cc = (float *)std::
                          __simple_alloc<std::_List_node<dice::ref2::world::ActiveKitPart*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
      *local_cc = (float)local_cc;
      local_cc[1] = (float)local_cc;
      local_ec = *local_cc;
      local_dc = local_ec;
      std::list<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::
      _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ActiveKitPart*,dice::ref2::world::ActiveKitPart*const&,dice::ref2::world::ActiveKitPart*const*>>
                ((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
                  *)&local_cc,&local_ec,**(undefined4 **)(this_00 + 0x11c),
                 *(undefined4 **)(this_00 + 0x11c),uVar20 & 0xffffff00,pBVar14,pIVar24,pIVar22);
      if ((float *)*local_cc != local_cc) {
        ActiveKitPart::setCurrentState
                  ((ActiveKitPart *)((float *)*local_cc)[2],1,&local_ec,&local_ec);
      }
      std::
      _List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::clear((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
               *)&local_cc);
      pfVar19 = local_cc;
    }
    std::__default_alloc_template<true,0>::deallocate(pfVar19,0xc);
    return;
  }
  fVar3 = 0.0;
  if (piVar5 != (int *)0x0) {
    if (*(uint *)(this + 0x24) < 2) {
      pBVar11 = pBVar11 + (int)pBVar12;
      *(undefined4 *)(pBVar11 + 0x14) = 0;
      *(undefined4 *)(pBVar11 + 0x18) = 0;
      *(undefined4 *)(pBVar11 + 0x1c) = 0;
      pBVar12 = *(BaseVector3 **)(this + 0x4c);
    }
    else {
      pBVar1 = pBVar11 + (int)pBVar12;
      iVar10 = ((uint)(pBVar21 + 0xf) & 0xf) * 0x88;
      fVar3 = *(float *)(pBVar12 + 4 + (int)pBVar11) - *(float *)(pBVar12 + iVar10 + 4);
      local_48 = *(float *)(pBVar1 + 0xc) - *(float *)(pBVar12 + iVar10 + 0xc);
      fVar4 = _DAT_0866ebd4 / (fVar3 / _DAT_08665fa8);
      local_44 = (IObject *)(*(float *)(pBVar1 + 0x10) - *(float *)(pBVar12 + iVar10 + 0x10));
      local_4c = *(float *)(pBVar1 + 8) - *(float *)(pBVar12 + iVar10 + 8);
      local_38 = local_48 * fVar4;
      local_3c = local_4c * fVar4;
      local_34 = (IObject *)((float)local_44 * fVar4);
      *(float *)(pBVar1 + 0x14) = local_3c;
      *(float *)(pBVar1 + 0x18) = local_38;
      *(IObject **)(pBVar1 + 0x1c) = local_34;
      pBVar12 = *(BaseVector3 **)(this + 0x4c);
    }
  }
  pBVar14 = (BaseMatrix4 *)(param_1 - (float)*(uint *)(io::networkManager + 0x44));
  if ((float)pBVar14 <= *(float *)(pBVar12 + (int)pBVar21 * 0x88 + 4)) {
    local_50 = pBVar14;
    cVar9 = findEmbracingIndices(this,(float)pBVar14,&local_234,local_230);
    if (cVar9 != '\0') {
      pBVar12 = *(BaseVector3 **)(this + 0x4c);
      fVar3 = *(float *)(pBVar12 + local_230[0] * 0x88 + 4) -
              *(float *)(pBVar12 + local_234 * 0x88 + 4);
      if ((0.0 < fVar3) && (fVar3 < _DAT_08678418)) {
        pBVar6 = (BaseMatrix4 *)0x3f800000;
        if (1.0 < fVar3) {
          local_50 = (BaseMatrix4 *)
                     (((float)pBVar14 - *(float *)(pBVar12 + local_234 * 0x88 + 4)) / fVar3);
          pBVar6 = local_50;
        }
        this_01 = (ref2 *)&local_7c;
        local_6c = (*(float *)(pBVar12 + local_230[0] * 0x88 + 8) -
                   *(float *)(pBVar12 + local_234 * 0x88 + 8)) * (float)pBVar6;
        local_68 = (*(float *)(pBVar12 + local_230[0] * 0x88 + 0xc) -
                   *(float *)(pBVar12 + local_234 * 0x88 + 0xc)) * (float)pBVar6;
        local_64 = (IObject *)
                   ((*(float *)(pBVar12 + local_230[0] * 0x88 + 0x10) -
                    *(float *)(pBVar12 + local_234 * 0x88 + 0x10)) * (float)pBVar6);
        local_7c = local_6c + *(float *)(pBVar12 + local_234 * 0x88 + 8);
        local_78 = local_68 + *(float *)(pBVar12 + local_234 * 0x88 + 0xc);
        local_74 = (float)local_64 + *(float *)(pBVar12 + local_234 * 0x88 + 0x10);
        if ((*(int **)(this + 0x3c))[0x14] != 0) {
          return;
        }
        iVar10 = **(int **)(this + 0x3c);
        pBVar21 = pBVar12;
        local_4c = local_7c;
        local_48 = local_78;
        local_44 = (IObject *)local_74;
        local_3c = local_7c;
        local_38 = local_78;
        local_34 = (IObject *)local_74;
        goto LAB_0822a158;
      }
    }
  }
  else if ((float)pBVar14 - *(float *)(pBVar12 + (int)pBVar21 * 0x88 + 4) <=
           (float)*(uint *)(io::networkManager + 0x48)) {
    if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
      fVar3 = (float)*(uint *)(io::networkManager + 0x48);
    }
    if (*(int *)(*(int *)(this + 0x3c) + 0x50) != 0) {
      return;
    }
    iVar10 = (int)pBVar21 * 0x88;
    this_01 = (ref2 *)&local_3c;
    pBVar14 = (BaseMatrix4 *)(((float)pBVar14 - *(float *)(pBVar12 + iVar10 + 4)) / fVar3);
    pBVar12 = (BaseVector3 *)(*(int *)(this + 0x4c) + iVar10 + 0x14);
    local_50 = pBVar14;
    operator*(this_01,fVar3 / _DAT_08665fa8,pBVar12);
    local_4c = local_3c;
    local_48 = local_38;
    local_44 = local_34;
    local_6c = local_3c * (float)pBVar14;
    local_68 = local_38 * (float)pBVar14;
    iVar10 = iVar10 + *(int *)(this + 0x4c);
    local_64 = (IObject *)((float)local_34 * (float)pBVar14);
    local_3c = local_6c + *(float *)(iVar10 + 8);
    local_38 = local_68 + *(float *)(iVar10 + 0xc);
    local_34 = (IObject *)((float)local_64 + *(float *)(iVar10 + 0x10));
    iVar10 = **(int **)(this + 0x3c);
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
LAB_0822a158:
    uVar13 = *(undefined4 *)(this + 0x3c);
    goto LAB_0822a15c;
  }
  if ((*(int **)(this + 0x3c))[0x14] != 0) {
    return;
  }
  this_01 = (ref2 *)&local_7c;
  iVar10 = *(int *)(this + 0x4c) + (int)pBVar21 * 0x88;
  local_7c = *(float *)(iVar10 + 8);
  local_78 = *(float *)(iVar10 + 0xc);
  local_74 = *(float *)(iVar10 + 0x10);
  iVar10 = **(int **)(this + 0x3c);
  uVar13 = *(undefined4 *)(this + 0x3c);
  pBVar21 = pBVar12;
LAB_0822a15c:
  (**(code **)(iVar10 + 0x3c))(uVar13,this_01,pBVar12,pBVar21);
  return;
}


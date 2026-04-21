// Original: handleClimbAction
// Cleaned: handleClimbAction
// Address: 0x082880F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleClimbAction(dice::ref2::io::PlayerInput&, dice::ref2::Vec3&)
    */

void __thiscall
dice::ref2::world::BFSoldier::handleClimbAction(BFSoldier *this,PlayerInput *param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined2 uVar11;
  undefined4 uVar9;
  BFSoldier *pBVar10;
  undefined2 extraout_var;
  int iVar12;
  int iVar13;
  allocator *paVar14;
  allocator *extraout_ECX;
  PlayerInput *pPVar15;
  BaseMatrix4<float> *pBVar16;
  float *pfVar17;
  BaseMatrix4 *pBVar18;
  undefined4 *puVar19;
  bool bVar20;
  ushort uVar21;
  longdouble lVar22;
  longdouble lVar23;
  char *pcVar24;
  string *this_00;
  allocator *paVar25;
  allocator *paVar26;
  float local_24c;
  float local_248;
  BaseMatrix4 local_14c [64];
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_cc [4];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  allocator *local_6c [4];
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  BFSoldier *local_24;
  
  bVar20 = false;
  if (*(int *)(this + 0x50) != 0) {
    return;
  }
  iVar5 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (iVar5 == 0) {
    return;
  }
  iVar5 = *(int *)(this + 0x4c);
  local_2c = *(undefined4 *)param_2;
  local_28 = *(undefined4 *)(param_2 + 4);
  local_24 = *(BFSoldier **)(param_2 + 8);
  local_248 = 0.0;
  if ((*(uint *)(param_1 + 0xdc) >> 9 & 1) != 0) {
    local_248 = *(float *)(param_1 + 0x24);
  }
  if (ABS(local_248) < (float)_DAT_08683550) {
    local_248 = 0.0;
  }
  if (*(int *)(this + 0x3c8) == 0) {
    piVar2 = *(int **)(this + 100);
    pBVar10 = this;
    if (piVar2 != (int *)0x0) {
      pBVar10 = (BFSoldier *)(**(code **)(*piVar2 + 0x34))(piVar2,4,this,this);
    }
    goto LAB_08288263;
  }
  local_24c = 0.0;
  pPVar15 = *(PlayerInput **)(param_1 + 0xe0);
  if ((*(uint *)(param_1 + 0xdc) >> 3 & 1) != 0) {
    local_24c = *(float *)(param_1 + 0xc);
    pPVar15 = param_1;
  }
  if (ABS(local_24c) < (float)_DAT_08683550) {
    local_24c = 0.0;
  }
  iVar6 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,pPVar15,pPVar15);
  if (iVar6 == 0) {
    if (0 < *(int *)(this + 0x3c4)) {
      *(undefined4 *)(this + 0x3c4) = 0;
      *(undefined4 *)(this + 0x3c8) = 0;
    }
  }
  else {
    iVar12 = *(int *)(this + 0x3c4);
    if (iVar12 < 1) {
      iVar12 = anim::AnimationStateMachineInstance::getCurrentState
                         ((AnimationStateMachineInstance *)(this + 0x294));
      bVar20 = iVar12 == *(int *)(iVar5 + 0x1d8);
      if ((byte)(local_248 < 0.0 | (byte)((ushort)((ushort)NAN(local_248) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_248 == 0.0) << 0xe) >> 8)) != 0x40) {
        bVar20 = true;
      }
    }
    else {
      if (0.0 < local_24c) {
        iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
        local_3c = *(float *)(iVar12 + 0x20);
        local_38 = *(float *)(iVar12 + 0x24);
        local_34 = *(float *)(iVar12 + 0x28);
        fVar3 = *(float *)(param_2 + 8) * local_34 +
                *(float *)(param_2 + 4) * local_38 + *(float *)param_2 * local_3c;
        iVar12 = (**(code **)(*(int *)this + 0x40))(this);
        local_4c = *(undefined4 *)(iVar12 + 0x30);
        local_48 = *(float *)(iVar12 + 0x34);
        local_44 = *(undefined4 *)(iVar12 + 0x38);
        iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
        local_5c = *(undefined4 *)(iVar12 + 0x30);
        local_58 = *(float *)(iVar12 + 0x34);
        local_54 = *(undefined4 *)(iVar12 + 0x38);
        lVar23 = (longdouble)
                 (**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_4c,local_44);
        if ((longdouble)_DAT_08686c50 <= lVar23 - (longdouble)local_48) {
          iVar12 = *(int *)(this + 0x3c4);
        }
        else if (((longdouble)local_58 <= (longdouble)local_48) || (fVar3 <= _DAT_08686c54)) {
          if (local_48 <= local_58) {
            iVar12 = *(int *)(this + 0x3c4);
          }
          else {
            if (fVar3 < _DAT_08686c58) goto LAB_0828888d;
            iVar12 = *(int *)(this + 0x3c4);
          }
        }
        else {
LAB_0828888d:
          this_00 = (string *)local_6c;
          *(undefined4 *)(this + 0x3c4) = 0;
          std::string::string(this_00,"Lb_ClimbLadder1",(allocator *)&local_7c);
          setAnimationState(this,0,this_00,true);
          LOCK();
          paVar25 = local_6c[0] + -4;
          iVar12 = *(int *)paVar25;
          *(int *)paVar25 = *(int *)paVar25 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            local_6c[0] = (allocator *)std::string::_Rep::_M_destroy(local_6c[0] + -0xc);
          }
          paVar25 = (allocator *)&local_7c;
          pcVar24 = "Ub_ClimbLadder1";
          std::string::string((string *)&local_8c,"Ub_ClimbLadder1",paVar25);
          setAnimationState(this,1,(string *)&local_8c,true);
          paVar14 = (allocator *)((int)local_8c + -0xc);
          LOCK();
          piVar2 = (int *)((int)local_8c + -4);
          iVar12 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          paVar26 = local_6c[0];
          if (iVar12 < 1) {
            paVar26 = (allocator *)0xffffffff;
            paVar25 = (allocator *)0xffffffff;
            std::string::_Rep::_M_destroy(paVar14);
            paVar14 = extraout_ECX;
            pcVar24 = (char *)this_00;
          }
          piVar2 = *(int **)(this + 100);
          *(undefined4 *)(this + 0x288) = 0;
          *(undefined4 *)(this + 0x290) = 0;
          if (piVar2 != (int *)0x0) {
            pcVar24 = (char *)0x4;
            paVar26 = paVar14;
            (**(code **)(*piVar2 + 0x30))(piVar2,4,paVar14,paVar14);
            paVar25 = paVar14;
          }
          if (fVar3 < (float)_DAT_08686c80) {
            puVar7 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this,pcVar24,paVar25,paVar26);
            puVar19 = local_cc;
            for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar19 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar19 = puVar19 + 1;
            }
            local_98 = local_98 - _DAT_08674bc4;
            local_7c = local_9c;
            local_74 = local_94;
            local_78 = local_98;
            getLadderClosestPosition
                      ((world *)&local_8c,(Vec3 *)&local_7c,(float *)(this + 0x3cc),
                       *(IObject **)(this + 0x3c8));
            local_9c = local_8c;
            local_98 = local_88;
            local_94 = local_84;
            iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
            local_ac = *(undefined4 *)(iVar12 + 0x20);
            local_a8 = *(undefined4 *)(iVar12 + 0x24);
            local_a4 = *(undefined4 *)(iVar12 + 0x28);
            iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
            local_bc = *(undefined4 *)(iVar12 + 0x10);
            local_b8 = *(undefined4 *)(iVar12 + 0x14);
            local_b4 = *(undefined4 *)(iVar12 + 0x18);
            puVar7 = (undefined4 *)
                     (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
            local_cc[0] = *puVar7;
            local_cc[1] = puVar7[1];
            local_cc[2] = puVar7[2];
            (**(code **)(*(int *)this + 0x44))(this,local_cc);
            iVar12 = *(int *)(this + 0x3c4);
          }
          else {
            iVar12 = *(int *)(this + 0x3c4);
          }
        }
      }
      if (0 < iVar12) {
        *(undefined4 *)(this + 0x3c8) = 0;
      }
    }
  }
  pBVar10 = *(BFSoldier **)(this + 0x3c8);
  if ((pBVar10 == (BFSoldier *)0x0) || (*(int *)(this + 0x3c4) != 0)) goto LAB_08288263;
  puVar7 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this);
  puVar19 = local_cc;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar19 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar19 = puVar19 + 1;
  }
  local_7c = local_9c;
  local_78 = local_98;
  local_74 = local_94;
  getLadderClosestPosition
            ((world *)&local_8c,(Vec3 *)&local_7c,(float *)(this + 0x3cc),
             *(IObject **)(this + 0x3c8));
  local_9c = local_8c;
  local_98 = local_88;
  local_94 = local_84;
  iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
  local_ac = *(undefined4 *)(iVar12 + 0x20);
  local_a8 = *(undefined4 *)(iVar12 + 0x24);
  local_a4 = *(undefined4 *)(iVar12 + 0x28);
  iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
  local_bc = *(undefined4 *)(iVar12 + 0x10);
  local_b8 = *(undefined4 *)(iVar12 + 0x14);
  local_b4 = *(undefined4 *)(iVar12 + 0x18);
  puVar7 = (undefined4 *)(**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
  local_cc[0] = *puVar7;
  local_cc[1] = puVar7[1];
  local_cc[2] = puVar7[2];
  (**(code **)(*(int *)this + 0x44))(this,local_cc);
  if ((byte)(local_24c < 0.0 | (byte)((ushort)((ushort)NAN(local_24c) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_24c == 0.0) << 0xe) >> 8)) != 0x40) {
    if (*(float *)(this + 0x284) < 0.0) {
      local_24c = _DAT_086648ec;
    }
    if (0.0 < *(float *)(this + 0x284)) {
      local_24c = 1.0;
    }
  }
  iVar12 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
  uVar9 = *(undefined4 *)(iVar12 + 0x10);
  uVar1 = *(undefined4 *)(iVar12 + 0x18);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar12 + 0x14);
  *(undefined4 *)param_2 = uVar9;
  *(undefined4 *)(param_2 + 8) = uVar1;
  uVar9 = 0;
  if (iVar6 != 0) {
    iVar6 = *(int *)(this + 0x3c8);
    piVar2 = *(int **)(iVar6 + 0x5c);
    if ((piVar2 == (int *)0x0) || (iVar6 == 0)) {
LAB_082885fe:
      uVar11 = (undefined2)((uint)iVar6 >> 0x10);
    }
    else {
      iVar12 = (**(code **)(*piVar2 + 0x1c))(piVar2);
      iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2);
      pfVar8 = (float *)(**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
      pfVar17 = local_10c;
      for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
        *pfVar17 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar17 = pfVar17 + 1;
      }
      iVar13 = (**(code **)(*(int *)this + 0x40))(this);
      local_8c = *(float *)(iVar13 + 0x30);
      local_88 = *(float *)(iVar13 + 0x34);
      local_84 = *(float *)(iVar13 + 0x38);
      pBVar16 = (BaseMatrix4<float> *)local_10c;
      pBVar18 = local_14c;
      for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
        *(undefined4 *)pBVar18 = *(undefined4 *)pBVar16;
        pBVar16 = pBVar16 + 4;
        pBVar18 = pBVar18 + 4;
      }
      BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_10c,local_14c);
      local_7c = 0.0;
      local_78 = 0.0;
      local_74 = 0.0;
      iVar13 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
      local_8c = local_8c - *(float *)(iVar13 + 0x30);
      local_88 = local_88 - *(float *)(iVar13 + 0x34);
      local_84 = local_84 - *(float *)(iVar13 + 0x38);
      local_7c = local_10c[0] * local_8c + local_fc * local_88 + local_ec * local_84;
      local_78 = local_10c[1] * local_8c + local_f8 * local_88 + local_e8 * local_84;
      local_74 = local_8c * local_10c[2] + local_88 * local_f4 + local_84 * local_e4;
      if ((local_78 < _DAT_08686c5c + *(float *)(iVar6 + 4)) &&
         (uVar21 = (ushort)(0.0 < local_24c) << 8 | (ushort)NAN(local_24c) << 10 |
                   (ushort)(local_24c == 0.0) << 0xe,
         iVar6 = CONCAT22((short)((uint)iVar13 >> 0x10),uVar21), (char)(uVar21 >> 8) == '\0')) {
        bVar20 = true;
        goto LAB_082885fe;
      }
      fVar3 = *(float *)(iVar12 + 0x10) - _DAT_08686c54;
      uVar21 = (ushort)(local_78 < fVar3) << 8 | (ushort)(NAN(local_78) || NAN(fVar3)) << 10 |
               (ushort)(local_78 == fVar3) << 0xe;
      iVar6 = CONCAT22((short)((uint)(iVar12 + 0xc) >> 0x10),uVar21);
      if ((char)(uVar21 >> 8) != '\0') goto LAB_082885fe;
      iVar6 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x294));
      uVar21 = (ushort)(local_24c < 0.0) << 8 | (ushort)NAN(local_24c) << 10 |
               (ushort)(local_24c == 0.0) << 0xe;
      iVar12 = CONCAT22((short)((uint)iVar6 >> 0x10),uVar21);
      if ((char)(uVar21 >> 8) == '\0') {
        iVar12 = anim::AnimationStateMachineInstance::getCurrentState
                           ((AnimationStateMachineInstance *)(this + 0x294));
        iVar13 = *(int *)(iVar5 + 0x1dc);
        if ((iVar12 != iVar13) && (iVar12 != *(int *)(iVar5 + 0x1d8))) {
          bVar20 = true;
        }
      }
      else {
        iVar13 = *(int *)(iVar5 + 0x1dc);
      }
      uVar11 = (undefined2)((uint)iVar12 >> 0x10);
      if ((iVar6 == iVar13) || (iVar6 == *(int *)(iVar5 + 0x1e0))) {
        local_24c = 1.0;
      }
    }
    uVar21 = (ushort)(0.0 < local_24c) << 8 | (ushort)NAN(local_24c) << 10 |
             (ushort)(local_24c == 0.0) << 0xe;
    uVar9 = CONCAT22(uVar11,uVar21);
    if ((char)(uVar21 >> 8) == '\0') {
      iVar5 = (**(code **)(*(int *)this + 0x40))(this);
      local_8c = *(float *)(iVar5 + 0x30);
      local_88 = *(float *)(iVar5 + 0x34);
      local_84 = *(float *)(iVar5 + 0x38);
      lVar22 = (longdouble)
               (**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_8c,local_84);
      lVar23 = (longdouble)_DAT_086648e8;
      lVar22 = lVar22 - (longdouble)local_88;
      uVar21 = (ushort)(lVar22 < lVar23) << 8 | (ushort)(NAN(lVar22) || NAN(lVar23)) << 10 |
               (ushort)(lVar22 == lVar23) << 0xe;
      uVar9 = CONCAT22(extraout_var,uVar21);
      if ((char)(uVar21 >> 8) == '\0') {
        bVar20 = true;
      }
    }
  }
  pBVar10 = (BFSoldier *)
            io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,3,uVar9,uVar9);
  if ((char)pBVar10 != '\0') {
    *(float *)(param_1 + 0xc) = local_24c;
  }
LAB_08288263:
  if (bVar20) {
    stopClimbing(this);
    local_248 = 0.0;
    *(undefined4 *)param_2 = local_2c;
    *(undefined4 *)(param_2 + 4) = local_28;
    *(BFSoldier **)(param_2 + 8) = local_24;
    pBVar10 = local_24;
  }
  cVar4 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,9,pBVar10,pBVar10);
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x24) = local_248;
  }
  *(undefined4 *)(this + 0x3c4) = 0;
  return;
}


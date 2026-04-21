// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x082781B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleFrameUpdate(float) */

void __thiscall dice::ref2::world::BFSoldier::handleFrameUpdate(BFSoldier *this,float param_1)

{
  AnimationStateMachineInstance *this_00;
  AnimationStateMachineInstance *this_01;
  float fVar1;
  BFSoldier BVar2;
  bool bVar3;
  char cVar4;
  BFSoldier BVar5;
  AnimationStateMachine *this_02;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  string *psVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  string *psVar14;
  int *piVar15;
  undefined4 in_ECX;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  ushort uVar16;
  undefined8 uVar17;
  string *in_stack_fffffe58;
  undefined4 uVar18;
  uint local_188;
  int local_178;
  int local_174;
  BFSoldier *local_16c;
  float local_164;
  undefined1 *local_15c [4];
  int *local_14c [4];
  string local_13c [256];
  _List_node *local_3c;
  int local_2c;
  
  if (this[0x268] != (BFSoldier)0x0) {
    in_stack_fffffe58 = (string *)param_1;
    updateCameraShake(this,param_1);
    in_ECX = extraout_ECX_00;
  }
  if (g_animationTweakingEnabled != '\0') {
    in_stack_fffffe58 = (string *)0x2;
    uVar17 = (**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,2,in_ECX,in_ECX);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    piVar12 = (int *)uVar17;
    if (piVar12 != (int *)0x0) {
      local_164 = 0.0;
      uVar18 = (**(code **)(*piVar12 + 0x28))(piVar12,0x3f,uVar18,uVar18);
      if ((char)uVar18 != '\0') {
        local_164 = _DAT_086648ec;
      }
      uVar18 = (**(code **)(*piVar12 + 0x28))(piVar12,0x40,uVar18,uVar18);
      if ((char)uVar18 != '\0') {
        local_164 = 1.0;
      }
      uVar18 = (**(code **)(*piVar12 + 0x28))(piVar12,0x41,uVar18,uVar18);
      if ((char)uVar18 != '\0') {
        local_164 = _DAT_086869fc;
      }
      in_stack_fffffe58 = (string *)0x42;
      cVar4 = (**(code **)(*piVar12 + 0x28))(piVar12,0x42,uVar18,uVar18);
      if (cVar4 != '\0') {
        local_164 = _DAT_08674bc8;
      }
      if ((byte)(local_164 < 0.0 | (byte)((ushort)((ushort)NAN(local_164) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_164 == 0.0) << 0xe) >> 8)) != 0x40) {
        psVar10 = (string *)(local_164 * param_1);
        if (this[0x268] == (BFSoldier)0x0) {
          anim::AnimationStateMachineInstance::changeAnimationSpeed
                    ((AnimationStateMachineInstance *)(this + 0x294),(float)psVar10,0.0);
          psVar14 = (string *)0x0;
          in_stack_fffffe58 = psVar10;
        }
        else {
          in_stack_fffffe58 = (string *)0x0;
          psVar14 = psVar10;
        }
        anim::AnimationStateMachineInstance::changeAnimationSpeed
                  ((AnimationStateMachineInstance *)(this + 0x2d8),(float)in_stack_fffffe58,
                   (float)psVar14);
      }
    }
  }
  if ((*(uint *)(this + 4) & 1) != 0) {
    return;
  }
  this_02 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (this_02 == (AnimationStateMachine *)0x0) {
    return;
  }
  piVar12 = *(int **)(this + 0x554);
  if ((int *)*piVar12 == piVar12) {
    fVar1 = *(float *)(this + 0x550);
    uVar16 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    piVar15 = (int *)(uint)uVar16;
    if ((char)(uVar16 >> 8) == '\0') {
      fVar1 = fVar1 - param_1;
      piVar15 = (int *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe);
      *(float *)(this + 0x550) = fVar1;
      if (0.0 >= fVar1) {
        *(undefined4 *)(this + 0x550) = 0;
        in_stack_fffffe58 = (string *)local_15c;
        psVar14 = (string *)std::string::string(in_stack_fffffe58,"FaceLook",(allocator *)local_14c)
        ;
        psVar10 = local_13c;
        playFaceAnimation(psVar14);
        LOCK();
        piVar12 = (int *)(local_15c[0] + -4);
        piVar15 = (int *)*piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if ((int)piVar15 < 1) {
          piVar15 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          in_stack_fffffe58 = psVar10;
        }
      }
    }
  }
  else {
    fVar1 = *(float *)(this + 0x550) - param_1;
    piVar15 = (int *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
    *(float *)(this + 0x550) = fVar1;
    if (0.0 >= fVar1) {
      local_2c = *piVar12;
      local_3c = (_List_node *)*piVar12;
      in_stack_fffffe58 = *(string **)(local_2c + 8);
      iVar7 = *(int *)local_3c;
      piVar12 = *(int **)(local_3c + 4);
      *(int **)(iVar7 + 4) = piVar12;
      *piVar12 = iVar7;
      std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (local_3c,1);
      local_2c = iVar7;
      psVar10 = (string *)
                anim::AnimationStateMachine::getSpeakConnectionState(this_02,(int)in_stack_fffffe58)
      ;
      if (psVar10 != (string *)0xffffffff) {
        playFaceAnimation((int)psVar10);
        *(undefined4 *)(this + 0x550) = 0x3dcccccd;
        in_stack_fffffe58 = psVar10;
      }
      piVar15 = *(int **)(this + 0x554);
      if ((int *)*piVar15 == piVar15) {
        *(undefined4 *)(this + 0x550) = 0x3f000000;
      }
    }
  }
  iVar7 = *(int *)(this + 0x4c);
  local_16c = (BFSoldier *)0x0;
  psVar10 = *(string **)(this + 0x3b8);
  if (psVar10 != (string *)0xffffffff) {
    local_16c = (BFSoldier *)(**(code **)(*(int *)this + 0xec))(this,psVar10,piVar15,piVar15);
    in_stack_fffffe58 = psVar10;
  }
  BVar2 = this[0x268];
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  local_174 = -1;
  local_178 = *(int *)(iVar7 + 0x278);
  uVar6 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
  if ((uVar6 & 0x20) == 0) {
    if ((uVar6 & 0x40) != 0) {
      local_178 = *(int *)(iVar7 + 0x280);
    }
  }
  else {
    local_178 = *(int *)(iVar7 + 0x27c);
  }
  cVar4 = ghostActiveKitPart((world *)this,(IPlayerObject *)in_stack_fffffe58);
  if (((((cVar4 != '\0') && ((int *)**(int **)(this + 0x11c) != *(int **)(this + 0x11c))) &&
       (*(int *)(this + 0x3c8) == 0)) &&
      ((*(int *)(this + 0x50) == 0 &&
       (iVar13 = anim::AnimationStateMachineInstance::getCurrentState(this_00),
       iVar13 != *(int *)(iVar7 + 0x1e4))))) && ((uVar6 & 8) == 0)) {
    bVar3 = false;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_15c[0] = &DAT_0871273c;
    piVar12 = (int *)**(int **)(this + 0x11c);
    local_14c[0] = *(int **)(this + 0x11c);
    if (piVar12 != local_14c[0]) {
      do {
        cVar4 = ActiveKitPartTemplate::fallBackAnimOverride
                          (*(ActiveKitPartTemplate **)(piVar12[2] + 0x4c),(string *)local_15c,uVar6,
                           (uint)*(ushort *)(this + 0x3e6));
        if ((cVar4 != '\0') &&
           (iVar7 = anim::AnimationStateMachine::findState
                              ((string *)this_02,SUB41((string *)local_15c,0)), -1 < iVar7)) {
          if (*(int *)(this + 0x120) == -1) {
            *(int *)(this + 0x120) = local_178;
          }
          bVar3 = true;
          local_178 = iVar7;
          break;
        }
        piVar12 = (int *)*piVar12;
        local_14c[0] = *(int **)(this + 0x11c);
      } while (piVar12 != local_14c[0]);
    }
    if ((!bVar3) && (iVar7 = *(int *)(this + 0x120), iVar7 != -1)) {
      *(undefined4 *)(this + 0x120) = 0xffffffff;
      local_178 = iVar7;
    }
    LOCK();
    piVar12 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  this_01 = (AnimationStateMachineInstance *)(this + 0x2d8);
  *(int *)(this + 0x2f4) = local_178;
  BVar5 = this[0x268];
  if ((BVar5 == (BFSoldier)0x0) || (((byte)this[4] & 2) == 0)) {
    uVar6 = 0;
    while( true ) {
      local_188 = (uint)(BVar2 != (BFSoldier)0x0);
      if ((BVar5 != (BFSoldier)0x0) && (uVar6 == 0)) {
        local_188 = 0x3a;
      }
      iVar7 = anim::AnimationStateMachineInstance::getOtherState
                        ((AnimationStateMachineInstance *)(this + uVar6 * 0x44 + 0x294),0);
      if (-1 < iVar7) {
        local_174 = iVar7;
      }
      if ((*(int *)(this + 0x3a4) != -1) &&
         (iVar7 = anim::AnimationStateMachineInstance::getCurrentState(this_01),
         iVar7 != *(int *)(this + 0x3a4))) {
        *(undefined4 *)(this + 0x3a4) = 0xffffffff;
      }
      uVar18 = 1;
      iVar13 = iVar7;
      iVar8 = anim::AnimationStateMachineInstance::getOtherState
                        ((AnimationStateMachineInstance *)(this + uVar6 * 0x44 + 0x294),1);
      if ((-1 < iVar8) &&
         (iVar8 = anim::AnimationStateMachineInstance::getCurrentState(this_01),
         *(int *)(this + 0x3a4) != iVar8)) {
        uVar9 = anim::AnimationStateMachineInstance::getCurrentState(this_01);
        *(undefined4 *)(this + 0x3a4) = uVar9;
      }
      if (uVar6 == 1) {
        *(undefined4 *)(this + 0x318) = *(undefined4 *)(this + 0x2c4);
      }
      if (local_16c == (BFSoldier *)0x0) {
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        anim::AnimationStateMachineInstance::updateState
                  ((AnimationStateMachineInstance *)(this + uVar6 * 0x44 + 0x294),param_1,local_188,
                   (string *)local_15c);
        LOCK();
        piVar12 = (int *)(local_15c[0] + -4);
        iVar7 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
      }
      else {
        psVar10 = (string *)
                  (**(code **)(**(int **)(local_16c + 0x4c) + 0x14))
                            (*(int **)(local_16c + 0x4c),uVar18,iVar7,iVar13);
        anim::AnimationStateMachineInstance::updateState
                  ((AnimationStateMachineInstance *)(this + uVar6 * 0x44 + 0x294),param_1,local_188,
                   psVar10);
      }
      uVar6 = uVar6 + 1;
      if (1 < (int)uVar6) break;
      BVar5 = this[0x268];
    }
  }
  if ((-1 < local_174) && ((int *)**(int **)(this + 0x554) == *(int **)(this + 0x554))) {
    playFaceAnimation(local_174);
  }
  updateVisibleSets(this);
  uVar11 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
  if (local_16c != (BFSoldier *)0x0) {
    piVar12 = (int *)(**(code **)(*(int *)local_16c + 8))(local_16c,IID_IItemObject,uVar6,uVar6);
    if ((uVar11 & 2) == 0) {
      (**(code **)(*piVar12 + 0x24))(piVar12);
      if (this[0x268] != (BFSoldier)0x0) {
        (**(code **)(*(int *)this + 0x2c))(this,2,0,uVar6);
      }
      iVar7 = *(int *)(local_16c + 0x4c);
      cVar4 = (**(code **)(*(int *)local_16c + 0x114))(local_16c);
      if ((cVar4 == '\0') || (*(char *)(iVar7 + 0x26c) == '\0')) {
        if ((*(float *)(iVar7 + 0x270) <= 0.0) || (this[0x268] == (BFSoldier)0x0))
        goto LAB_082784a1;
        iVar7 = extraout_ECX;
        (**(code **)(*(int *)this + 0x2c))(this,2,0,extraout_ECX);
        iVar13 = *(int *)local_16c;
        uVar9 = 0;
        uVar18 = 2;
      }
      else {
        if (this[0x268] == (BFSoldier)0x0) goto LAB_082784a1;
        (**(code **)(*(int *)this + 0x2c))(this,0,2,iVar7);
        iVar13 = *(int *)local_16c;
        uVar9 = 2;
        uVar18 = 0;
      }
    }
    else {
      iVar7 = (**(code **)(*piVar12 + 0x28))(piVar12);
      if (this[0x268] == (BFSoldier)0x0) goto LAB_082784a1;
      iVar13 = *(int *)this;
      uVar9 = 2;
      uVar18 = 0;
      local_16c = this;
    }
    (**(code **)(iVar13 + 0x2c))(local_16c,uVar18,uVar9,iVar7);
  }
LAB_082784a1:
  if (*(int *)(this + 0x50) == 0) {
    anim::Skeleton::resetDisableBoneTree(*(Skeleton **)(this + 0x270));
  }
  return;
}


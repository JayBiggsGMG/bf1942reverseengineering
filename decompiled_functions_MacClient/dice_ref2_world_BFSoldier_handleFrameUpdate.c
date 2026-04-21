/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleFrameUpdate
 * Entry: 000d44d8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleFrameUpdate(float) */

void __thiscall dice::ref2::world::BFSoldier::handleFrameUpdate(BFSoldier *this,float param_1)

{
  float fVar1;
  BFSoldier BVar2;
  bool bVar3;
  int *piVar6;
  char cVar13;
  longlong lVar4;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar5;
  int *piVar12;
  char *pcVar14;
  string *psVar15;
  AnimationStateMachineInstance *this_00;
  int iVar16;
  BFSoldier *pBVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  string asStack_5c [12];
  string asStack_50 [80];
  
  dVar18 = (double)param_1;
  if (this[0x278] != (BFSoldier)0x0) {
    updateCameraShake(this,param_1);
  }
  if (_g_animationTweakingEnabled != '\0') {
    piVar6 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,2);
    if (piVar6 != (int *)0x0) {
      dVar19 = 0.0;
      cVar13 = (**(code **)(*piVar6 + 0x28))(piVar6,0x3f);
      if (cVar13 != '\0') {
        dVar19 = -1.0;
      }
      cVar13 = (**(code **)(*piVar6 + 0x28))(piVar6,0x40);
      if (cVar13 != '\0') {
        dVar19 = 1.0;
      }
      cVar13 = (**(code **)(*piVar6 + 0x28))(piVar6,0x41);
      if (cVar13 != '\0') {
        dVar19 = -3.0;
      }
      cVar13 = (**(code **)(*piVar6 + 0x28))(piVar6,0x42);
      if (cVar13 != '\0') {
        dVar19 = 3.0;
      }
      if (dVar19 != 0.0) {
        fVar1 = (float)(dVar19 * dVar18);
        dVar19 = (double)fVar1;
        if (this[0x278] == (BFSoldier)0x0) {
          anim::AnimationStateMachineInstance::changeAnimationSpeed
                    ((AnimationStateMachineInstance *)(this + 0x2a4),fVar1,0.0);
          anim::AnimationStateMachineInstance::changeAnimationSpeed
                    ((AnimationStateMachineInstance *)(this + 0x2e8),(float)dVar19,0.0);
        }
        else {
          anim::AnimationStateMachineInstance::changeAnimationSpeed
                    ((AnimationStateMachineInstance *)(this + 0x2e8),0.0,fVar1);
        }
      }
    }
  }
  if (((*(uint *)(this + 4) & 1) == 0) &&
     (lVar4 = anim::AnimationStateMachine::getActiveAnimationStateMachine(), lVar4 != 0)) {
    if (*(int *)(this + 0x57c) == 0) {
      if (0.0 < (double)*(float *)(this + 0x578)) {
        fVar1 = (float)((double)*(float *)(this + 0x578) - dVar18);
        *(float *)(this + 0x578) = fVar1;
        if (fVar1 <= 0.0) {
          *(float *)(this + 0x578) = 0.0;
          std::string::string(asStack_5c,"FaceLook");
          playFaceAnimation(this,asStack_5c);
          std::string::~string(asStack_5c);
        }
      }
    }
    else {
      fVar1 = *(float *)(this + 0x578);
      *(float *)(this + 0x578) = (float)((double)fVar1 - dVar18);
      if ((float)((double)fVar1 - dVar18) <= 0.0) {
        local_6c = *(int *)(this + 0x584);
        iVar7 = *(int *)(local_6c + 8);
        std::__list_deleter<int,std::allocator<int>>::erase(auStack_70,this + 0x57c,&local_6c);
        iVar7 = anim::AnimationStateMachine::getSpeakConnectionState
                          ((AnimationStateMachine *)lVar4,iVar7);
        if (iVar7 != -1) {
          playFaceAnimation(this,iVar7);
          *(float *)(this + 0x578) = 0.1;
        }
        if (*(int *)(this + 0x57c) == 0) {
          *(float *)(this + 0x578) = 0.5;
        }
      }
    }
    piVar6 = (int *)0x0;
    iVar7 = *(int *)(this + 0x4c);
    if (*(int *)(this + 0x3c8) != -1) {
      piVar6 = (int *)(**(code **)(*(int *)this + 0x104))(this);
    }
    BVar2 = this[0x278];
    iVar10 = *(int *)(iVar7 + 0x2b8);
    iVar16 = -1;
    uVar8 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x2a4));
    if ((uVar8 & 0x20) == 0) {
      if ((uVar8 & 0x40) != 0) {
        iVar10 = *(int *)(iVar7 + 0x2c0);
      }
    }
    else {
      iVar10 = *(int *)(iVar7 + 700);
    }
    cVar13 = ghostActiveKitPart((IPlayerObject *)this);
    if ((((cVar13 != '\0') && (*(int *)(this + 0x124) != 0)) && (*(int *)(this + 0x3d8) == 0)) &&
       (*(int *)(this + 0x50) == 0)) {
      iVar9 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if ((*(int *)(iVar7 + 0x224) != iVar9) && ((uVar8 & 8) == 0)) {
        bVar3 = false;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        pBVar17 = *(BFSoldier **)(this + 300);
        while( true ) {
          iVar7 = iVar10;
          if (pBVar17 == this + 0x128) break;
          cVar13 = ActiveKitPartTemplate::fallBackAnimOverride
                             (*(ActiveKitPartTemplate **)(*(int *)(pBVar17 + 8) + 0x4c),
                              (string *)&local_68,uVar8,(uint)*(ushort *)(this + 0x3f6));
          if ((cVar13 != '\0') &&
             (iVar7 = anim::AnimationStateMachine::findState(lVar4,&local_68,1), -1 < iVar7)) {
            if (*(int *)(this + 0x130) == -1) {
              *(int *)(this + 0x130) = iVar10;
            }
            bVar3 = true;
            break;
          }
          pBVar17 = *(BFSoldier **)(pBVar17 + 4);
        }
        iVar10 = iVar7;
        if ((!bVar3) && (iVar7 = *(int *)(this + 0x130), iVar7 != -1)) {
          *(undefined4 *)(this + 0x130) = 0xffffffff;
          iVar10 = iVar7;
        }
        std::string::~string((string *)&local_68);
      }
    }
    *(int *)(this + 0x304) = iVar10;
    if ((this[0x278] == (BFSoldier)0x0) || ((*(uint *)(this + 4) & 2) == 0)) {
      this_00 = (AnimationStateMachineInstance *)(this + 0x2a4);
      iVar7 = 0;
      pBVar17 = this;
      iVar16 = -1;
      do {
        psVar15 = (string *)(uint)(byte)BVar2;
        if ((this[0x278] != (BFSoldier)0x0) && (iVar7 == 0)) {
          psVar15 = (string *)0x3a;
        }
        iVar10 = anim::AnimationStateMachineInstance::getOtherState(this_00,0);
        if (-1 < iVar10) {
          iVar16 = iVar10;
        }
        if ((*(int *)(this + 0x3b4) != -1) &&
           (iVar10 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(this + 0x2e8)),
           *(int *)(this + 0x3b4) != iVar10)) {
          *(undefined4 *)(this + 0x3b4) = 0xffffffff;
        }
        iVar9 = 1;
        iVar10 = anim::AnimationStateMachineInstance::getOtherState(this_00,1);
        if ((-1 < iVar10) &&
           (iVar10 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(this + 0x2e8)),
           *(int *)(this + 0x3b4) != iVar10)) {
          uVar11 = anim::AnimationStateMachineInstance::getCurrentState
                             ((AnimationStateMachineInstance *)(this + 0x2e8));
          *(undefined4 *)(this + 0x3b4) = uVar11;
        }
        if (iVar7 == 1) {
          *(undefined4 *)(pBVar17 + 0x2e4) = *(undefined4 *)(this + 0x2d4);
        }
        if (piVar6 == (int *)0x0) {
          pcVar14 = "";
          std::string::string(asStack_50,"");
          anim::AnimationStateMachineInstance::updateState
                    (this_00,(float)dVar18,(int)pcVar14,psVar15);
          std::string::~string(asStack_50);
        }
        else {
          (**(code **)(*(int *)piVar6[0x13] + 0x14))();
          anim::AnimationStateMachineInstance::updateState(this_00,(float)dVar18,iVar9,psVar15);
        }
        iVar7 = iVar7 + 1;
        this_00 = this_00 + 0x44;
        pBVar17 = pBVar17 + 0x44;
      } while (iVar7 < 2);
    }
    if ((-1 < iVar16) && (*(int *)(this + 0x57c) == 0)) {
      playFaceAnimation(this,iVar16);
    }
    updateVisibleSets(this);
    uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x2a4));
    if (piVar6 != (int *)0x0) {
      piVar12 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c49c);
      if ((uVar5 & 2) == 0) {
        (**(code **)(*piVar12 + 0x24))();
        if (this[0x278] != (BFSoldier)0x0) {
          (**(code **)(*(int *)this + 0x24))(this,2,0);
        }
        iVar7 = piVar6[0x13];
        cVar13 = (**(code **)(*piVar6 + 0x154))();
        if ((cVar13 == '\0') || (*(char *)(iVar7 + 0x2e4) == '\0')) {
          if ((0.0 < *(float *)(iVar7 + 0x2e8)) && (this[0x278] != (BFSoldier)0x0)) {
            (**(code **)(*(int *)this + 0x24))(this,2,0);
            (**(code **)(*piVar6 + 0x24))(piVar6,2,0);
          }
        }
        else if (this[0x278] != (BFSoldier)0x0) {
          (**(code **)(*(int *)this + 0x24))(this,0,2);
          (**(code **)(*piVar6 + 0x24))(piVar6,0,2);
        }
      }
      else {
        (**(code **)(*piVar12 + 0x28))();
        if (this[0x278] != (BFSoldier)0x0) {
          (**(code **)(*(int *)this + 0x24))(this,0,2);
        }
      }
    }
    if (*(int *)(this + 0x50) == 0) {
      anim::Skeleton::resetDisableBoneTree(*(Skeleton **)(this + 0x280));
    }
  }
  return;
}



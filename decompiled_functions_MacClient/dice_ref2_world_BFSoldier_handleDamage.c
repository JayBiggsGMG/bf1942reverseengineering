/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleDamage
 * Entry: 000d3d0c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleDamage(float) */

void __thiscall dice::ref2::world::BFSoldier::handleDamage(BFSoldier *this,float param_1)

{
  int iVar1;
  float fVar2;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  char cVar9;
  ulonglong uVar3;
  uint uVar8;
  FireArms *this_00;
  int iVar10;
  int iVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [60];
  
  dVar15 = (double)param_1;
  if (this[0x255] != (BFSoldier)0x0) {
    return;
  }
  SimpleObject::handleDamage((SimpleObject *)this,param_1);
  iVar1 = *(int *)(this + 0x4c);
  iVar10 = -1;
  iVar11 = -1;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_0000c4a4,&DAT_0000c4a4);
  if (piVar4 != (int *)0x0) {
    local_70 = -1;
    lVar12 = 0;
    if (dVar15 <= 0.0) {
      dVar13 = (double)(**(code **)(*piVar4 + 0x1c))();
      dVar14 = (double)(**(code **)(*piVar4 + 0x14))(piVar4);
      if (dVar14 == dVar13) {
        return;
      }
      if (0.0 <= dVar15) {
        return;
      }
      if (*(int *)(this + 0x100) == 0) {
        return;
      }
      if (*(int **)(this + 0x520) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)(this + 0x520) + 0xc))();
      return;
    }
    piVar5 = *(int **)(this + 0x5c);
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0x281f41ff), piVar5 != (int *)0x0)) {
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5,&local_70);
      local_6c = *pfVar6;
      local_68 = pfVar6[1];
      local_64 = pfVar6[2];
      if (-1 < local_70) {
        iVar7 = (**(code **)(*(int *)this + 0x38))(this);
        local_60 = *(float *)(iVar7 + 0x20);
        local_5c = *(float *)(iVar7 + 0x24);
        local_58 = *(float *)(iVar7 + 0x28);
        dVar13 = (double)(local_64 * local_64 + local_6c * local_6c + local_68 * local_68);
        dVar15 = (double)_fabs((double)(float)(dVar13 - 1.0));
        if (1.1920929e-07 <= (float)dVar15) {
          dVar15 = (double)_fabs(dVar13);
          if (1.1920929e-07 <= (float)dVar15) {
            dVar15 = (double)_sqrt(dVar13);
            fVar2 = 1.0 / (float)dVar15;
            local_6c = local_6c * fVar2;
            local_68 = local_68 * fVar2;
            local_64 = local_64 * fVar2;
          }
          else {
            local_6c = 0.0;
            local_68 = 0.0;
            local_64 = 0.0;
          }
        }
        if (0.0 < local_58 * local_64 + local_60 * local_6c + local_5c * local_68) {
          lVar12 = 1;
        }
      }
    }
    if (*(int *)(this + 0x3d8) != 0) {
      stopClimbing(this);
    }
    cVar9 = (**(code **)(*piVar4 + 200))(piVar4);
    if (cVar9 == '\0') {
      if ((*(int *)(this + 0x100) != 0) && (*(int **)(this + 0x520) != (int *)0x0)) {
        (**(code **)(**(int **)(this + 0x520) + 0xc))(0);
      }
      triggerCameraShake(0x3ff0000000000000,0,this,2);
      iVar7 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if (iVar7 == *(int *)(iVar1 + 0x22c)) {
        return;
      }
      if (iVar7 == *(int *)(iVar1 + 0x230)) {
        return;
      }
      iVar7 = getPose(this);
      if (iVar7 == 1) {
        iVar10 = *(int *)(iVar1 + (int)(lVar12 << 2) + 0x250);
      }
      else if (iVar7 < 1) {
        if (-1 < iVar7) {
          iVar10 = *(int *)(iVar1 + (int)(lVar12 << 2) + 0x260);
        }
      }
      else if (iVar7 < 3) {
        iVar10 = *(int *)(iVar1 + 0x244);
      }
      if (*(int *)(this + 0x50) != 0) {
        iVar11 = -1;
      }
    }
    else {
      triggerCameraShake(0x3ff0000000000000,0,this,3);
      piVar4 = (int *)(**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c49c);
        (**(code **)(*piVar4 + 0x28))();
      }
      this[0x255] = (BFSoldier)0x1;
      (**(code **)(*(int *)this + 0xf4))(this);
      if (*(int *)(this + 0x50) != 0) {
        std::string::string(asStack_54,"Ub_DieInVehicle");
        setAnimationState(this,1,asStack_54,1);
        std::string::~string(asStack_54);
        return;
      }
      if ((*(ushort *)(this + 0x3f6) & 0x10) == 0) {
        uVar3 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                          ((AnimationStateMachineInstance *)(this + 0x2a4));
        if ((uVar3 & 8) != 0) {
          setAnimationState(this,0,*(int *)(iVar1 + 0x298));
          setAnimationState(this,1,*(int *)(iVar1 + 0x29c));
          return;
        }
        iVar7 = anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(this + 0x2a4));
        if (iVar7 == *(int *)(iVar1 + 0x224)) {
          setIsParachuting(this,0);
          std::string::string(asStack_48,"Lb_DieHitGround");
          setAnimationState(this,0,asStack_48,1);
          std::string::~string(asStack_48);
          std::string::string(asStack_3c,"Ub_DieHitGround");
          setAnimationState(this,1,asStack_3c,1);
          std::string::~string(asStack_3c);
          return;
        }
        iVar7 = getPose(this);
        if (iVar7 == 1) {
          iVar1 = iVar1 + (int)(lVar12 << 2);
          iVar11 = *(int *)(iVar1 + 0x270);
          iVar10 = *(int *)(iVar1 + 0x278);
        }
        else if (iVar7 < 1) {
          if (-1 < iVar7) {
            if (local_70 == *(int *)(iVar1 + 0x2d0)) {
              setAnimationState(this,0,*(int *)(iVar1 + 0x2a8));
              setAnimationState(this,1,*(int *)(iVar1 + 0x2ac));
              return;
            }
            uVar8 = _rand();
            if ((uVar8 & 3) == 0) {
              setAnimationState(this,0,*(int *)(iVar1 + 0x2a0));
              setAnimationState(this,1,*(int *)(iVar1 + 0x2a4));
              return;
            }
            iVar1 = iVar1 + (int)(lVar12 << 2);
            iVar11 = *(int *)(iVar1 + 0x280);
            iVar10 = *(int *)(iVar1 + 0x288);
          }
        }
        else if (iVar7 < 3) {
          iVar11 = *(int *)(iVar1 + 0x268);
          iVar10 = *(int *)(iVar1 + 0x26c);
        }
      }
      else {
        iVar11 = *(int *)(iVar1 + 0x290);
        iVar10 = *(int *)(iVar1 + 0x294);
      }
    }
  }
  if (-1 < iVar11) {
    setAnimationState(this,0,iVar11);
  }
  this_00 = (FireArms *)0x0;
  if (*(int *)(this + 0x3c8) != -1) {
    this_00 = (FireArms *)(**(code **)(*(int *)this + 0x104))(this);
  }
  if ((((this[0x278] == (BFSoldier)0x0) || (this_00 == (FireArms *)0x0)) ||
      (cVar9 = FireArms::isAnimationReadyToUse(this_00), cVar9 != '\0')) && (-1 < iVar10)) {
    setAnimationState(this,1,iVar10);
  }
  return;
}



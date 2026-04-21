/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleCollision
 * Entry: 000de7ac
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::handleCollision
          (BFSoldier *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar7;
  int iVar8;
  int *piVar9;
  char cVar14;
  ulonglong uVar5;
  undefined8 uVar6;
  IObject *pIVar10;
  float *pfVar11;
  ICompositeObject *pIVar12;
  int iVar13;
  double dVar15;
  float local_108;
  float local_104;
  float local_100;
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [16];
  undefined4 local_50;
  uint uStack_4c;
  
  iVar1 = *(int *)(this + 0x4c);
  if (param_6 == 99) {
    piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xf4))
                (0x4202a05f20000000,piVar7,this,0xffffffffffffffff,0xffffffffffffffff,
                 0xffffffffffffffff,0xffffffffffffffff);
    }
    return 1;
  }
  piVar7 = *(int **)(this + 0x520);
  if (((piVar7 != (int *)0x0) && (this[0x5a9] == (BFSoldier)0x0)) &&
     (0.65 < *(float *)(param_3 + 4))) {
    (**(code **)(*piVar7 + 8))(piVar7,param_6);
  }
  if (param_1 != (IObject *)0x0) {
    if ((*(int **)(param_1 + 0x4c) != (int *)0x0) &&
       (iVar8 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar8 == 0x94af)) {
      this[0x5a8] = (BFSoldier)0x1;
      (**(code **)(*(int *)param_1 + 0x94))(param_1,0,0);
      piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
      if ((piVar7 != (int *)0x0) &&
         ((piVar9 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_0000c4a4,&DAT_0000c4a4),
          piVar9 != (int *)0x0 &&
          (cVar14 = (**(code **)(*piVar9 + 300))(piVar9,param_1), cVar14 == '\0')))) {
        (**(code **)(*piVar9 + 0x120))(piVar9,param_1);
        if (*(int *)(param_1 + 0x4c) != 0) {
          dVar15 = (double)*(float *)(*(int *)(param_1 + 0x4c) + 400);
          (**(code **)(*(int *)this + 0x30))(this);
          (**(code **)(*piVar7 + 0xf4))
                    (dVar15,piVar7,this,0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff,
                     0xffffffffffffffff);
        }
      }
      return 0;
    }
    if (param_1 == *(IObject **)(this + 0x5b0)) {
      return 1;
    }
    if ((((*(int *)(this + 0x3d8) == 0) && (0xbf < param_6)) && (param_6 < 0xc4)) &&
       ((*(int **)(param_1 + 100) != (int *)0x0 &&
        (uVar5 = (**(code **)(**(int **)(param_1 + 100) + 0x38))(), (uVar5 & 4) != 0)))) {
      *(IObject **)(this + 0x3d8) = param_1;
      *(int *)(this + 0x3d4) = param_6;
    }
  }
  if ((*(ushort *)(this + 0x3f6) & 0x10) == 0) {
    uVar6 = SimpleObject::handleCollision
                      ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    local_108 = 0.0;
    local_104 = 0.0;
    local_100 = 0.0;
    uVar6 = SimpleObject::handleCollision
                      ((SimpleObject *)this,param_1,(Vec3 *)&local_108,param_3,param_4,param_5,
                       param_6);
  }
  if (((param_1 == (IObject *)0x0) || (*(int **)(param_1 + 0x4c) == (int *)0x0)) ||
     (iVar8 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar8 != 0x9495)) {
    iVar8 = *(int *)(this + 100);
    local_50 = 0x43300000;
    uStack_4c = *(uint *)(iVar8 + 0xa4) ^ 0x80000000;
    if (((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) == 0.0) ||
       (*(float *)(this + 0x3e4) < *(float *)(param_3 + 4))) {
      uVar2 = *(undefined4 *)param_3;
      uVar3 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(this + 0x3e0) = uVar2;
      uVar4 = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(this + 0x3e4) = uVar3;
      *(undefined4 *)(this + 1000) = uVar4;
      this[0x3ec] = SUB81((ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25,0);
      *(undefined4 *)(iVar8 + 0x98) = uVar2;
      *(undefined4 *)(iVar8 + 0x9c) = uVar3;
      *(undefined4 *)(iVar8 + 0xa0) = *(undefined4 *)(this + 1000);
    }
    if ((0.1 < *(float *)(this + 0x3e4)) && (param_6 != 1)) {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) | 0x40;
    }
    if (*(float *)(this + 0x58c) <= 0.0) {
      *(undefined4 *)(this + 0x588) = 0;
      if ((0.1 < *(float *)(this + 0x3e4)) && (param_1 != (IObject *)0x0)) {
        if ((*(int *)(param_1 + 0x68) == 0) ||
           (cVar14 = (**(code **)(**(int **)(param_1 + 0x60) + 0xe0))(), cVar14 == '\0')) {
          if (param_1 == (IObject *)0x0) {
            pIVar12 = (ICompositeObject *)0x0;
          }
          else {
            pIVar12 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
          }
          pIVar10 = param_1;
          if (pIVar12 != (ICompositeObject *)0x0) {
            pIVar10 = (IObject *)getRootParent(pIVar12);
          }
          if (*(int *)(pIVar10 + 0x68) != 0) {
            if (param_1 == (IObject *)0x0) {
              pIVar12 = (ICompositeObject *)0x0;
            }
            else {
              pIVar12 = (ICompositeObject *)
                        (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
            }
            pIVar10 = param_1;
            if (pIVar12 != (ICompositeObject *)0x0) {
              pIVar10 = (IObject *)getRootParent(pIVar12);
            }
            cVar14 = (**(code **)(**(int **)(pIVar10 + 0x60) + 0xe0))();
            if (cVar14 != '\0') {
              if (param_1 == (IObject *)0x0) {
                pIVar12 = (ICompositeObject *)0x0;
              }
              else {
                pIVar12 = (ICompositeObject *)
                          (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
              }
              if (pIVar12 != (ICompositeObject *)0x0) {
                param_1 = (IObject *)getRootParent(pIVar12);
              }
              *(IObject **)(this + 0x588) = param_1;
            }
          }
        }
        else {
          *(IObject **)(this + 0x588) = param_1;
        }
        if ((*(int *)(this + 0x588) != 0) &&
           (pfVar11 = (float *)(**(code **)(**(int **)(*(int *)(this + 0x588) + 0x60) + 0x38))(),
           pfVar11[2] * pfVar11[2] + *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1] < 0.1)) {
          *(undefined4 *)(this + 0x588) = 0;
        }
      }
      if (((*(int *)(this + 0x588) == 0) && (*(int *)(this + 0x3d8) != 0)) &&
         (uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                            ((AnimationStateMachineInstance *)(this + 0x2a4)), (uVar5 & 0x10) != 0))
      {
        piVar7 = *(int **)(this + 0x3d8);
        if (piVar7 == (int *)0x0) {
          pIVar12 = (ICompositeObject *)0x0;
        }
        else {
          pIVar12 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
        if (pIVar12 != (ICompositeObject *)0x0) {
          piVar7 = (int *)getRootParent(pIVar12);
        }
        if (piVar7[0x1a] != 0) {
          piVar7 = *(int **)(this + 0x3d8);
          if (piVar7 == (int *)0x0) {
            pIVar12 = (ICompositeObject *)0x0;
          }
          else {
            pIVar12 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
          }
          if (pIVar12 != (ICompositeObject *)0x0) {
            piVar7 = (int *)getRootParent(pIVar12);
          }
          cVar14 = (**(code **)(*(int *)piVar7[0x18] + 0xe0))();
          if (cVar14 != '\0') {
            piVar7 = *(int **)(this + 0x3d8);
            if (piVar7 == (int *)0x0) {
              pIVar12 = (ICompositeObject *)0x0;
            }
            else {
              pIVar12 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
            }
            if (pIVar12 != (ICompositeObject *)0x0) {
              piVar7 = (int *)getRootParent(pIVar12);
            }
            *(int **)(this + 0x588) = piVar7;
          }
        }
      }
    }
    else {
      *(BFSoldier **)(this + 0x588) = this;
    }
    if (this[0x255] == (BFSoldier)0x0) {
      iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if ((iVar8 == *(int *)(iVar1 + 0x22c)) || (iVar8 == *(int *)(iVar1 + 0x230))) {
        if ((*(int **)(this + 0x3f8) == (int *)0x0) ||
           (cVar14 = (**(code **)(**(int **)(this + 0x3f8) + 0x5c))(), cVar14 == '\0')) {
          std::string::string(asStack_cc,"Lb_Stand");
          setAnimationState(this,0,asStack_cc,1);
          std::string::~string(asStack_cc);
          std::string::string(asStack_c0,"Ub_StandAim");
          setAnimationState(this,1,asStack_c0,1);
          std::string::~string(asStack_c0);
        }
        else if (iVar8 == *(int *)(iVar1 + 0x22c)) {
          std::string::string(asStack_fc,"Lb_ExplosionLandFrontSurvive");
          setAnimationState(this,0,asStack_fc,1);
          std::string::~string(asStack_fc);
          std::string::string(asStack_f0,"Ub_ExplosionLandFrontSurvive");
          setAnimationState(this,1,asStack_f0,1);
          std::string::~string(asStack_f0);
        }
        else if (iVar8 == *(int *)(iVar1 + 0x230)) {
          std::string::string(asStack_e4,"Lb_ExplosionLandBackSurvive");
          setAnimationState(this,0,asStack_e4,1);
          std::string::~string(asStack_e4);
          std::string::string(asStack_d8,"Ub_ExplosionLandBackSurvive");
          setAnimationState(this,1,asStack_d8,1);
          std::string::~string(asStack_d8);
        }
      }
    }
    else if (*(float *)(param_3 + 4) <= 0.3) {
      dVar15 = (double)_fabs();
      if ((float)dVar15 < 0.1) {
        iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(this + 0x2a4));
        iVar13 = (**(code **)(*(int *)this + 0x38))(this);
        if (*(float *)(param_3 + 8) * *(float *)(iVar13 + 0x28) +
            *(float *)param_3 * *(float *)(iVar13 + 0x20) +
            *(float *)(param_3 + 4) * *(float *)(iVar13 + 0x24) <= 0.0) {
          if (iVar8 == *(int *)(iVar1 + 0x22c)) {
            std::string::string(asStack_6c,"Lb_ExplosionBounceFront");
            setAnimationState(this,0,asStack_6c,1);
            std::string::~string(asStack_6c);
            std::string::string(asStack_60,"Ub_ExplosionBounceFront");
            setAnimationState(this,1,asStack_60,1);
            std::string::~string(asStack_60);
          }
        }
        else if (iVar8 == *(int *)(iVar1 + 0x230)) {
          std::string::string(asStack_84,"Lb_ExplosionBounceBack");
          setAnimationState(this,0,asStack_84,1);
          std::string::~string(asStack_84);
          std::string::string(asStack_78,"Ub_ExplosionBounceBack");
          setAnimationState(this,1,asStack_78,1);
          std::string::~string(asStack_78);
        }
      }
    }
    else {
      iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if (iVar8 == *(int *)(iVar1 + 0x22c)) {
        std::string::string(asStack_b4,"Lb_ExplosionLandFront");
        setAnimationState(this,0,asStack_b4,1);
        std::string::~string(asStack_b4);
        std::string::string(asStack_a8,"Ub_ExplosionLandFront");
        setAnimationState(this,1,asStack_a8,1);
        std::string::~string(asStack_a8);
      }
      else if (iVar8 == *(int *)(iVar1 + 0x230)) {
        std::string::string(asStack_9c,"Lb_ExplosionLandBack");
        setAnimationState(this,0,asStack_9c,1);
        std::string::~string(asStack_9c);
        std::string::string(asStack_90,"Ub_ExplosionLandBack");
        setAnimationState(this,1,asStack_90,1);
        std::string::~string(asStack_90);
      }
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



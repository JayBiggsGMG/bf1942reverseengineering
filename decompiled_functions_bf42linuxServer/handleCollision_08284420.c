// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x08284420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined1 __thiscall
dice::ref2::world::BFSoldier::handleCollision
          (BFSoldier *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  float fVar1;
  int iVar2;
  double dVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  IObject *pIVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  ICompositeObject *pIVar16;
  ushort uVar17;
  undefined8 uVar18;
  char *pcVar19;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  int local_3c [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar2 = *(int *)(this + 0x4c);
  if (param_6 == 99) {
    piVar10 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,param_5,param_5);
    if (piVar10 != (int *)0x0) {
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      (**(code **)(*piVar10 + 0xf4))
                (piVar10,this,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
    }
    return 1;
  }
  piVar10 = *(int **)(this + 0x4f8);
  if ((piVar10 != (int *)0x0) && (this[0x579] == (BFSoldier)0x0)) {
    dVar3 = (double)*(float *)(param_3 + 4);
    uVar17 = (ushort)(dVar3 < _DAT_08686a28) << 8 | (ushort)(NAN(dVar3) || NAN(_DAT_08686a28)) << 10
             | (ushort)(dVar3 == _DAT_08686a28) << 0xe;
    uVar11 = CONCAT22((short)((uint)iVar2 >> 0x10),uVar17);
    if ((char)(uVar17 >> 8) == '\0') {
      (**(code **)(*piVar10 + 8))(piVar10,param_6,uVar11,uVar11);
    }
  }
  if (param_1 != (IObject *)0x0) {
    piVar10 = *(int **)(param_1 + 0x4c);
    if ((piVar10 != (int *)0x0) &&
       (iVar7 = (**(code **)(*piVar10 + 0xc))(piVar10), iVar7 == CID_ObstacleTemplate)) {
      this[0x578] = (BFSoldier)0x1;
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,0,0,iVar7);
      uVar18 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
      piVar10 = (int *)uVar18;
      if ((piVar10 != (int *)0x0) &&
         ((piVar14 = (int *)(**(code **)(*(int *)this + 0x28))
                                      (this,0xc4a4,0xc4a4,(int)((ulonglong)uVar18 >> 0x20)),
          piVar14 != (int *)0x0 &&
          (uVar11 = (**(code **)(*piVar14 + 300))(piVar14,param_1,piVar14,piVar14),
          (char)uVar11 == '\0')))) {
        (**(code **)(*piVar14 + 0x120))(piVar14,param_1,uVar11,uVar11);
        if (*(int *)(param_1 + 0x4c) != 0) {
          uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x150);
          iVar2 = *piVar10;
          puVar15 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this,0xffffffff,0,1);
          local_2c = *puVar15;
          local_28 = puVar15[1];
          local_24 = puVar15[2];
          (**(code **)(iVar2 + 0xf4))
                    (piVar10,this,uVar11,0xffffffff,0xffffffff,0xffffffff,local_2c,local_28,local_24
                    );
        }
      }
      return 0;
    }
    if (param_1 == *(IObject **)(this + 0x580)) {
      return 1;
    }
    if ((((*(int *)(this + 0x3c8) == 0) && (0xbf < param_6)) && (param_6 < 0xc4)) &&
       ((piVar10 = *(int **)(param_1 + 100), piVar10 != (int *)0x0 &&
        (uVar8 = (**(code **)(*piVar10 + 0x38))(piVar10), (uVar8 & 4) != 0)))) {
      *(IObject **)(this + 0x3c8) = param_1;
      *(int *)(this + 0x3c4) = param_6;
    }
  }
  uVar8 = *(ushort *)(this + 0x3e6) & 0x10;
  if ((short)uVar8 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    param_2 = (Vec3 *)&local_2c;
    uVar8 = 0;
  }
  iVar7 = param_6;
  uVar5 = SimpleObject::handleCollision
                    ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  uVar11 = extraout_ECX;
  if (((param_1 != (IObject *)0x0) && (piVar10 = *(int **)(param_1 + 0x4c), piVar10 != (int *)0x0))
     && (iVar7 = (**(code **)(*piVar10 + 0xc))(piVar10,param_5,iVar7,uVar8),
        uVar11 = extraout_ECX_00, iVar7 == CID_ProjectileTemplate)) {
    return 0;
  }
  iVar7 = *(int *)(this + 100);
  fVar1 = (float)*(int *)(iVar7 + 0xa4);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) ||
     (fVar1 = *(float *)(this + 0x3d4), fVar1 < *(float *)(param_3 + 4))) {
    uVar11 = *(undefined4 *)param_3;
    *(undefined4 *)(this + 0x3d0) = uVar11;
    *(undefined4 *)(this + 0x3d4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(this + 0x3d8) = *(undefined4 *)(param_3 + 8);
    this[0x3dc] = (BFSoldier)(param_1 == (IObject *)0x0);
    *(undefined4 *)(iVar7 + 0x98) = uVar11;
    *(undefined4 *)(iVar7 + 0x9c) = *(undefined4 *)(this + 0x3d4);
    *(undefined4 *)(iVar7 + 0xa0) = *(undefined4 *)(this + 0x3d8);
    fVar1 = *(float *)(this + 0x3d4);
  }
  if ((_DAT_08665fa0 < fVar1) && (param_6 != 1)) {
    *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 0x40;
  }
  if (*(float *)(this + 0x55c) <= 0.0) {
    fVar4 = (float)_DAT_0866e4d8;
    *(undefined4 *)(this + 0x558) = 0;
    if (fVar1 <= fVar4) {
LAB_08284c10:
      iVar7 = *(int *)(this + 0x558);
LAB_08284bff:
      if (iVar7 != 0) goto LAB_082845fb;
    }
    else {
      if (param_1 == (IObject *)0x0) {
LAB_08284bfd:
        iVar7 = 0;
        goto LAB_08284bff;
      }
      if ((*(int *)(param_1 + 0x68) == 0) ||
         (cVar6 = (**(code **)(**(int **)(param_1 + 0x60) + 0xe0))(*(int **)(param_1 + 0x60)),
         uVar11 = extraout_ECX_01, cVar6 == '\0')) {
        pIVar16 = (ICompositeObject *)0x0;
        if (param_1 != (IObject *)0x0) {
          pIVar16 = (ICompositeObject *)
                    (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,uVar11,uVar11);
        }
        pIVar13 = param_1;
        if (pIVar16 != (ICompositeObject *)0x0) {
          pIVar13 = (IObject *)getRootParent(pIVar16);
        }
        iVar7 = *(int *)(pIVar13 + 0x68);
        if (iVar7 != 0) {
          pIVar16 = (ICompositeObject *)0x0;
          if (param_1 != (IObject *)0x0) {
            pIVar16 = (ICompositeObject *)
                      (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,iVar7,iVar7);
          }
          pIVar13 = param_1;
          if (pIVar16 != (ICompositeObject *)0x0) {
            pIVar13 = (IObject *)getRootParent(pIVar16);
          }
          cVar6 = (**(code **)(**(int **)(pIVar13 + 0x60) + 0xe0))(*(int **)(pIVar13 + 0x60));
          if (cVar6 != '\0') {
            pIVar16 = (ICompositeObject *)0x0;
            if (param_1 != (IObject *)0x0) {
              pIVar16 = (ICompositeObject *)
                        (**(code **)(*(int *)param_1 + 8))
                                  (param_1,IID_ICompositeObject,extraout_ECX_05,extraout_ECX_05);
            }
            if (pIVar16 != (ICompositeObject *)0x0) {
              param_1 = (IObject *)getRootParent(pIVar16);
            }
            *(IObject **)(this + 0x558) = param_1;
          }
        }
      }
      else {
        *(IObject **)(this + 0x558) = param_1;
      }
      if (*(int *)(this + 0x558) != 0) {
        piVar10 = *(int **)(*(int *)(this + 0x558) + 0x60);
        pfVar12 = (float *)(**(code **)(*piVar10 + 0x38))(piVar10);
        if (_DAT_08665fa0 <= pfVar12[2] * pfVar12[2] + pfVar12[1] * pfVar12[1] + *pfVar12 * *pfVar12
           ) goto LAB_08284c10;
        *(undefined4 *)(this + 0x558) = 0;
        goto LAB_08284bfd;
      }
    }
    if (*(int *)(this + 0x3c8) != 0) {
      uVar8 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(this + 0x294));
      uVar8 = uVar8 & 0x10;
      if (uVar8 != 0) {
        piVar10 = *(int **)(this + 0x3c8);
        pIVar16 = (ICompositeObject *)0x0;
        uVar11 = extraout_ECX_02;
        if (piVar10 != (int *)0x0) {
          pIVar16 = (ICompositeObject *)
                    (**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,uVar8,uVar8);
          uVar11 = extraout_ECX_03;
        }
        if (pIVar16 != (ICompositeObject *)0x0) {
          piVar10 = (int *)getRootParent(pIVar16);
          uVar11 = extraout_ECX_04;
        }
        if (piVar10[0x1a] != 0) {
          piVar10 = *(int **)(this + 0x3c8);
          pIVar16 = (ICompositeObject *)0x0;
          if (piVar10 != (int *)0x0) {
            pIVar16 = (ICompositeObject *)
                      (**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,uVar11,uVar11);
          }
          if (pIVar16 != (ICompositeObject *)0x0) {
            piVar10 = (int *)getRootParent(pIVar16);
          }
          uVar11 = (**(code **)(*(int *)piVar10[0x18] + 0xe0))((int *)piVar10[0x18]);
          if ((char)uVar11 != '\0') {
            piVar10 = *(int **)(this + 0x3c8);
            pIVar16 = (ICompositeObject *)0x0;
            if (piVar10 != (int *)0x0) {
              pIVar16 = (ICompositeObject *)
                        (**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,uVar11,uVar11);
            }
            if (pIVar16 != (ICompositeObject *)0x0) {
              piVar10 = (int *)getRootParent(pIVar16);
            }
            *(int **)(this + 0x558) = piVar10;
          }
        }
      }
    }
  }
  else {
    *(BFSoldier **)(this + 0x558) = this;
  }
LAB_082845fb:
  if (this[0x245] == (BFSoldier)0x0) {
    iVar7 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this + 0x294));
    if ((iVar7 != *(int *)(iVar2 + 0x1ec)) && (iVar7 != *(int *)(iVar2 + 0x1f0))) {
      return uVar5;
    }
    piVar10 = *(int **)(this + 1000);
    if ((piVar10 == (int *)0x0) || (cVar6 = (**(code **)(*piVar10 + 0x5c))(piVar10), cVar6 == '\0'))
    {
      std::string::string((string *)&local_4c,"Lb_Stand",(allocator *)local_3c);
      setAnimationState(this,0,(string *)&local_4c,true);
      LOCK();
      piVar10 = (int *)((int)local_4c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
      }
      pcVar19 = "Ub_StandAim";
      goto LAB_08284840;
    }
    if (iVar7 == *(int *)(iVar2 + 0x1ec)) {
      std::string::string((string *)&local_2c,"Lb_ExplosionLandFrontSurvive",(allocator *)local_3c);
      setAnimationState(this,0,(string *)&local_2c,true);
      LOCK();
      piVar10 = (int *)(local_2c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
      }
      std::string::string((string *)&local_4c,"Ub_ExplosionLandFrontSurvive",(allocator *)local_3c);
      setAnimationState(this,1,(string *)&local_4c,true);
      local_5c[0] = local_4c;
      goto LAB_0828470d;
    }
    if (iVar7 != *(int *)(iVar2 + 0x1f0)) {
      return uVar5;
    }
    std::string::string((string *)&local_4c,"Lb_ExplosionLandBackSurvive",(allocator *)local_3c);
    setAnimationState(this,0,(string *)&local_4c,true);
    LOCK();
    piVar10 = (int *)((int)local_4c + -4);
    iVar2 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    }
    std::string::string((string *)&local_4c,"Ub_ExplosionLandBackSurvive",(allocator *)local_3c);
    setAnimationState(this,1,(string *)&local_4c,true);
    local_5c[0] = local_4c;
  }
  else if (_DAT_08686a30 < (double)*(float *)(param_3 + 4)) {
    iVar7 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this + 0x294));
    if (iVar7 == *(int *)(iVar2 + 0x1ec)) {
      std::string::string((string *)&local_4c,"Lb_ExplosionLandFront",(allocator *)local_3c);
      setAnimationState(this,0,(string *)&local_4c,true);
      LOCK();
      piVar10 = (int *)((int)local_4c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
      }
      pcVar19 = "Ub_ExplosionLandFront";
    }
    else {
      if (iVar7 != *(int *)(iVar2 + 0x1f0)) {
        return uVar5;
      }
      std::string::string((string *)&local_4c,"Lb_ExplosionLandBack",(allocator *)local_3c);
      setAnimationState(this,0,(string *)&local_4c,true);
      LOCK();
      piVar10 = (int *)((int)local_4c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
      }
      pcVar19 = "Ub_ExplosionLandBack";
    }
LAB_08284840:
    std::string::string((string *)&local_4c,pcVar19,(allocator *)local_3c);
    setAnimationState(this,1,(string *)&local_4c,true);
    local_5c[0] = local_4c;
  }
  else {
    if (_DAT_08686a38 <= ABS((double)*(float *)(param_3 + 4))) {
      return uVar5;
    }
    iVar7 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this + 0x294));
    iVar9 = (**(code **)(*(int *)this + 0x40))(this);
    local_4c = *(float *)(iVar9 + 0x20);
    local_48 = *(float *)(iVar9 + 0x24);
    local_44 = *(float *)(iVar9 + 0x28);
    if (0.0 < local_44 * *(float *)(param_3 + 8) +
              local_4c * *(float *)param_3 + local_48 * *(float *)(param_3 + 4)) {
      if (iVar7 != *(int *)(iVar2 + 0x1f0)) {
        return uVar5;
      }
      std::string::string((string *)local_3c,"Lb_ExplosionBounceBack",(allocator *)&local_2c);
      setAnimationState(this,0,(string *)local_3c,true);
      LOCK();
      piVar10 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::string::string((string *)local_5c,"Ub_ExplosionBounceBack",(allocator *)local_3c);
      setAnimationState(this,1,(string *)local_5c,true);
LAB_0828470d:
      LOCK();
      piVar10 = (int *)((int)local_5c[0] + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      goto joined_r0x082847b1;
    }
    if (iVar7 != *(int *)(iVar2 + 0x1ec)) {
      return uVar5;
    }
    std::string::string((string *)local_5c,"Lb_ExplosionBounceFront",(allocator *)local_3c);
    setAnimationState(this,0,(string *)local_5c,true);
    LOCK();
    piVar10 = (int *)((int)local_5c[0] + -4);
    iVar2 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    std::string::string((string *)local_5c,"Ub_ExplosionBounceFront",(allocator *)local_3c);
    setAnimationState(this,1,(string *)local_5c,true);
    local_5c[0] = local_5c[0];
  }
  LOCK();
  piVar10 = (int *)((int)local_5c[0] + -4);
  iVar2 = *piVar10;
  *piVar10 = *piVar10 + -1;
  UNLOCK();
joined_r0x082847b1:
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
  }
  return uVar5;
}


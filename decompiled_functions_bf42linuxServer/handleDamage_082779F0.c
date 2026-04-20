// Original: handleDamage
// Cleaned: handleDamage
// Address: 0x082779F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleDamage(float) */

void __regparm1 dice::ref2::world::BFSoldier::handleDamage(float param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  FireArms *this;
  uint uVar6;
  float *pfVar7;
  ushort uVar8;
  longdouble lVar9;
  longdouble lVar10;
  BFSoldier *in_stack_00000004;
  float in_stack_00000008;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (in_stack_00000004[0x245] != (BFSoldier)0x0) {
    return;
  }
  SimpleObject::handleDamage(param_1);
  iVar13 = *(int *)(in_stack_00000004 + 0x4c);
  local_54 = -1;
  local_58 = -1;
  uVar12 = 0xc4a4;
  uVar11 = 0xc4a4;
  piVar3 = (int *)(**(code **)(*(int *)in_stack_00000004 + 0x28))();
  if (piVar3 != (int *)0x0) {
    local_50 = -1;
    uVar8 = (ushort)(0.0 < in_stack_00000008) << 8 | (ushort)NAN(in_stack_00000008) << 10 |
            (ushort)(in_stack_00000008 == 0.0) << 0xe;
    local_5c = 0;
    if (0.0 >= in_stack_00000008) {
      lVar9 = (longdouble)(**(code **)(*piVar3 + 0x14))(piVar3,uVar11,uVar12,param_1);
      lVar10 = (longdouble)(**(code **)(*piVar3 + 0x1c))(piVar3);
      lVar9 = (longdouble)(float)lVar9;
      if ((byte)(lVar9 < lVar10 | (byte)((ushort)((ushort)(NAN(lVar9) || NAN(lVar10)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar9 == lVar10) << 0xe) >> 8)) == 0x40) {
        return;
      }
      if (0.0 <= in_stack_00000008) {
        return;
      }
      if (*(int *)(in_stack_00000004 + 0xf8) == 0) {
        return;
      }
      if (*(int **)(in_stack_00000004 + 0x4f8) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)(in_stack_00000004 + 0x4f8) + 0xc))
                (*(undefined4 *)(in_stack_00000004 + 0x4f8),0,
                 *(undefined4 *)(in_stack_00000004 + 0xf8),0x16);
      return;
    }
    piVar4 = *(int **)(in_stack_00000004 + 0x5c);
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 8))
                                  (piVar4,geom::IID_ISkeletonCollisionMesh,uVar8,uVar8),
       piVar4 != (int *)0x0)) {
      pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4,&local_50,piVar4,piVar4);
      local_2c = *pfVar7;
      local_28 = pfVar7[1];
      local_24 = pfVar7[2];
      if (-1 < local_50) {
        iVar5 = (**(code **)(*(int *)in_stack_00000004 + 0x40))();
        local_3c = *(float *)(iVar5 + 0x20);
        fVar1 = local_24 * local_24 + local_2c * local_2c + local_28 * local_28;
        local_38 = *(float *)(iVar5 + 0x24);
        local_34 = *(float *)(iVar5 + 0x28);
        if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar1)) {
            fVar1 = 1.0 / SQRT(fVar1);
            local_2c = local_2c * fVar1;
            local_28 = local_28 * fVar1;
            local_24 = fVar1 * local_24;
          }
          else {
            local_2c = 0.0;
            local_28 = 0.0;
            local_24 = 0.0;
          }
        }
        if (0.0 < local_3c * local_2c + local_28 * local_38 + local_24 * local_34) {
          local_5c = 1;
        }
      }
    }
    if (*(int *)(in_stack_00000004 + 0x3c8) != 0) {
      stopClimbing(in_stack_00000004);
    }
    cVar2 = (**(code **)(*piVar3 + 200))(piVar3);
    if (cVar2 == '\0') {
      if ((*(int *)(in_stack_00000004 + 0xf8) != 0) &&
         (*(int **)(in_stack_00000004 + 0x4f8) != (int *)0x0)) {
        (**(code **)(**(int **)(in_stack_00000004 + 0x4f8) + 0xc))
                  (*(undefined4 *)(in_stack_00000004 + 0x4f8),0,
                   *(undefined4 *)(in_stack_00000004 + 0xf8),0x13);
      }
      triggerCameraShake();
      iVar5 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(in_stack_00000004 + 0x294));
      if (iVar5 == *(int *)(iVar13 + 0x1ec)) {
        return;
      }
      if (iVar5 == *(int *)(iVar13 + 0x1f0)) {
        return;
      }
      iVar5 = getPose(in_stack_00000004);
      if (iVar5 == 1) {
        local_54 = *(int *)(iVar13 + 0x210 + local_5c * 4);
      }
      else if (iVar5 < 2) {
        if (iVar5 == 0) {
          local_54 = *(int *)(iVar13 + 0x220 + local_5c * 4);
        }
      }
      else if (iVar5 == 2) {
        local_54 = *(int *)(iVar13 + 0x204);
      }
      local_58 = -1;
    }
    else {
      triggerCameraShake();
      piVar3 = (int *)(**(code **)(*(int *)in_stack_00000004 + 0xec))();
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject,piVar3,piVar3);
        (**(code **)(*piVar3 + 0x28))(piVar3);
      }
      in_stack_00000004[0x245] = (BFSoldier)0x1;
      (**(code **)(*(int *)in_stack_00000004 + 0xdc))();
      if (*(int *)(in_stack_00000004 + 0x50) != 0) {
        std::string::string((string *)&local_3c,"Ub_DieInVehicle",(allocator *)&local_2c);
        setAnimationState(in_stack_00000004,1,(string *)&local_3c,true);
        LOCK();
        piVar3 = (int *)((int)local_3c + -4);
        iVar13 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        local_4c[0] = local_3c;
joined_r0x08277c87:
        if (0 < iVar13) {
          return;
        }
        std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
        return;
      }
      if ((*(ushort *)(in_stack_00000004 + 0x3e6) & 0x10) == 0) {
        uVar6 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                          ((AnimationStateMachineInstance *)(in_stack_00000004 + 0x294));
        if ((uVar6 & 8) != 0) {
          setAnimationState(in_stack_00000004,0,*(int *)(iVar13 + 600));
          iVar13 = *(int *)(iVar13 + 0x25c);
          goto LAB_08277cf2;
        }
        iVar5 = anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(in_stack_00000004 + 0x294));
        if (iVar5 == *(int *)(iVar13 + 0x1e4)) {
          setIsParachuting(SUB41(iVar5,0));
          std::string::string((string *)local_4c,"Lb_DieHitGround",(allocator *)&local_3c);
          setAnimationState(in_stack_00000004,0,(string *)local_4c,true);
          LOCK();
          piVar3 = (int *)((int)local_4c[0] + -4);
          iVar13 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar13 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
          }
          std::string::string((string *)local_4c,"Ub_DieHitGround",(allocator *)&local_3c);
          setAnimationState(in_stack_00000004,1,(string *)local_4c,true);
          LOCK();
          piVar3 = (int *)((int)local_4c[0] + -4);
          iVar13 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          goto joined_r0x08277c87;
        }
        iVar5 = getPose(in_stack_00000004);
        if (iVar5 == 1) {
          local_58 = *(int *)(iVar13 + 0x230 + local_5c * 4);
          local_54 = *(int *)(iVar13 + 0x238 + local_5c * 4);
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            if (local_50 == *(int *)(iVar13 + 0x290)) {
              setAnimationState(in_stack_00000004,0,*(int *)(iVar13 + 0x268));
              iVar13 = *(int *)(iVar13 + 0x26c);
            }
            else {
              uVar6 = rand();
              if ((uVar6 & 3) != 0) {
                local_58 = *(int *)(iVar13 + 0x240 + local_5c * 4);
                local_54 = *(int *)(iVar13 + 0x248 + local_5c * 4);
                goto LAB_08277b31;
              }
              setAnimationState(in_stack_00000004,0,*(int *)(iVar13 + 0x260));
              iVar13 = *(int *)(iVar13 + 0x264);
            }
LAB_08277cf2:
            setAnimationState(in_stack_00000004,1,iVar13);
            return;
          }
        }
        else if (iVar5 == 2) {
          local_58 = *(int *)(iVar13 + 0x228);
          local_54 = *(int *)(iVar13 + 0x22c);
        }
      }
      else {
        local_58 = *(int *)(iVar13 + 0x250);
        local_54 = *(int *)(iVar13 + 0x254);
      }
    }
  }
LAB_08277b31:
  if (-1 < local_58) {
    setAnimationState(in_stack_00000004,0,local_58);
  }
  this = (FireArms *)0x0;
  if (*(int *)(in_stack_00000004 + 0x3b8) != -1) {
    this = (FireArms *)(**(code **)(*(int *)in_stack_00000004 + 0xec))();
  }
  if ((((in_stack_00000004[0x268] == (BFSoldier)0x0) || (this == (FireArms *)0x0)) ||
      (cVar2 = FireArms::isAnimationReadyToUse(this), cVar2 != '\0')) && (-1 < local_54)) {
    setAnimationState(in_stack_00000004,1,local_54);
  }
  return;
}


// Original: updateSwimming
// Cleaned: updateSwimming
// Address: 0x08289200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::updateSwimming(float) */

void dice::ref2::world::BFSoldier::updateSwimming(float param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var;
  int *piVar5;
  int *piVar6;
  ushort uVar7;
  longdouble lVar8;
  longdouble lVar9;
  int iVar10;
  int iVar11;
  float local_64;
  int local_5c;
  float local_58;
  undefined4 local_54;
  allocator local_4c [16];
  int local_3c;
  float local_38;
  undefined4 local_34;
  int local_2c;
  float local_28;
  undefined4 local_24;
  
  lVar8 = (longdouble)(**(code **)(*geom::terrainBase + 0xc))(geom::terrainBase);
  lVar9 = (longdouble)_DAT_086648ec;
  if ((byte)(lVar8 < lVar9 | (byte)((ushort)((ushort)(NAN(lVar8) || NAN(lVar9)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar8 == lVar9) << 0xe) >> 8)) == 0x40) {
    return;
  }
  uVar3 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)((int)param_1 + 0x294));
  if ((uVar3 & 0x10) != 0) {
    return;
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_2c = *(int *)(iVar4 + 0x30);
  local_28 = *(float *)(iVar4 + 0x34);
  local_24 = *(undefined4 *)(iVar4 + 0x38);
  lVar8 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_2c,local_24);
  fVar1 = (float)lVar8;
  local_64 = (float)(lVar8 - (longdouble)local_28);
  uVar7 = (ushort)(0.0 < local_64) << 8 | (ushort)NAN(local_64) << 10 |
          (ushort)(local_64 == 0.0) << 0xe;
  iVar4 = CONCAT22(extraout_var,uVar7);
  if ((char)(uVar7 >> 8) == '\0') {
    local_64 = 0.0;
  }
  if (*(char *)((int)param_1 + 0x245) == '\0') {
    uVar3 = uVar3 >> 3 & 1;
    iVar11 = iVar4;
    setIsSwimming((BFSoldier *)param_1,SUB41(uVar3,0));
    cVar2 = getIsSwimming((BFSoldier *)param_1);
    if (cVar2 == '\0') {
      piVar5 = (int *)0x0;
      iVar10 = **(int **)((int)param_1 + 0x3f0);
      piVar6 = *(int **)(iVar10 + 8);
      local_5c = iVar10;
      if (piVar6 != (int *)0x0) {
        uVar3 = IID_ICompositeObject;
        iVar11 = iVar10;
        piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,iVar10,iVar10);
        iVar4 = iVar10;
      }
      iVar4 = (**(code **)(*piVar5 + 0x38))(piVar5,uVar3,iVar4,iVar11);
      if ((fVar1 <= *(float *)(iVar4 + 4)) && (local_64 <= _DAT_08686cbc)) {
        return;
      }
      std::string::string((string *)&local_5c,"Lb_StartSwim",local_4c);
      setAnimationState((BFSoldier *)param_1,0,(string *)&local_5c,true);
      LOCK();
      piVar6 = (int *)(local_5c + -4);
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
      }
      std::string::string((string *)&local_5c,"Ub_StartSwim",local_4c);
      setAnimationState((BFSoldier *)param_1,1,(string *)&local_5c,true);
    }
    else {
      if (_DAT_08686cb8 <= local_64) {
        if (fVar1 <= local_28) {
          return;
        }
        local_58 = fVar1 - _DAT_08679270;
        local_5c = local_2c;
        piVar6 = &local_5c;
        local_54 = local_24;
        goto LAB_082892e5;
      }
      std::string::string((string *)&local_3c,"Lb_EndSwim",local_4c);
      setAnimationState((BFSoldier *)param_1,0,(string *)&local_3c,true);
      LOCK();
      piVar6 = (int *)(local_3c + -4);
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
      }
      std::string::string((string *)&local_5c,"Ub_EndSwim",local_4c);
      setAnimationState((BFSoldier *)param_1,1,(string *)&local_5c,true);
    }
    LOCK();
    piVar6 = (int *)(local_5c + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
    }
  }
  else {
    if (fVar1 <= local_28) {
      return;
    }
    local_38 = fVar1 - _DAT_08679270;
    piVar6 = &local_3c;
    local_3c = local_2c;
    local_34 = local_24;
LAB_082892e5:
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,piVar6,local_24,local_24);
  }
  return;
}


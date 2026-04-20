// Original: killPlayer
// Cleaned: killPlayer
// Address: 0x08154990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::killPlayer(dice::bf::BFPlayer*, bool) */

void __thiscall dice::bf::GameServer::killPlayer(GameServer *this,BFPlayer *param_1,bool param_2)

{
  float fVar1;
  BaseVector3 *pBVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  IObject *pIVar8;
  int iVar9;
  TeamScore *pTVar10;
  undefined4 *puVar11;
  BFSoldier *this_00;
  BFSoldier *pBVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined4 extraout_ECX;
  BFSoldier *pBVar16;
  BaseVector3 *unaff_EDI;
  longdouble lVar17;
  undefined4 uVar18;
  BFPlayer *pBVar19;
  float local_1a8;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  BaseMatrix4 local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if (param_1[0x79] == (BFPlayer)0x0) {
    return;
  }
  param_1[0x79] = (BFPlayer)0x0;
  if (param_2) {
    iVar4 = *(int *)this;
    uVar18 = 5;
  }
  else {
    iVar4 = *(int *)this;
    uVar18 = 4;
  }
  (**(code **)(iVar4 + 0x68))(this,param_1,uVar18,0,0xffffffff,0xffffffff);
  if ((param_1[0x13c] == (BFPlayer)0x1) &&
     (iVar4 = (**(code **)(*(int *)param_1 + 0x48))(param_1),
     pBVar2 = ref2::world::IID_IItemContainerObject, *(int *)(this + 0x460) != iVar4)) {
    piVar15 = (int *)0x0;
    piVar6 = *(int **)(param_1 + 0x68);
    if (piVar6 != (int *)0x0) {
      piVar15 = (int *)(**(code **)(*piVar6 + 8))
                                 (piVar6,ref2::world::IID_IItemContainerObject,param_1,param_1);
      unaff_EDI = pBVar2;
    }
    uVar18 = (**(code **)(*piVar15 + 0x14))(piVar15,7);
    (**(code **)(*(int *)this + 0x44))(this,uVar18,param_1,piVar6,1);
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  pfVar5 = (float *)(**(code **)(**(int **)(iVar4 + 0x60) + 0x38))(*(int **)(iVar4 + 0x60));
  if (SQRT(pfVar5[2] * pfVar5[2] + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5) <= _DAT_08674ba8) {
    piVar6 = *(int **)(param_1 + 0x74);
    iVar4 = *piVar6;
    piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    uVar18 = (**(code **)(*piVar15 + 0x40))(piVar15);
    (**(code **)(iVar4 + 0x44))(piVar6,uVar18);
  }
  else {
    local_6c = 0;
    local_64 = 0;
    local_68 = 0x3f800000;
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
    iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pfVar7 = (float *)(**(code **)(**(int **)(iVar4 + 0x60) + 0x38))(*(int **)(iVar4 + 0x60));
    local_7c = *pfVar7 + *pfVar5;
    local_78 = pfVar7[1] + pfVar5[1];
    local_74 = pfVar7[2] + pfVar5[2];
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
    iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pfVar7 = (float *)(**(code **)(**(int **)(iVar4 + 0x60) + 0x38))(*(int **)(iVar4 + 0x60));
    local_8c = *pfVar5 - *pfVar7 * _DAT_08674bac;
    local_88 = pfVar5[1] - pfVar7[1] * _DAT_08674bac;
    local_84 = pfVar5[2] - _DAT_08674bac * pfVar7[2];
    unaff_EDI = (BaseVector3 *)&local_8c;
    ref2::calcLookAtMatrix<float>
              (local_5c,unaff_EDI,(BaseVector3 *)&local_7c,(BaseVector3 *)&local_6c);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x44))(*(int **)(param_1 + 0x74),local_5c);
  }
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (piVar6 = *(int **)(*(int *)(param_1 + 0x68) + 0x4c),
     iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6), iVar4 == ref2::world::CID_BFSoldierTemplate)) {
    unaff_EDI = *(BaseVector3 **)(param_1 + 0x68);
    uVar18 = (**(code **)(*(int *)unaff_EDI + 0x17c))(unaff_EDI);
    iVar4 = (**(code **)(*ref2::world::objectManager + 0x20))(ref2::world::objectManager,uVar18);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*ref2::world::objectManager + 0x24))
                        (ref2::world::objectManager,uVar18,0,0);
    }
    (**(code **)(**(int **)(param_1 + 0x68) + 0x178))(*(int **)(param_1 + 0x68));
    if (iVar4 != 0) {
      iVar9 = *(int *)(param_1 + 0x68);
      iVar14 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      if (iVar9 != iVar14) {
        (**(code **)(*(int *)this + 0x54))(this,iVar4,iVar9,iVar9);
      }
    }
  }
  pIVar8 = (IObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  this_00 = *(BFSoldier **)(param_1 + 0x68);
  (**(code **)(*(int *)pIVar8 + 0x9c))(pIVar8,5,0);
  (**(code **)(*(int *)pIVar8 + 0x9c))(pIVar8,3,0);
  ref2::world::FreeCamera::setDeathCamera(*(FreeCamera **)(param_1 + 0x74),true,pIVar8);
  uVar18 = 0;
  pBVar19 = param_1;
  (**(code **)(*(int *)this + 0x70))(this,param_1,0);
  (**(code **)(*(int *)this + 0x6c))(this,param_1,*(undefined4 *)(param_1 + 0x74),1,0);
  pBVar16 = (BFSoldier *)this;
  if (((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) &&
     (iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
     iVar4 == ref2::world::CID_BFSoldierTemplate)) {
    uVar18 = 0xc4a4;
    pBVar19 = (BFPlayer *)0xc4a4;
    unaff_EDI = (BaseVector3 *)(**(code **)(*(int *)this_00 + 0x28))(this_00,0xc4a4,0xc4a4,iVar4);
    if ((unaff_EDI != (BaseVector3 *)0x0) &&
       (cVar3 = (**(code **)(*(int *)unaff_EDI + 200))(unaff_EDI), cVar3 == '\0')) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      pBVar16 = *(BFSoldier **)this;
      uVar18 = 0;
      pBVar19 = (BFPlayer *)0xffffffff;
      lVar17 = (longdouble)
               (**(code **)(*(int *)unaff_EDI + 0x1c))
                         (unaff_EDI,extraout_ECX,extraout_ECX,0xffffffff,0xffffffff,0xffffffff,0,0,0
                          ,0xffffffff,0,1);
      (**(code **)(pBVar16 + 0x15c))(this,this_00,(float)(lVar17 + (longdouble)_DAT_08674b9c));
    }
    uVar13 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((char)uVar13 == '\0') {
      pBVar19 = (BFPlayer *)0x0;
      ref2::world::BFSoldier::setFirstPerson(this_00,false);
      uVar18 = uVar13;
    }
  }
  piVar6 = ref2::world::playerManager;
  if (this[0x201] == (GameServer)0x1) {
    local_1a8 = *(float *)(this + 0x208);
    if (*(float *)(this + 0x210) < local_1a8) {
      fVar1 = *(float *)(this + 0x214);
    }
    else {
      fVar1 = *(float *)(this + 0x214);
      local_1a8 = *(float *)(this + 0x20c) + fVar1 + local_1a8;
    }
    local_1a8 = ROUND((float)*(int *)(param_1 + 400) * *(float *)(this + 0x4d4)) *
                (fVar1 + *(float *)(this + 0x210)) + local_1a8;
    *(undefined4 *)(param_1 + 400) = 0;
    puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))(piVar6,pBVar19,uVar18);
    unaff_EDI = *(BaseVector3 **)*puVar11;
    if (unaff_EDI != (BaseVector3 *)*puVar11) {
      do {
        this_00 = (BFSoldier *)getBFPlayer(*(IPlayer **)(unaff_EDI + 8));
        pBVar16 = *(BFSoldier **)(this_00 + 0x188);
        pBVar12 = (BFSoldier *)(**(code **)(*(int *)param_1 + 0x48))(param_1);
        if (pBVar16 == pBVar12) {
          *(uint *)(this_00 + 0x188) = (uint)(byte)this_00[0x188];
        }
        unaff_EDI = *(BaseVector3 **)unaff_EDI;
      } while (unaff_EDI != (BaseVector3 *)*puVar11);
    }
  }
  else {
    local_1a8 = *(float *)(this + 0x204);
    pBVar16 = (BFSoldier *)this;
  }
  fVar1 = _DAT_08674600;
  if ((local_1a8 <= _DAT_08674600) && (fVar1 = 0.0, 0.0 <= local_1a8)) {
    fVar1 = local_1a8;
  }
  local_1a8 = fVar1;
  *(float *)(param_1 + 0x8c) = local_1a8;
  iVar4 = *(int *)(this + 0x10);
  if ((iVar4 == 2) || (iVar4 == 4)) {
    if ((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) {
      if (*(int *)(setup + 0x15c) == 0) {
        uVar18 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
        if ((char)uVar18 == '\0') {
          iVar4 = (**(code **)(*(int *)ref2::world::scoreManager + 0x10))
                            (ref2::world::scoreManager,*(undefined4 *)(param_1 + 0x7c),uVar18,uVar18
                            );
          iVar4 = *(int *)(iVar4 + 0x48);
          unaff_EDI = ref2::world::scoreManager;
          pTVar10 = (TeamScore *)
                    (**(code **)(*(int *)ref2::world::scoreManager + 0x10))
                              (ref2::world::scoreManager,*(undefined4 *)(param_1 + 0x7c));
          pBVar16 = (BFSoldier *)(iVar4 - *(int *)(this + 0x1fc));
          pBVar19 = (BFPlayer *)pBVar16;
          ref2::world::TeamScore::setTickets(pTVar10,(int)pBVar16);
          goto LAB_08154c72;
        }
        uVar18 = *(undefined4 *)(param_1 + 0x7c);
        iVar4 = *(int *)ref2::world::scoreManager;
        pBVar16 = (BFSoldier *)param_1;
      }
      else {
        uVar18 = *(undefined4 *)(param_1 + 0x7c);
        iVar4 = *(int *)ref2::world::scoreManager;
        this_00 = pBVar16;
      }
      unaff_EDI = ref2::world::scoreManager;
      pTVar10 = (TeamScore *)
                (**(code **)(iVar4 + 0x10))(ref2::world::scoreManager,uVar18,this_00,this_00);
      pBVar19 = (BFPlayer *)0x1;
      ref2::world::TeamScore::subTicket(pTVar10,1);
    }
  }
  else if (((iVar4 == 5) && (pBVar16 = (BFSoldier *)this, *(int *)(this + 0x58) != 2)) &&
          (*(int *)(this + 0x58) != 5)) {
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == *(int *)(ref2::world::objectiveManager + 0x24)) {
      if (*(char *)(ref2::world::objectiveManager + 0x28) == '\0') goto LAB_08154c72;
      iVar9 = *(int *)(&DAT_086c94dc + iVar4 * 4);
    }
    else {
      if (*(char *)(ref2::world::objectiveManager + 0x29) == '\0') goto LAB_08154c72;
      iVar9 = *(int *)(&DAT_086c94dc + iVar4 * 4);
    }
    *(int *)(&DAT_086c94dc + iVar4 * 4) = iVar9 - *(int *)(this + 0x1fc);
  }
LAB_08154c72:
  if ((this[100] == (GameServer)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), piVar6 = ai::IBotManager::instance,
     cVar3 == '\0')) {
    if ((*(int *)(this + 0x58) != 2) &&
       ((*(int *)(this + 0x58) != 5 && (this[0x1d0] != (GameServer)0x0)))) {
      iVar9 = (**(code **)(*ref2::world::playerManager + 0x5c))
                        (ref2::world::playerManager,1,pBVar16,pBVar16);
      iVar4 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,2);
      iVar9 = iVar9 - iVar4;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (1 < iVar9) {
        iVar4 = *(int *)this;
        uVar18 = (**(code **)(*ref2::world::playerManager + 0x60))
                           (ref2::world::playerManager,*(undefined4 *)(this + 700),
                            *(undefined4 *)(this + 0x2c0),unaff_EDI);
        (**(code **)(iVar4 + 0x144))(this,param_1,uVar18);
      }
    }
  }
  else {
    iVar4 = *ai::IBotManager::instance;
    uVar18 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    (**(code **)(iVar4 + 0x30))(piVar6,uVar18);
    if ((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) {
      iVar4 = 0;
      for (puVar11 = (undefined4 *)**(undefined4 **)(this + 0x478);
          puVar11 != *(undefined4 **)(this + 0x478); puVar11 = (undefined4 *)*puVar11) {
        iVar4 = iVar4 + 1;
      }
      if (((uint)(iVar4 + *(int *)(this + 0x1c)) < *(uint *)(this + 0x18)) &&
         (iVar4 = *(int *)(param_1 + 0x7c),
         iVar9 = (**(code **)(*ref2::world::playerManager + 0x60))
                           (ref2::world::playerManager,*(undefined4 *)(this + 700),
                            *(undefined4 *)(this + 0x2c0),pBVar19), piVar6 = ai::IAIMain::instance,
         iVar4 != iVar9)) {
        iVar4 = *ai::IAIMain::instance;
        uVar18 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        (**(code **)(iVar4 + 0x18))(piVar6,uVar18);
        iVar4 = *(int *)(this + 0x478);
        piVar6 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
        if (piVar6 != (int *)0xfffffff8) {
          piVar6[2] = (int)param_1;
        }
        *piVar6 = iVar4;
        piVar6[1] = *(int *)(iVar4 + 4);
        **(undefined4 **)(iVar4 + 4) = piVar6;
        *(int **)(iVar4 + 4) = piVar6;
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
  }
  return;
}


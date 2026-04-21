// Original: toggleEntryPoint
// Cleaned: toggleEntryPoint
// Address: 0x08155EE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::toggleEntryPoint(dice::bf::BFPlayer*, bool) */

void __thiscall
dice::bf::GameServer::toggleEntryPoint(GameServer *this,BFPlayer *param_1,bool param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  IObject *this_00;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  PlayerControlObject *pPVar7;
  float *pfVar8;
  int *piVar9;
  Pos3 *pPVar10;
  ICompositeObject *pIVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *pfVar12;
  undefined8 uVar13;
  IPlayerControlObject **ppIVar14;
  undefined1 uVar15;
  float fVar16;
  undefined1 uVar17;
  PlayerControlObject *pPVar18;
  int *local_5c;
  IPlayerControlObject *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((float)_mWorldTime - *(float *)(param_1 + 0x98) < 1.0) {
    return;
  }
  this_00 = (IObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (this_00 != (IObject *)*(PlayerControlObject **)(param_1 + 0x68)) {
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c));
    if (iVar4 != ref2::world::CID_PlayerControlObjectTemplate) {
      return;
    }
    uVar5 = ref2::world::PlayerControlObject::isAllowedToExit((PlayerControlObject *)this_00);
    if ((char)uVar5 == '\0') {
      return;
    }
    cVar3 = (**(code **)(*(int *)this + 0x70))(this,param_1,0,uVar5);
    if (cVar3 == '\0') {
      return;
    }
    *(float *)(param_1 + 0x98) = (float)_mWorldTime;
    iVar6 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pPVar7 = (PlayerControlObject *)
             (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(*(int **)(iVar6 + 0x4c));
    if (pPVar7 != ref2::world::CID_BFSoldierTemplate) {
      return;
    }
    iVar6 = ref2::world::getRootParent((ICompositeObject *)this_00);
    piVar9 = *(int **)(iVar6 + 0x60);
    if (piVar9 == (int *)0x0) {
      return;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    piVar1 = *(int **)(iVar6 + 0x60);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c));
    if (iVar6 == iVar4) {
      pfVar12 = &local_3c;
      fVar16 = *(float *)(*(int *)(this_00 + 0x4c) + 0x23c);
      pfVar8 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
      local_3c = *pfVar8 * fVar16;
      local_38 = pfVar8[1] * fVar16;
      local_34 = fVar16 * pfVar8[2];
      uVar5 = extraout_ECX_00;
    }
    else {
      pfVar12 = &local_4c;
      pfVar8 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
      local_3c = *pfVar8 * _DAT_08674bb0;
      local_38 = pfVar8[1] * _DAT_08674bb0;
      local_34 = _DAT_08674bb0 * pfVar8[2];
      uVar5 = extraout_ECX;
    }
    local_4c = local_3c;
    local_48 = local_38;
    local_44 = local_34;
    (**(code **)(*piVar1 + 0x40))(piVar1,pfVar12,uVar5,uVar5);
    return;
  }
  piVar9 = *(int **)(this_00 + 0x4c);
  pPVar7 = (PlayerControlObject *)this_00;
  if (((piVar9 != (int *)0x0) &&
      (pPVar7 = (PlayerControlObject *)(**(code **)(*piVar9 + 0xc))(piVar9),
      pPVar7 == ref2::world::CID_BFSoldierTemplate)) &&
     (pPVar7 = (PlayerControlObject *)
               ref2::world::BFSoldier::isNotFireingOrHaveRecoil((BFSoldier *)this_00),
     (char)pPVar7 == '\0')) {
    return;
  }
  local_5c = (int *)0x0;
  local_50 = (IPlayerControlObject *)0x0;
  if (this[100] == (GameServer)0x0) {
LAB_081562c4:
    ppIVar14 = &local_50;
    uVar5 = 0;
    uVar17 = 1;
    iVar4 = *(int *)(param_1 + 0x7c);
    fVar16 = 3.0;
    pPVar18 = pPVar7;
    piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pPVar10 = (Pos3 *)(**(code **)(*piVar9 + 0x38))(piVar9);
    piVar9 = (int *)ref2::world::BFfindEntryPoint
                              (pPVar10,fVar16,iVar4,(bool)uVar17,ppIVar14,SUB41(uVar5,0));
    if (piVar9 == (int *)0x0) goto LAB_08156226;
    local_5c = (int *)(**(code **)(*piVar9 + 0x48))(piVar9,uVar5,pPVar7,pPVar18);
  }
  else {
    uVar13 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    pPVar7 = (PlayerControlObject *)uVar13;
    if ((char)uVar13 == '\0') goto LAB_081562c4;
    if (param_2) {
      uVar15 = 0;
      ppIVar14 = (IPlayerControlObject **)0x0;
      uVar17 = 0;
      iVar4 = *(int *)(param_1 + 0x7c);
      fVar16 = 15.0;
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      pPVar10 = (Pos3 *)(**(code **)(*piVar9 + 0x38))(piVar9);
      local_5c = (int *)ref2::world::BFfindEntryPoint
                                  (pPVar10,fVar16,iVar4,(bool)uVar17,ppIVar14,(bool)uVar15);
    }
    else {
      this_00 = (IObject *)
                (**(code **)(*ai::IBotManager::instance + 0x3c))
                          (ai::IBotManager::instance,param_1,uVar5,uVar5);
      if (this_00 != (IObject *)0x0) {
        uVar17 = 0;
        fVar16 = 15.0;
        piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        pPVar10 = (Pos3 *)(**(code **)(*piVar9 + 0x38))(piVar9);
        local_5c = (int *)ref2::world::validateBFEntryPoint(this_00,pPVar10,fVar16,(bool)uVar17);
      }
    }
  }
  if (local_5c != (int *)0x0) {
    pIVar11 = (ICompositeObject *)
              (**(code **)(*local_5c + 8))
                        (local_5c,ref2::world::IID_IPlayerObject,local_5c,local_5c);
    piVar9 = (int *)ref2::world::getRootParent(pIVar11);
    if (piVar9 == (int *)0x0) {
      return;
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 8))
                              (piVar9,ref2::world::IID_ICompositeObject,this_00,this_00);
    while (piVar1 = piVar9, piVar1 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_IPlayerControlObject,piVar1,piVar1);
      if (piVar9 != (int *)0x0) goto LAB_081561ad;
      piVar2 = (int *)piVar1[0x14];
      piVar9 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar9 = (int *)(**(code **)(*piVar2 + 8))
                                  (piVar2,ref2::world::IID_ICompositeObject,piVar1,piVar1);
      }
    }
    piVar9 = (int *)0x0;
LAB_081561ad:
    iVar4 = *(int *)(param_1 + 0x7c);
    iVar6 = (**(code **)(*piVar9 + 0x74))(piVar9);
    if ((iVar4 != iVar6) && (iVar6 = (**(code **)(*piVar9 + 0x74))(piVar9), iVar6 != 0)) {
      return;
    }
    uVar5 = 0;
    if (local_5c != (int *)0x0) {
      uVar5 = (**(code **)(*local_5c + 8))(local_5c,ref2::world::IID_IPlayerObject,iVar4,iVar4);
    }
    cVar3 = (**(code **)(*(int *)this + 0x6c))(this,param_1,uVar5,0,0);
    if (cVar3 == '\0') {
      return;
    }
    *(float *)(param_1 + 0x98) = (float)_mWorldTime;
    return;
  }
LAB_08156226:
  if (((this[100] != (GameServer)0x0) && (local_50 != (IPlayerControlObject *)0x0)) &&
     ((cVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar3 == '\0' &&
      ((piVar9 = (int *)(**(code **)(*(int *)local_50 + 0xc))(local_50), piVar9 != (int *)0x0 &&
       (cVar3 = (**(code **)(*piVar9 + 0x5c))(piVar9), cVar3 != '\0')))))) {
    (**(code **)(*ai::IBotManager::instance + 0x40))(ai::IBotManager::instance,param_1,piVar9);
  }
  return;
}


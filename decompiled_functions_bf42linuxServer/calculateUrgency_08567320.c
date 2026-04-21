// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08567320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBChangeLandingCraft::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble
dice::bf::ai::BBChangeLandingCraft::calculateUrgency(Bot *param_1,bool param_2,float param_3)

{
  AIRadio *pAVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  EVP_PKEY_CTX *pEVar9;
  int *piVar10;
  Information *pIVar11;
  Pos3 *pPVar12;
  AIPlayer *this;
  uint uVar13;
  int iVar14;
  AIObjectPhysical *this_00;
  Information *pIVar15;
  AIObjectUnit *this_01;
  int *piVar16;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  AILandingZoneManager *this_02;
  bool bVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  undefined8 uVar21;
  undefined3 in_stack_00000009;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  char local_1ed;
  Information *local_1dc;
  float local_1d4;
  float local_1d0;
  EVP_PKEY_CTX *local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a0 [5];
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_17c;
  float local_178;
  float local_174;
  void *local_3c [11];
  
  if (param_3._0_1_ == '\0') {
    iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x1c)) = uVar2;
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    fVar23 = *(float *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
    goto LAB_085673a2;
  }
  local_3c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_3c[0] = local_3c[0];
  *(void **)((int)local_3c[0] + 4) = local_3c[0];
  lVar18 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
  if (lVar18 <= (longdouble)0) {
    lVar19 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
    lVar18 = (longdouble)0;
    if (lVar19 <= lVar18) {
      lVar18 = (longdouble)_DAT_086648e8;
      local_1d0 = _DAT_086648e8;
    }
    else {
      local_1d0 = 1.0;
    }
    local_1d4 = (float)lVar18;
  }
  else {
    lVar18 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
    if ((longdouble)0 < lVar18) {
      lVar18 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
      lVar19 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
      lVar20 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
      local_1d0 = (float)(lVar20 / (longdouble)(float)(lVar19 + (longdouble)(float)lVar18));
      lVar20 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
      local_1d4 = (float)(lVar20 / (longdouble)(float)(lVar19 + (longdouble)(float)lVar18));
    }
    else {
      local_1d0 = 0.0;
      local_1d4 = 1.0;
    }
  }
  iVar4 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
  local_1c8 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
  if ((((uint)local_1c8 & 0xffff) == 0) ||
     (iVar8 = *informationManager + ((uint)local_1c8 & 0xffff) * 8,
     (uint)*(ushort *)(iVar8 + -2) != (uint)local_1c8 >> 0x10)) {
    local_1dc = (Information *)0x0;
  }
  else {
    local_1dc = *(Information **)(iVar8 + -8);
  }
  cVar3 = (**(code **)(*(int *)_param_2 + 0x74))(_param_2,param_1[4]);
  uVar7 = extraout_EDX;
  if ((cVar3 == '\0') ||
     (cVar3 = (**(code **)(*(int *)_param_2 + 0x70))(_param_2), uVar7 = extraout_EDX_00,
     cVar3 == '\0')) {
LAB_085674a6:
    local_1b8 = 1.0;
  }
  else {
    uVar21 = (**(code **)(*(int *)_param_2 + 0x50))(_param_2,param_1[4]);
    uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if (*(int **)*(int *)uVar21 != (int *)*(int *)uVar21) goto LAB_085674a6;
    uVar21 = (**(code **)(*(int *)_param_2 + 0xe4))(_param_2);
    uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
    local_1b8 = *(float *)((int)uVar21 + 8);
  }
  pfVar5 = (float *)(**(code **)(*IAIEnvironment::instance + 0x3c))
                              (IAIEnvironment::instance,_param_2,uVar7,uVar7);
  pfVar6 = (float *)(**(code **)(*IAIEnvironment::instance + 0x38))
                              (IAIEnvironment::instance,_param_2);
  cVar3 = (**(code **)(**(int **)(local_1dc + 0x20) + 0x6c))(*(int **)(local_1dc + 0x20));
  piVar10 = informationManager;
  if (cVar3 == '\0') {
    iVar8 = (**(code **)(**(int **)(local_1dc + 0x20) + 0x8c))(*(int **)(local_1dc + 0x20));
    if (iVar8 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      piVar16 = (int *)(**(code **)(**(int **)(local_1dc + 0x20) + 0x8c))
                                 (*(int **)(local_1dc + 0x20));
      uVar13 = (**(code **)(*piVar16 + 0x58))(piVar16,iVar4);
    }
    iVar8 = *piVar10;
    if (((uVar13 & 0xffff) == 0) ||
       (iVar8 = iVar8 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar13 >> 0x10)) {
      pIVar15 = (Information *)0x0;
    }
    else {
      pIVar15 = *(Information **)(iVar8 + -8);
    }
    iVar14 = 0;
    if (pIVar15 != (Information *)0xffffffdc) {
      iVar14 = *(int *)(pIVar15 + 0x30);
    }
    piVar10 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
    this_01 = (AIObjectUnit *)(**(code **)(*piVar10 + 0x98))(piVar10,3,iVar8,iVar8);
    cVar3 = AIObjectUnit::isOccupied(this_01);
    if (cVar3 == '\0') {
      uVar13 = *(uint *)(local_1dc + 4);
      fVar23 = _DAT_086648e8;
      if (((uVar13 & 0x40) == 0) && (fVar23 = _DAT_08674bac, (uVar13 & 0x20) == 0)) {
        if ((uVar13 & 0x10) != 0) {
          local_1c0 = _DAT_08674bac;
          local_1bc = _DAT_086727d0;
        }
      }
      else {
        local_1c0 = fVar23;
        local_1bc = 1.0;
      }
    }
    else {
      local_1c0 = 1.0;
      local_1bc = 0.25;
      uVar13 = *(uint *)(local_1dc + 4);
    }
  }
  else {
    local_1bc = 1.0;
    local_1c0 = 1.0;
    uVar13 = *(uint *)(local_1dc + 4);
    pIVar15 = local_1dc;
  }
  pAVar1 = AIRadio::m_instance;
  if ((uVar13 & 0x40) == 0) {
    uVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    uVar22 = 0x2a;
  }
  else {
    uVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    uVar22 = 0x35;
  }
  lVar19 = (longdouble)AIRadio::getMessageStrength(pAVar1,uVar22,uVar7);
  lVar18 = (longdouble)_DAT_0866ebd4;
  local_1b0 = 0.0;
  local_1a0[0] = (**(code **)(**(int **)(pIVar15 + 0x20) + 0x88))(*(int **)(pIVar15 + 0x20));
  iVar8 = (**(code **)(**(int **)(local_1dc + 0x20) + 0x8c))(*(int **)(local_1dc + 0x20));
  pIVar11 = pIVar15;
  if (iVar8 == 0) {
    pEVar9 = (EVP_PKEY_CTX *)0xffffffff;
  }
  else {
    piVar10 = (int *)(**(code **)(**(int **)(local_1dc + 0x20) + 0x8c))(*(int **)(local_1dc + 0x20))
    ;
    pEVar9 = (EVP_PKEY_CTX *)(**(code **)(*piVar10 + 0x58))(piVar10,iVar4);
  }
  while (pIVar11 != (Information *)0x0) {
    bVar17 = local_1dc == pIVar11;
    lVar20 = (longdouble)
             calculateVehicleUrgency
                       (_param_2,pIVar11,pfVar6,pfVar5,!bVar17,local_1dc,local_1d0,local_1d4,iVar4);
    if (bVar17) {
      lVar20 = lVar20 * (longdouble)local_1c0;
      uVar7 = extraout_ECX;
    }
    else {
      cVar3 = (**(code **)(**(int **)(pIVar11 + 0x20) + 0x6c))(*(int **)(pIVar11 + 0x20));
      uVar7 = extraout_ECX_03;
      if (cVar3 == '\0') {
        lVar20 = (longdouble)(float)lVar20 * (longdouble)_DAT_08674bac;
      }
      else {
        lVar20 = (longdouble)(float)lVar20 * (longdouble)local_1bc;
      }
    }
    lVar20 = lVar20 * (longdouble)local_1b8 * (longdouble)(float)(lVar18 - lVar19);
    if (bVar17) {
      local_1b4 = (float)lVar20;
    }
    if ((longdouble)local_1b0 < lVar20) {
      local_1b0 = (float)lVar20;
      local_1c8 = pEVar9;
    }
    piVar10 = (int *)(**(code **)(**(int **)(pIVar15 + 0x20) + 0x78))
                               (*(int *)(pIVar15 + 0x20),local_1a0,uVar7,uVar7);
    if (piVar10 == (int *)0x0) {
      pEVar9 = (EVP_PKEY_CTX *)0xffffffff;
    }
    else {
      pEVar9 = (EVP_PKEY_CTX *)(**(code **)(*piVar10 + 0x58))(piVar10,iVar4,pIVar11,pIVar11);
    }
    if ((((uint)pEVar9 & 0xffff) == 0) ||
       (iVar8 = *informationManager + ((uint)pEVar9 & 0xffff) * 8,
       (uint)*(ushort *)(iVar8 + -2) != (uint)pEVar9 >> 0x10)) {
      pIVar11 = (Information *)0x0;
    }
    else {
      pIVar11 = *(Information **)(iVar8 + -8);
    }
  }
  local_18c = 0;
  local_188 = 0;
  local_184 = 0;
  bVar17 = ((byte)pIVar15[4] & 0x10) == 0;
  pfVar5 = (float *)(**(code **)(*(int *)local_1dc + 0x1c))(local_1dc);
  this_02 = AILandingZoneManager::m_instance;
  pPVar12 = (Pos3 *)(**(code **)(*(int *)pIVar15 + 0x1c))(pIVar15);
  local_1ed = AILandingZoneManager::isInsideLandingZone(this_02,pPVar12);
  iVar4 = extraout_ECX_00;
  if (bVar17) {
    this_02 = (AILandingZoneManager *)0x0;
    if ((local_1ed != '\0') && (((byte)pIVar15[0x10] & 1) != 0)) {
      piVar10 = (int *)0x0;
      if (pIVar15 != (Information *)0xffffffdc) {
        piVar10 = *(int **)(pIVar15 + 0x24);
      }
      cVar3 = (**(code **)(*piVar10 + 0x4c))(piVar10,&local_18c,0,0);
      iVar4 = extraout_ECX_01;
      if (cVar3 != '\0') {
        this_02 = (AILandingZoneManager *)0x1;
      }
    }
    local_1ed = (char)this_02;
  }
  if (local_1ed != '\0') {
    piVar10 = (int *)0x0;
    if (pIVar15 != (Information *)0xffffffdc) {
      piVar10 = *(int **)(pIVar15 + 0x2c);
    }
    if (bVar17) {
      lVar18 = (longdouble)(**(code **)(*piVar10 + 0x1c))(piVar10);
      local_1ed = lVar18 < (longdouble)_DAT_08674bc4;
    }
    piVar10 = informationManager;
    this = (AIPlayer *)(**(code **)(*(int *)_param_2 + 0xb4))(_param_2);
    this_02 = (AILandingZoneManager *)AIPlayer::getSoldier(this);
    iVar4 = *(int *)this_02;
    uVar7 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
    uVar13 = (**(code **)(iVar4 + 0x58))(this_02,uVar7);
    iVar4 = *piVar10;
    if (((uVar13 & 0xffff) == 0) ||
       (iVar4 = iVar4 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar13 >> 0x10)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar4 + -8);
    }
    if (((local_1ed != '\0') && (iVar8 != 0)) && ((*(uint *)(iVar8 + 0x10) >> 2 & 1) != 0)) {
      iVar4 = 0;
      if (iVar8 != -0x24) {
        iVar4 = *(int *)(iVar8 + 0x2c);
      }
      local_1ac = 0;
      local_1a8 = 0;
      fVar23 = pfVar5[2];
      local_17c = *pfVar5;
      local_178 = pfVar5[1];
      fVar24 = fVar23;
      local_174 = fVar23;
      ref2::vec3ToVec2XZ((Vec3 *)&local_17c,(Vec2 *)&local_1ac);
      piVar10 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
      iVar4 = (**(code **)(*piVar10 + 0x98))(piVar10,2,fVar23,fVar24);
      this_02 = *(AILandingZoneManager **)(*(int *)(iVar4 + 0x14) + 4);
      local_1ed = (**(code **)(*IAIPathfinding::instance + 0x78))
                            (IAIPathfinding::instance,this_02,(Vec2 *)&local_1ac);
      iVar4 = extraout_ECX_02;
    }
  }
  piVar10 = IAIEnvironment::instance;
  if ((bVar17) && (((byte)pIVar15[6] & 0x40) == 0)) {
    local_17c = 0.0;
    local_178 = 0.0;
    local_174 = 0.0;
    lVar18 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0xb4))
                       (IAIEnvironment::instance,*pfVar5,pfVar5[2],iVar4);
    lVar19 = (longdouble)(**(code **)(*piVar10 + 0x9c))(piVar10,*pfVar5,pfVar5[2]);
    if ((longdouble)(float)lVar18 <= lVar19 + (longdouble)_DAT_08674bc4) {
      (**(code **)(*piVar10 + 0xa8))(piVar10,*pfVar5,pfVar5[2],&local_17c);
      if (local_1ed == '\0') {
        iVar4 = (**(code **)(*(int *)pIVar15 + 0x28))(pIVar15);
        fVar23 = local_174 * *(float *)(iVar4 + 0x18) +
                 local_178 * *(float *)(iVar4 + 0x14) + local_17c * *(float *)(iVar4 + 0x10);
        goto LAB_08567c53;
      }
LAB_08567c37:
      this_02 = (AILandingZoneManager *)0x1;
    }
    else {
      (**(code **)(*piVar10 + 0xa8))(piVar10,*pfVar5,pfVar5[2],&local_17c);
      if (local_1ed != '\0') goto LAB_08567c37;
      iVar4 = (**(code **)(*(int *)pIVar15 + 0x28))(pIVar15);
      fVar23 = *(float *)(iVar4 + 0x14);
LAB_08567c53:
      this_02 = (AILandingZoneManager *)0x0;
      if (fVar23 < _DAT_086b6770) goto LAB_08567c37;
    }
    local_1ed = (char)this_02;
  }
  if (local_1ed == '\0') {
    pEVar9 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
    if (local_1c8 == pEVar9) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                        (*(undefined4 *)(param_1 + 0xc),_param_2,this_02,this_02);
      iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x1c)) = uVar2;
      (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
      iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 4) = 0xffffffff;
      iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
    }
    else {
      iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      iVar4 = *(int *)(param_1 + 0x1c);
      iVar14 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(bool *)(iVar8 + iVar4) = *(EVP_PKEY_CTX **)(*(int *)(param_1 + 8) + iVar14 * 4) != local_1c8
      ;
      iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(EVP_PKEY_CTX **)(*(int *)(param_1 + 8) + iVar4 * 4) = local_1c8;
      BBPChangeLandingCraft::init(*(BBPChangeLandingCraft **)(param_1 + 0xc),local_1c8);
      iVar4 = (**(code **)(*(int *)_param_2 + 0x18c))(_param_2);
      iVar8 = (**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
      if (iVar4 == iVar8) {
        iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0x40c00000;
      }
      else {
        if (local_1b4 <= 0.0) {
          iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
          local_1b0 = local_1b0 * _DAT_086648e8;
          iVar4 = *(int *)(param_1 + 0x14);
        }
        else {
          iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
          iVar4 = *(int *)(param_1 + 0x14);
          local_1b0 = (local_1b0 * _DAT_086648e8) / local_1b4;
        }
        lVar18 = (longdouble)DecleiningSlopeCurve::calculate(local_1b0);
        *(float *)(iVar4 + iVar8 * 4) = (float)(lVar18 * (longdouble)_DAT_08674604);
      }
    }
  }
  else {
    iVar8 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar14 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(bool *)(iVar8 + iVar4) = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4) != -1;
    iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 4) = 0xffffffff;
    BBPChangeLandingCraft::init(*(BBPChangeLandingCraft **)(param_1 + 0xc),local_1c8);
    this_00 = (AIObjectPhysical *)
              (**(code **)(**(int **)(pIVar15 + 0x20) + 0x98))(*(int **)(pIVar15 + 0x20),1);
    BotMain::resetAllControls((BotMain *)_param_2,true,true,true);
    if ((local_1dc == pIVar15) &&
       (cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00), cVar3 != '\0')) {
      iVar4 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
      AIObjectPhysical::disablePhysics(this_00,iVar4);
    }
    iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0x40800000;
  }
  iVar4 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
  fVar23 = *(float *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
LAB_085673a2:
  return (longdouble)fVar23;
}


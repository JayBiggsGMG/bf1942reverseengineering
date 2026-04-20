// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08568260


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBChangeTeleport::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble dice::bf::ai::BBChangeTeleport::calculateUrgency(Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  AIRadio *pAVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  EVP_PKEY_CTX *pEVar12;
  Information *pIVar13;
  int iVar14;
  uint uVar15;
  Information *pIVar16;
  AIObjectUnit *this;
  int *piVar17;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte bVar18;
  int *unaff_EBX;
  uint unaff_EDI;
  bool bVar19;
  longdouble lVar20;
  longdouble lVar21;
  longdouble extraout_ST0;
  longdouble lVar22;
  undefined8 uVar23;
  undefined3 in_stack_00000009;
  undefined4 uVar24;
  Information *local_1c4;
  float local_1bc;
  float local_1b8;
  EVP_PKEY_CTX *local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined1 local_190 [340];
  void *local_3c [11];
  
  if (param_3._0_1_ == '\0') {
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = uVar3;
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    fVar1 = *(float *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
    goto LAB_085682e2;
  }
  local_3c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_3c[0] = local_3c[0];
  *(void **)((int)local_3c[0] + 4) = local_3c[0];
  lVar20 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
  if (lVar20 <= (longdouble)0) {
    lVar21 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
    lVar20 = (longdouble)0;
    if (lVar21 <= lVar20) {
      lVar20 = (longdouble)_DAT_086648e8;
      local_1b8 = _DAT_086648e8;
    }
    else {
      local_1b8 = 1.0;
    }
    local_1bc = (float)lVar20;
  }
  else {
    lVar20 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
    if ((longdouble)0 < lVar20) {
      lVar20 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
      lVar21 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
      lVar22 = (longdouble)(**(code **)(*(int *)_param_2 + 0x16c))(_param_2);
      local_1b8 = (float)(lVar22 / (longdouble)(float)(lVar21 + (longdouble)(float)lVar20));
      lVar22 = (longdouble)(**(code **)(*(int *)_param_2 + 0x168))(_param_2);
      local_1bc = (float)(lVar22 / (longdouble)(float)(lVar21 + (longdouble)(float)lVar20));
    }
    else {
      local_1b8 = 0.0;
      local_1bc = 1.0;
    }
  }
  iVar5 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
  uVar6 = (**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
  if ((uVar6 & 0xffff) == 0) {
LAB_085683c4:
    local_1c4 = (Information *)0x0;
  }
  else {
    iVar7 = *informationManager + (uVar6 & 0xffff) * 8;
    unaff_EDI = uVar6 >> 0x10;
    if (*(ushort *)(iVar7 + -2) != unaff_EDI) goto LAB_085683c4;
    local_1c4 = *(Information **)(iVar7 + -8);
  }
  iVar7 = (**(code **)(**(int **)(local_1c4 + 0x20) + 0x8c))(*(int **)(local_1c4 + 0x20));
  if (iVar7 != 0) {
    unaff_EBX = *(int **)(local_1c4 + 0x20);
    piVar11 = (int *)(**(code **)(*unaff_EBX + 0x8c))(unaff_EBX);
    (**(code **)(*piVar11 + 0x58))(piVar11,iVar5);
  }
  cVar4 = (**(code **)(*(int *)_param_2 + 0x74))(_param_2,param_1[4],unaff_EDI,unaff_EDI);
  uVar10 = extraout_EDX;
  if ((cVar4 == '\0') ||
     (cVar4 = (**(code **)(*(int *)_param_2 + 0x70))(_param_2), uVar10 = extraout_EDX_00,
     cVar4 == '\0')) {
LAB_08568410:
    local_19c = 1.0;
  }
  else {
    uVar23 = (**(code **)(*(int *)_param_2 + 0x50))(_param_2,param_1[4],unaff_EBX,unaff_EBX);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if (*(int **)*(int *)uVar23 != (int *)*(int *)uVar23) goto LAB_08568410;
    uVar23 = (**(code **)(*(int *)_param_2 + 0xe4))(_param_2);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    local_19c = *(float *)((int)uVar23 + 8);
  }
  pfVar8 = (float *)(**(code **)(*IAIEnvironment::instance + 0x3c))
                              (IAIEnvironment::instance,_param_2,uVar10,uVar10);
  pfVar9 = (float *)(**(code **)(*IAIEnvironment::instance + 0x38))
                              (IAIEnvironment::instance,_param_2);
  local_1b0 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
  cVar4 = (**(code **)(**(int **)(local_1c4 + 0x20) + 0x6c))(*(int **)(local_1c4 + 0x20));
  piVar11 = informationManager;
  if (cVar4 == '\0') {
    iVar7 = (**(code **)(**(int **)(local_1c4 + 0x20) + 0x8c))(*(int **)(local_1c4 + 0x20));
    if (iVar7 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      piVar17 = (int *)(**(code **)(**(int **)(local_1c4 + 0x20) + 0x8c))
                                 (*(int **)(local_1c4 + 0x20));
      uVar6 = (**(code **)(*piVar17 + 0x58))(piVar17,iVar5);
    }
    if (((uVar6 & 0xffff) == 0) ||
       (iVar7 = *piVar11 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar6 >> 0x10)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + -8);
    }
    iVar14 = 0;
    if (iVar7 != -0x24) {
      iVar14 = *(int *)(iVar7 + 0x30);
    }
    piVar11 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
    this = (AIObjectUnit *)(**(code **)(*piVar11 + 0x98))(piVar11,3,iVar14,iVar14);
    cVar4 = AIObjectUnit::isOccupied(this);
    if (cVar4 != '\0') {
      local_1a0 = _DAT_086648e8;
      goto LAB_08568492;
    }
    uVar6 = *(uint *)(local_1c4 + 4);
    if ((uVar6 & 0x40) == 0) {
      if ((uVar6 & 0x20) == 0) {
        if ((uVar6 & 0x10) != 0) {
          local_1a0 = _DAT_086727d0;
          local_1a4 = _DAT_086648e8;
          goto LAB_08568c35;
        }
      }
      else {
        local_1a8 = _DAT_086648e8;
        local_1a0 = 1.0;
        local_1a4 = _DAT_08674bb0;
      }
    }
    else {
      local_1a0 = 1.0;
      local_1a4 = _DAT_08683f28;
LAB_08568c35:
      local_1a8 = _DAT_086648e8;
    }
  }
  else {
    local_1a0 = 1.0;
LAB_08568492:
    local_1a8 = 1.0;
    uVar6 = *(uint *)(local_1c4 + 4);
    local_1a4 = _DAT_086648e8;
  }
  pAVar2 = AIRadio::m_instance;
  if ((uVar6 & 0x40) == 0) {
    uVar10 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    uVar24 = 0x2a;
  }
  else {
    uVar10 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    uVar24 = 0x35;
  }
  lVar21 = (longdouble)AIRadio::getMessageStrength(pAVar2,uVar24,uVar10);
  lVar20 = (longdouble)_DAT_0866ebd4;
  cVar4 = (**(code **)(**(int **)(local_1c4 + 0x20) + 0x6c))(*(int **)(local_1c4 + 0x20));
  if (cVar4 == '\0') {
    iVar7 = (**(code **)(**(int **)(local_1c4 + 0x20) + 0x8c))(*(int **)(local_1c4 + 0x20));
    if (iVar7 == 0) {
      local_1b0 = (EVP_PKEY_CTX *)0xffffffff;
    }
    else {
      piVar11 = (int *)(**(code **)(**(int **)(local_1c4 + 0x20) + 0x8c))
                                 (*(int **)(local_1c4 + 0x20));
      local_1b0 = (EVP_PKEY_CTX *)(**(code **)(*piVar11 + 0x58))(piVar11,iVar5);
    }
    if ((((uint)local_1b0 & 0xffff) == 0) ||
       (iVar7 = *informationManager + ((uint)local_1b0 & 0xffff) * 8,
       (uint)*(ushort *)(iVar7 + -2) != (uint)local_1b0 >> 0x10)) {
      pIVar16 = (Information *)0x0;
    }
    else {
      pIVar16 = *(Information **)(iVar7 + -8);
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    pIVar16 = local_1c4;
  }
  bVar18 = (byte)uVar6;
  uVar10 = calculateVehicleUrgency
                     (_param_2,pIVar16,pfVar9,pfVar8,(bool)(bVar18 ^ 1),local_1c4,local_1b8,
                      local_1bc,iVar5);
  if (bVar18 == 0) {
    local_194 = (float)extraout_ST0 * local_1a0;
  }
  else {
    local_194 = (float)(extraout_ST0 * (longdouble)local_1a8);
  }
  local_194 = local_194 * (float)(lVar20 - lVar21);
  fVar1 = local_194;
  if (bVar18 == 0) {
    local_194 = local_194 * local_19c;
    fVar1 = local_198;
  }
  local_198 = fVar1;
  piVar11 = (int *)(**(code **)(**(int **)(pIVar16 + 0x20) + 0x80))
                             (*(undefined4 *)(pIVar16 + 0x20),local_190,uVar10,uVar10);
  if (piVar11 == (int *)0x0) {
    pEVar12 = (EVP_PKEY_CTX *)0xffffffff;
  }
  else {
    pEVar12 = (EVP_PKEY_CTX *)(**(code **)(*piVar11 + 0x58))(piVar11,iVar5,uVar6,uVar6);
  }
  if ((((uint)pEVar12 & 0xffff) == 0) ||
     (iVar7 = *informationManager + ((uint)pEVar12 & 0xffff) * 8,
     (uint)*(ushort *)(iVar7 + -2) != (uint)pEVar12 >> 0x10)) {
    pIVar13 = (Information *)0x0;
  }
  else {
    pIVar13 = *(Information **)(iVar7 + -8);
  }
  while (pIVar13 != (Information *)0x0) {
    bVar19 = local_1c4 == pIVar13;
    uVar6 = (uint)bVar19;
    lVar22 = (longdouble)
             calculateVehicleUrgency
                       (_param_2,pIVar16,pfVar9,pfVar8,!bVar19,local_1c4,local_1b8,local_1bc,iVar5);
    fVar1 = local_1a4;
    if (bVar19) {
      fVar1 = local_1a8;
    }
    lVar22 = lVar22 * (longdouble)fVar1 * (longdouble)(float)(lVar20 - lVar21);
    if (bVar19) {
      local_198 = (float)lVar22;
    }
    else {
      lVar22 = lVar22 * (longdouble)local_19c;
    }
    if ((longdouble)local_194 < lVar22) {
      local_194 = (float)lVar22;
      local_1b0 = pEVar12;
    }
    piVar11 = (int *)(**(code **)(**(int **)(pIVar16 + 0x20) + 0x78))
                               (*(undefined4 *)(pIVar16 + 0x20),local_190,extraout_ECX,extraout_ECX)
    ;
    if (piVar11 == (int *)0x0) {
      pEVar12 = (EVP_PKEY_CTX *)0xffffffff;
    }
    else {
      pEVar12 = (EVP_PKEY_CTX *)(**(code **)(*piVar11 + 0x58))(piVar11,iVar5,piVar11,piVar11);
    }
    if ((((uint)pEVar12 & 0xffff) == 0) ||
       (iVar7 = *informationManager + ((uint)pEVar12 & 0xffff) * 8,
       (uint)*(ushort *)(iVar7 + -2) != (uint)pEVar12 >> 0x10)) {
      pIVar13 = (Information *)0x0;
    }
    else {
      pIVar13 = *(Information **)(iVar7 + -8);
    }
  }
  pEVar12 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
  if (local_1b0 == pEVar12) {
    uVar6 = (**(code **)(*(int *)_param_2 + 0x18c))(_param_2);
    uVar15 = (**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
    if (uVar6 != uVar15) goto LAB_085686fc;
    iVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar14 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(bool *)(iVar7 + iVar5) = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4) != -1;
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4) = 0xffffffff;
    BBPChangeTeleport::init(*(BBPChangeTeleport **)(param_1 + 0xc),local_1b0);
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0x40c00000;
  }
  else {
LAB_085686fc:
    pEVar12 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
    if (((local_1b0 != pEVar12) || (_DAT_08674ba8 <= local_1b8)) ||
       (iVar5 = (**(code **)(*(int *)_param_2 + 0xc))(_param_2), iVar5 == 0)) {
      pEVar12 = (EVP_PKEY_CTX *)(**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
      if (local_1b0 == pEVar12) {
        uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                          (*(undefined4 *)(param_1 + 0xc),_param_2,uVar6,uVar6);
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = uVar3;
        (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4) = 0xffffffff;
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0;
      }
      else {
        iVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        iVar5 = *(int *)(param_1 + 0x1c);
        iVar14 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(bool *)(iVar7 + iVar5) =
             *(EVP_PKEY_CTX **)(*(int *)(param_1 + 8) + iVar14 * 4) != local_1b0;
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(EVP_PKEY_CTX **)(*(int *)(param_1 + 8) + iVar5 * 4) = local_1b0;
        BBPChangeTeleport::init(*(BBPChangeTeleport **)(param_1 + 0xc),local_1b0);
        if (local_198 <= 0.0) {
          iVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
          local_194 = local_194 * _DAT_086648e8;
          iVar5 = *(int *)(param_1 + 0x14);
        }
        else {
          iVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
          iVar5 = *(int *)(param_1 + 0x14);
          local_194 = (local_194 * _DAT_086648e8) / local_198;
        }
        lVar20 = (longdouble)DecleiningSlopeCurve::calculate(local_194);
        *(float *)(iVar5 + iVar7 * 4) = (float)(lVar20 * (longdouble)_DAT_08674604);
      }
    }
    else {
      iVar7 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      iVar5 = *(int *)(param_1 + 0x1c);
      iVar14 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(bool *)(iVar7 + iVar5) = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4) != -1;
      iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4) = 0xffffffff;
      BBPChangeTeleport::init(*(BBPChangeTeleport **)(param_1 + 0xc),local_1b0);
      iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0x40000000;
    }
  }
  iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
  fVar1 = *(float *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
LAB_085682e2:
  return (longdouble)fVar1;
}


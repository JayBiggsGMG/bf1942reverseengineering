// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08565130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBChange::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBChange::calculateUrgency(BBChange *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  void *__dest;
  void *__src;
  float fVar2;
  bool bVar3;
  IAIEnvironment *pIVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  float *pfVar9;
  BBChange *pBVar10;
  EVP_PKEY_CTX *pEVar11;
  AIPlayer *pAVar12;
  int *piVar13;
  EVP_PKEY_CTX *ctx;
  Information *pIVar14;
  int iVar15;
  AIObjectUnit *pAVar16;
  undefined4 uVar17;
  Vec2 *pVVar18;
  Vec2 *pVVar19;
  int *piVar20;
  undefined4 *puVar21;
  float *pfVar22;
  Information *pIVar23;
  Vec2 *pVVar24;
  float *pfVar25;
  uint uVar26;
  undefined4 extraout_ECX;
  Vec2 *extraout_ECX_00;
  Vec2 *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  Vec2 *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  Vec2 *extraout_ECX_05;
  Vec2 *extraout_ECX_06;
  Vec2 *extraout_ECX_07;
  undefined4 extraout_ECX_08;
  int iVar27;
  uint uVar28;
  undefined4 extraout_EDX;
  Vec2 *pVVar29;
  undefined4 extraout_EDX_00;
  BBChange *pBVar30;
  Information *pIVar31;
  Vec2 *pVVar32;
  Vec2 *pVVar33;
  bool bVar34;
  longdouble lVar35;
  longdouble extraout_ST0;
  longdouble lVar36;
  longdouble lVar37;
  longdouble lVar38;
  IAIEnvironment *pIVar39;
  Bot *pBVar40;
  Pos2 *pPVar41;
  Bot *pBVar42;
  Bot *pBVar43;
  Vec2 *pVVar44;
  float local_248;
  int local_244;
  Information *local_238;
  Information *local_230;
  Vec2 *local_228;
  Vec2 *local_224;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  Information *local_208;
  Vec2 *local_204;
  float local_1f8;
  float local_1e0;
  float local_1dc;
  float local_1cc;
  Vec2 *local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  Vec2 *local_180;
  Vec2 *local_17c;
  undefined4 local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  Vec2 local_160 [4];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  
  piVar13 = IAIPathfinding::instance;
  local_17c = (Vec2 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar35 = (longdouble)(**(code **)(*(int *)param_1 + 0x168))(param_1);
  if (lVar35 <= (longdouble)0) {
    lVar36 = (longdouble)(**(code **)(*(int *)param_1 + 0x16c))(param_1);
    lVar35 = (longdouble)0;
    if (lVar36 <= lVar35) {
      lVar35 = (longdouble)_DAT_086648e8;
      local_1dc = _DAT_086648e8;
    }
    else {
      local_1dc = 1.0;
    }
    local_1e0 = (float)lVar35;
  }
  else {
    lVar35 = (longdouble)(**(code **)(*(int *)param_1 + 0x16c))(param_1);
    if ((longdouble)0 < lVar35) {
      lVar35 = (longdouble)(**(code **)(*(int *)param_1 + 0x16c))(param_1);
      lVar36 = (longdouble)(**(code **)(*(int *)param_1 + 0x168))(param_1);
      lVar37 = (longdouble)(**(code **)(*(int *)param_1 + 0x16c))(param_1);
      local_1dc = (float)(lVar37 / (longdouble)(float)(lVar36 + (longdouble)(float)lVar35));
      lVar37 = (longdouble)(**(code **)(*(int *)param_1 + 0x168))(param_1);
      local_1e0 = (float)(lVar37 / (longdouble)(float)(lVar36 + (longdouble)(float)lVar35));
    }
    else {
      local_1dc = 0.0;
      local_1e0 = 1.0;
    }
  }
  pIVar39 = IAIEnvironment::instance;
  pBVar42 = param_1;
  pBVar43 = param_1;
  pfVar9 = (float *)(**(code **)(*(int *)IAIEnvironment::instance + 0x3c))
                              (IAIEnvironment::instance,param_1,param_1,param_1);
  pBVar40 = param_1;
  pBVar10 = (BBChange *)
            (**(code **)(*(int *)IAIEnvironment::instance + 0x38))(IAIEnvironment::instance,param_1)
  ;
  pIVar4 = IAIEnvironment::instance;
  if (!param_2) {
    pEVar11 = (EVP_PKEY_CTX *)(**(code **)(*(int *)param_1 + 0xd0))(param_1);
    pAVar12 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
    piVar13 = (int *)AIPlayer::getSoldier(pAVar12);
    pVVar18 = local_17c;
    ctx = (EVP_PKEY_CTX *)(**(code **)(*piVar13 + 0x58))(piVar13,local_17c);
    bVar5 = isBailAllowed(this,param_1);
    pBVar30 = (BBChange *)(CONCAT31((int3)((uint)pVVar18 >> 8),bVar5) ^ 1);
    if (((bVar5 ^ 1) == 0) && (ctx != pEVar11)) {
      if ((((uint)pEVar11 & 0xffff) == 0) ||
         (iVar15 = *informationManager + ((uint)pEVar11 & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != (uint)pEVar11 >> 0x10)) {
        pIVar31 = (Information *)0x0;
      }
      else {
        pIVar31 = *(Information **)(iVar15 + -8);
      }
      lVar35 = (longdouble)
               calculateVehicleUrgency
                         (param_1,pIVar31,(float *)pBVar10,pfVar9,false,pIVar31,local_1dc,local_1e0,
                          (int)local_17c);
      local_1f8 = (float)(lVar35 * (longdouble)_DAT_086b66d0);
      cVar6 = (**(code **)(**(int **)(pIVar31 + 0x20) + 0x6c))(*(int **)(pIVar31 + 0x20));
      pVVar18 = local_17c;
      if (cVar6 == '\0') {
        iVar15 = (**(code **)(**(int **)(pIVar31 + 0x20) + 0x8c))(*(int **)(pIVar31 + 0x20));
        if (iVar15 == 0) {
          uVar28 = 0xffffffff;
        }
        else {
          piVar13 = (int *)(**(code **)(**(int **)(pIVar31 + 0x20) + 0x8c))
                                     (*(int **)(pIVar31 + 0x20));
          uVar28 = (**(code **)(*piVar13 + 0x58))(piVar13,pVVar18);
        }
        if ((uVar28 & 0xffff) != 0) {
          uVar28 = uVar28 >> 0x10;
        }
        lVar35 = (longdouble)modifyForDriver((Information *)this,SUB41(uVar28,0));
        local_1f8 = (float)(lVar35 * (longdouble)local_1f8);
      }
      if ((((uint)ctx & 0xffff) == 0) ||
         (iVar15 = *informationManager + ((uint)ctx & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != (uint)ctx >> 0x10)) {
        pIVar14 = (Information *)0x0;
      }
      else {
        pIVar14 = *(Information **)(iVar15 + -8);
      }
      lVar35 = (longdouble)
               calculateVehicleUrgency
                         (param_1,pIVar14,(float *)pBVar10,pfVar9,false,pIVar31,local_1dc,local_1e0,
                          (int)local_17c);
      if ((longdouble)local_1f8 <= lVar35) {
        *(bool *)(iVar8 + *(int *)(this + 0x1c)) =
             *(EVP_PKEY_CTX **)(*(int *)(this + 8) + iVar8 * 4) != ctx;
        *(EVP_PKEY_CTX **)(*(int *)(this + 8) + iVar8 * 4) = ctx;
        BBPChange::init(*(BBPChange **)(this + 0xc),ctx);
        if ((byte)(local_1f8 < 0.0 | (byte)((ushort)((ushort)NAN(local_1f8) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_1f8 == 0.0) << 0xe) >> 8)) == 0x40) {
          iVar15 = *(int *)(this + 0x14);
          local_1f8 = (float)lVar35 * _DAT_086648e8;
        }
        else {
          local_1f8 = ((float)lVar35 * _DAT_086648e8) / local_1f8;
          iVar15 = *(int *)(this + 0x14);
        }
        param_3 = param_3 * _DAT_08674604;
        lVar35 = (longdouble)DecleiningSlopeCurve::calculate(local_1f8);
        *(float *)(iVar15 + iVar8 * 4) = (float)(lVar35 * (longdouble)param_3);
        return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar8 * 4);
      }
      uVar28 = *(uint *)(*(int *)(this + 8) + iVar8 * 4);
      uVar26 = uVar28 & 0xffff;
      if ((uVar26 == 0) ||
         (iVar15 = *informationManager + uVar26 * 8,
         (uint)*(ushort *)(iVar15 + -2) != uVar28 >> 0x10)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar15 + -8);
      }
      if (iVar15 != 0) {
        iVar27 = 0;
        if (iVar15 != -0x24) {
          iVar27 = *(int *)(iVar15 + 0x30);
        }
        piVar13 = *(int **)(*(int *)(iVar27 + 4) + 0x20);
        pAVar16 = (AIObjectUnit *)(**(code **)(*piVar13 + 0x98))(piVar13,3,iVar27,iVar27);
        uVar17 = AIObjectUnit::isOccupied(pAVar16);
        if (((char)uVar17 == '\0') &&
           (cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))
                              (*(undefined4 *)(this + 0xc),param_1,uVar17,uVar17), pBVar10 = this,
           cVar6 != '\0')) {
LAB_0856542c:
          *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = 0;
          iVar15 = *(int *)(this + 0x14);
          goto LAB_08565440;
        }
        *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = 1;
      }
      uVar7 = (**(code **)(**(int **)(this + 0xc) + 4))
                        (*(undefined4 *)(this + 0xc),param_1,pBVar10,pBVar10);
      *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = uVar7;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
    }
    else {
      uVar28 = *(uint *)(*(int *)(this + 8) + iVar8 * 4);
      uVar26 = uVar28 & 0xffff;
      if ((uVar26 == 0) ||
         (iVar15 = *informationManager + uVar26 * 8,
         (uint)*(ushort *)(iVar15 + -2) != uVar28 >> 0x10)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar15 + -8);
      }
      if (((byte)((bVar5 ^ 1) & (byte)pBVar30) == 0) && (iVar15 != 0)) {
        iVar27 = 0;
        if (iVar15 != -0x24) {
          iVar27 = *(int *)(iVar15 + 0x30);
        }
        piVar13 = *(int **)(*(int *)(iVar27 + 4) + 0x20);
        pAVar16 = (AIObjectUnit *)(**(code **)(*piVar13 + 0x98))(piVar13,3,iVar27,iVar27);
        uVar17 = AIObjectUnit::isOccupied(pAVar16);
        if (((char)uVar17 == '\0') &&
           (cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))
                              (*(undefined4 *)(this + 0xc),param_1,uVar17,uVar17), pBVar30 = this,
           cVar6 != '\0')) goto LAB_0856542c;
        *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = 1;
      }
      uVar7 = (**(code **)(**(int **)(this + 0xc) + 4))
                        (*(undefined4 *)(this + 0xc),param_1,pBVar30,pBVar30);
      *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = uVar7;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
    }
    *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0;
    goto LAB_08565408;
  }
  bVar3 = false;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  pIVar31 = (Information *)(**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((((uint)pIVar31 & 0xffff) == 0) ||
     (iVar15 = *informationManager + ((uint)pIVar31 & 0xffff) * 8,
     (uint)*(ushort *)(iVar15 + -2) != (uint)pIVar31 >> 0x10)) {
    local_230 = (Information *)0x0;
  }
  else {
    local_230 = *(Information **)(iVar15 + -8);
  }
  pVVar18 = (Vec2 *)(**(code **)(*(int *)local_230 + 0x1c))(local_230);
  bVar34 = ((byte)local_230[6] & 0x40) != 0;
  if ((bVar34) ||
     (pBVar40 = param_1, pBVar43 = (Bot *)pIVar39, cVar6 = isBailAllowed(this,param_1),
     pBVar30 = this, pBVar42 = (Bot *)pIVar39, cVar6 != '\0')) {
    pVVar19 = local_17c;
    iVar15 = (**(code **)(**(int **)(local_230 + 0x20) + 0x8c))
                       (*(int **)(local_230 + 0x20),pBVar40,pBVar42,pBVar43);
    if (iVar15 == 0) {
      local_204 = (Vec2 *)0xffffffff;
    }
    else {
      piVar20 = (int *)(**(code **)(**(int **)(local_230 + 0x20) + 0x8c))
                                 (*(int **)(local_230 + 0x20));
      local_204 = (Vec2 *)(**(code **)(*piVar20 + 0x58))(piVar20,pVVar19);
    }
    if ((((uint)local_204 & 0xffff) == 0) ||
       (iVar15 = *informationManager + ((uint)local_204 & 0xffff) * 8,
       (uint)*(ushort *)(iVar15 + -2) != (uint)local_204 >> 0x10)) {
      pIVar14 = (Information *)0x0;
    }
    else {
      pIVar14 = *(Information **)(iVar15 + -8);
    }
    local_180 = local_204;
    if (local_204 == (Vec2 *)pIVar31) {
      lVar35 = (longdouble)
               calculateVehicleUrgency
                         (param_1,pIVar14,(float *)pBVar10,pfVar9,false,local_230,local_1dc,
                          local_1e0,(int)local_17c);
      lVar35 = lVar35 * (longdouble)_DAT_086b66d0;
      local_210 = (float)lVar35;
      pVVar19 = (Vec2 *)(*(uint *)(pIVar14 + 0x10) >> 2 & 1);
      local_224 = (Vec2 *)0xffffffff;
      if ((char)pVVar19 != '\0') {
        iVar15 = 0;
        if (pIVar14 != (Information *)0xffffffdc) {
          iVar15 = *(int *)(pIVar14 + 0x2c);
        }
        piVar20 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
        iVar15 = (**(code **)(*piVar20 + 0x98))(piVar20,2,extraout_EDX_00,extraout_EDX_00);
        lVar35 = (longdouble)(float)lVar35;
        pVVar19 = *(Vec2 **)(*(int *)(iVar15 + 0x14) + 4);
        local_224 = pVVar19;
      }
    }
    else {
      pVVar19 = (Vec2 *)calculateVehicleUrgency
                                  (param_1,pIVar14,(float *)pBVar10,pfVar9,true,local_230,local_1dc,
                                   local_1e0,(int)local_17c);
      local_224 = (Vec2 *)0xffffffff;
      lVar35 = extraout_ST0;
    }
    if ((((byte)pIVar14[4] & 0x10) != 0) || (bVar34)) {
LAB_08565829:
      pVVar44 = (Vec2 *)pIVar14;
      pVVar33 = (Vec2 *)param_1;
      lVar36 = (longdouble)getRadioStrength(this,pIVar14,param_1);
      bVar34 = false;
      lVar35 = (longdouble)(float)lVar35 * lVar36;
      local_21c = (float)lVar36;
      uVar17 = extraout_ECX;
      pVVar29 = pVVar19;
    }
    else {
      pVVar29 = (Vec2 *)0x3f350481;
      pVVar44 = (Vec2 *)pIVar14;
      pVVar33 = (Vec2 *)pIVar4;
      pVVar19 = (Vec2 *)isUpsideDown(this,pIVar14,pIVar4,0.7071);
      lVar35 = (longdouble)(float)lVar35;
      if ((char)pVVar19 == '\0') goto LAB_08565829;
      bVar34 = true;
      local_21c = 1.0;
      lVar35 = (longdouble)0;
      uVar17 = extraout_ECX_08;
    }
    pVVar19 = local_17c;
    local_20c = (float)lVar35;
    local_208 = pIVar14;
    if (!bVar34) {
      piVar20 = (int *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x80))
                                 (*(undefined4 *)(pIVar14 + 0x20),local_160,uVar17,uVar17);
      if (piVar20 == (int *)0x0) {
        pVVar19 = (Vec2 *)0xffffffff;
      }
      else {
        pVVar19 = (Vec2 *)(**(code **)(*piVar20 + 0x58))(piVar20,pVVar19,piVar20,piVar20);
      }
      uVar28 = 0;
      if (((uint)pVVar19 & 0xffff) == 0) {
LAB_085664b8:
        local_238 = (Information *)0x0;
      }
      else {
        iVar15 = *informationManager + ((uint)pVVar19 & 0xffff) * 8;
        uVar28 = (uint)pVVar19 >> 0x10;
        if (*(ushort *)(iVar15 + -2) != uVar28) goto LAB_085664b8;
        local_238 = *(Information **)(iVar15 + -8);
      }
      pVVar33 = (Vec2 *)(uint)(local_180 == (Vec2 *)pIVar31);
      pVVar44 = (Vec2 *)pIVar14;
      pVVar29 = (Vec2 *)pIVar31;
      lVar35 = (longdouble)modifyForDriver(pIVar31,SUB41(uVar28,0));
      while (local_238 != (Information *)0x0) {
        if (pVVar19 == (Vec2 *)pIVar31) {
          lVar36 = (longdouble)
                   calculateVehicleUrgency
                             (param_1,local_238,(float *)pBVar10,pfVar9,false,local_230,local_1dc,
                              local_1e0,(int)local_17c);
          lVar36 = lVar36 * (longdouble)_DAT_086b66d0 * (longdouble)(float)lVar35 *
                   (longdouble)local_21c;
          local_210 = (float)lVar36;
          pVVar33 = extraout_ECX_07;
        }
        else {
          lVar36 = (longdouble)
                   calculateVehicleUrgency
                             (param_1,local_238,(float *)pBVar10,pfVar9,true,local_230,local_1dc,
                              local_1e0,(int)local_17c);
          lVar36 = lVar36 * (longdouble)(float)lVar35 * (longdouble)local_21c;
          pVVar33 = extraout_ECX_06;
        }
        pVVar32 = local_17c;
        if ((longdouble)local_20c < lVar36) {
          local_20c = (float)lVar36;
          local_208 = local_238;
          local_204 = pVVar19;
        }
        pVVar44 = local_160;
        pVVar29 = pVVar33;
        pVVar24 = (Vec2 *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x78))
                                    (*(undefined4 *)(pIVar14 + 0x20),pVVar44,pVVar33,pVVar33);
        if (pVVar24 == (Vec2 *)0x0) {
          pVVar19 = (Vec2 *)0xffffffff;
        }
        else {
          pVVar29 = pVVar24;
          pVVar19 = (Vec2 *)(**(code **)(*(uint *)pVVar24 + 0x58))(pVVar24,pVVar32,pVVar24,pVVar24);
          pVVar44 = pVVar32;
          pVVar33 = pVVar24;
        }
        if ((((uint)pVVar19 & 0xffff) == 0) ||
           (iVar15 = *informationManager + ((uint)pVVar19 & 0xffff) * 8,
           (uint)*(ushort *)(iVar15 + -2) != (uint)pVVar19 >> 0x10)) {
          local_238 = (Information *)0x0;
        }
        else {
          local_238 = *(Information **)(iVar15 + -8);
        }
      }
    }
    pAVar12 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1,pVVar44,pVVar33,pVVar29);
    piVar20 = (int *)AIPlayer::getSoldier(pAVar12);
    local_180 = (Vec2 *)(**(code **)(*piVar20 + 0x58))(piVar20,local_17c);
    if (local_180 == (Vec2 *)pIVar31) {
      pVVar19 = extraout_ECX_00;
      if (((local_224 != (Vec2 *)0xffffffff) && ((*(uint *)(local_230 + 0x10) >> 2 & 1) != 0)) &&
         (((byte)local_230[4] & 0x10) == 0)) {
        local_174 = *(uint *)pVVar18;
        local_170 = *(uint *)(pVVar18 + 8);
        local_16c = local_174;
        local_168 = local_170;
        cVar6 = (**(code **)(*piVar13 + 0x78))(piVar13,local_224,&local_16c,pIVar14);
        pVVar19 = extraout_ECX_05;
        if (cVar6 == '\0') {
          local_20c = 0.0;
        }
      }
    }
    else {
      if ((((uint)local_180 & 0xffff) == 0) ||
         (iVar15 = *informationManager + ((uint)local_180 & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != (uint)local_180 >> 0x10)) {
        pIVar14 = (Information *)0x0;
      }
      else {
        pIVar14 = *(Information **)(iVar15 + -8);
      }
      lVar35 = (longdouble)
               calculateVehicleUrgency
                         (param_1,pIVar14,(float *)pBVar10,pfVar9,false,local_230,local_1dc,
                          local_1e0,(int)local_17c);
      iVar15 = 0;
      if (pIVar14 != (Information *)0xffffffdc) {
        iVar15 = *(int *)(pIVar14 + 0x2c);
      }
      piVar20 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
      iVar15 = (**(code **)(*piVar20 + 0x98))(piVar20,2,extraout_EDX,extraout_EDX);
      local_228 = *(Vec2 **)(*(int *)(iVar15 + 0x14) + 4);
      pVVar19 = extraout_ECX_01;
      if (local_20c < (float)lVar35) {
        local_204 = local_180;
        bVar3 = true;
        local_20c = (float)lVar35;
        local_208 = pIVar14;
      }
    }
    pVVar33 = (Vec2 *)(uint)(byte)this[4];
    pVVar44 = pVVar19;
    cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,pVVar33,pVVar19,pVVar19);
    if ((cVar6 == '\0') ||
       (pVVar29 = (Vec2 *)(**(code **)(*(int *)param_1 + 0x70))(param_1), (char)pVVar29 == '\0')) {
LAB_0856599a:
      pVVar29 = pVVar19;
      local_218 = 1.0;
    }
    else {
      pVVar33 = (Vec2 *)(uint)(byte)this[4];
      pVVar44 = pVVar29;
      piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,pVVar33,pVVar29,pVVar29);
      pVVar19 = pVVar29;
      if (*(int **)*piVar20 != (int *)*piVar20) goto LAB_0856599a;
      iVar15 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_218 = *(float *)(iVar15 + 8);
    }
    if (!bVar3) {
      pVVar33 = (Vec2 *)(this + 0x28);
      __dest = *(void **)(this + 0x28);
      local_178 = 0;
      if (*(int *)(this + 0x2c) - (int)__dest >> 2 == 0) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)pVVar33,
                   *(undefined4 *)(this + 0x2c),0,&local_178);
      }
      else {
        __src = *(void **)(this + 0x2c);
        memmove(__dest,__src,0);
        *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) - ((int)__src - (int)__dest & 0xfffffffcU);
      }
      pVVar29 = pVVar18;
      pVVar44 = (Vec2 *)param_1;
      lVar35 = (longdouble)
               (**(code **)(*(int *)IAIEnvironment::instance + 0x1c))
                         (IAIEnvironment::instance,pVVar33,pVVar18,param_1);
      puVar21 = *(undefined4 **)(this + 0x28);
      if (puVar21 != *(undefined4 **)(this + 0x2c)) {
        do {
          local_180 = (Vec2 *)*puVar21;
          if ((((uint)local_180 & 0xffff) == 0) ||
             (iVar15 = *informationManager + ((uint)local_180 & 0xffff) * 8,
             (uint)*(ushort *)(iVar15 + -2) != (uint)local_180 >> 0x10)) {
            pIVar14 = (Information *)0x0;
          }
          else {
            pIVar14 = *(Information **)(iVar15 + -8);
          }
          pVVar44 = (Vec2 *)&local_17c;
          pVVar19 = (Vec2 *)&local_180;
          pVVar33 = pVVar19;
          pVVar29 = (Vec2 *)pIVar14;
          cVar6 = isMannedByEnemy(this,(uint *)pVVar19,pIVar14,(int *)pVVar44);
          if (cVar6 == '\0') {
            pfVar22 = (float *)(**(code **)(*(int *)pIVar14 + 0x1c))(pIVar14);
            local_244 = 0;
            if (pIVar14 != (Information *)0xffffffdc) {
              local_244 = *(int *)(pIVar14 + 0x2c);
            }
            if (((local_244 != 0) && ((*(uint *)(pIVar14 + 4) & 0x10) == 0)) &&
               ((*(uint *)(pIVar14 + 4) & 0x400000) == 0)) {
              pVVar44 = (Vec2 *)0x3f350481;
              pVVar33 = (Vec2 *)pIVar14;
              pVVar29 = (Vec2 *)pIVar4;
              cVar6 = isUpsideDown(this,pIVar14,pIVar4,0.7071);
              if (cVar6 != '\0') goto LAB_08565a87;
            }
            pVVar29 = (Vec2 *)0x0;
            if (pIVar14 != (Information *)0xffffffdc) {
              pVVar29 = *(Vec2 **)(pIVar14 + 0x30);
            }
            local_14c = *pfVar22 - *(float *)pVVar18;
            local_148 = pfVar22[1] - *(float *)(pVVar18 + 4);
            local_144 = pfVar22[2] - *(float *)(pVVar18 + 8);
            fVar1 = local_14c * local_14c + local_148 * local_148 + local_144 * local_144;
            fVar2 = ((float)(lVar35 * lVar35) - fVar1) / (float)(lVar35 * lVar35);
            if (_DAT_086648e8 <= fVar2) {
              fVar2 = _DAT_086648e8;
            }
            fVar2 = _DAT_086648e8 + fVar2;
            local_13c = local_14c;
            local_138 = local_148;
            local_134 = local_144;
            if (local_224 == (Vec2 *)0xffffffff) {
              local_190 = pfVar22[2];
              local_194 = *pfVar22;
              pVVar29 = (Vec2 *)&local_18c;
              iVar15 = *piVar13;
              pVVar33 = local_228;
              local_18c = local_194;
              local_188 = local_190;
LAB_0856619f:
              bVar5 = (**(code **)(iVar15 + 0x78))(piVar13,pVVar33,pVVar29,pVVar19);
              pVVar32 = (Vec2 *)(uint)bVar5;
              pVVar44 = pVVar19;
            }
            else {
              pVVar33 = (Vec2 *)0x3;
              pVVar44 = pVVar29;
              iVar15 = (**(code **)(**(int **)(*(uint *)(pVVar29 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(uint *)(pVVar29 + 4) + 0x20),3,pVVar29,pVVar29);
              if (*(char *)(*(int *)(iVar15 + 8) + 0x15) == '\0') {
                pVVar32 = (Vec2 *)CONCAT31((int3)((uint)pVVar19 >> 8),1);
                if (_DAT_086b66d4 < fVar1) {
                  local_1a0 = pfVar22[2];
                  local_1a4 = *pfVar22;
                  pVVar29 = (Vec2 *)&local_19c;
                  iVar15 = *piVar13;
                  pVVar33 = local_224;
                  pVVar19 = pVVar32;
                  local_19c = local_1a4;
                  local_198 = local_1a0;
                  goto LAB_0856619f;
                }
              }
              else {
                local_1ac = 0;
                pPVar41 = (Pos2 *)&local_1ac;
                local_1a8 = 0;
                local_1b4 = 0.0;
                local_1b0 = 0.0;
                local_1bc = 0;
                local_1b8 = 0;
                local_1c4 = 0.0;
                local_1c0 = 0.0;
                pVVar44 = pVVar19;
                pfVar25 = (float *)ref2::pos3ToPos2XZ((Pos3 *)pfVar22,pPVar41);
                local_1b0 = pfVar25[1];
                local_1b4 = *pfVar25;
                iVar15 = (**(code **)(*(int *)pIVar14 + 0x28))(pIVar14,pPVar41,pVVar19,pVVar44);
                local_13c = *(float *)(iVar15 + 0x20);
                local_138 = *(float *)(iVar15 + 0x24);
                local_134 = *(float *)(iVar15 + 0x28);
                pVVar33 = (Vec2 *)&local_1c4;
                ref2::vec3ToVec2XZ((Vec3 *)&local_13c,pVVar33);
                local_1c4 = -local_1c4 * _DAT_086b66d8;
                local_1c0 = -local_1c0 * _DAT_086b66d8;
                local_1b4 = local_1c4 + local_1b4;
                local_1b0 = local_1c0 + local_1b0;
                bVar5 = (**(code **)(*piVar13 + 0x54))
                                  (piVar13,local_224,&local_1ac,&local_1b4,&local_1bc);
                pVVar32 = (Vec2 *)(uint)bVar5;
                pVVar29 = pVVar19;
              }
            }
            if (((*(uint *)(pIVar14 + 0x10) >> 2 & 1) == 0) || (((byte)pIVar14[4] & 0x10) != 0)) {
              cVar6 = '\x01';
            }
            else {
              pVVar44 = (Vec2 *)pfVar22[2];
              local_1cc = *pfVar22;
              piVar20 = *(int **)(*(int *)(local_244 + 4) + 0x20);
              local_1c8 = pVVar44;
              iVar15 = (**(code **)(*piVar20 + 0x98))(piVar20,2,pVVar44,pVVar44);
              pVVar29 = (Vec2 *)&local_1cc;
              pVVar33 = *(Vec2 **)(*(int *)(iVar15 + 0x14) + 4);
              cVar6 = (**(code **)(*piVar13 + 0x78))(piVar13,pVVar33,pVVar29);
            }
            if ((cVar6 != '\0') && ((char)pVVar32 != '\0')) {
              lVar36 = (longdouble)getRadioStrength(this,pIVar14,param_1);
              lVar37 = (longdouble)
                       calculateVehicleUrgency
                                 (param_1,pIVar14,(float *)pBVar10,pfVar9,true,local_230,local_1dc,
                                  local_1e0,(int)local_17c);
              lVar37 = lVar37 * (longdouble)fVar2 * (longdouble)(float)lVar36;
              uVar17 = extraout_ECX_02;
              if ((longdouble)local_20c < lVar37) {
                if (((byte)pIVar14[4] & 0x10) != 0) {
                  cVar6 = runwayClear(this,pIVar14,(int)local_17c);
                  lVar37 = (longdouble)(float)lVar37;
                  uVar17 = extraout_ECX_04;
                  if (cVar6 == '\0') goto LAB_08565f52;
                }
                local_20c = (float)lVar37;
                local_204 = local_180;
                local_208 = pIVar14;
              }
LAB_08565f52:
              pVVar19 = local_17c;
              piVar20 = (int *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x80))
                                         (*(undefined4 *)(pIVar14 + 0x20),local_160,uVar17,uVar17);
              if (piVar20 == (int *)0x0) {
                pVVar19 = (Vec2 *)0xffffffff;
              }
              else {
                pVVar19 = (Vec2 *)(**(code **)(*piVar20 + 0x58))(piVar20,pVVar19,piVar20,piVar20);
              }
              uVar28 = 0;
              if (((uint)pVVar19 & 0xffff) == 0) {
LAB_08565fb5:
                pIVar23 = (Information *)0x0;
              }
              else {
                iVar15 = *informationManager + ((uint)pVVar19 & 0xffff) * 8;
                uVar28 = (uint)pVVar19 >> 0x10;
                if (*(ushort *)(iVar15 + -2) != uVar28) goto LAB_08565fb5;
                pIVar23 = *(Information **)(iVar15 + -8);
              }
              pVVar29 = (Vec2 *)0x0;
              pVVar33 = (Vec2 *)pIVar14;
              pVVar44 = (Vec2 *)pIVar23;
              lVar37 = (longdouble)modifyForDriver(pIVar23,SUB41(uVar28,0));
              while (pIVar23 != (Information *)0x0) {
                lVar38 = (longdouble)
                         calculateVehicleUrgency
                                   (param_1,pIVar23,(float *)pBVar10,pfVar9,true,local_230,local_1dc
                                    ,local_1e0,(int)local_17c);
                pVVar32 = local_17c;
                lVar38 = lVar38 * (longdouble)(float)lVar36 * (longdouble)fVar2 *
                         (longdouble)(float)lVar37;
                if ((longdouble)local_20c < lVar38) {
                  local_20c = (float)lVar38;
                  local_208 = pIVar23;
                  local_204 = pVVar19;
                }
                pVVar33 = local_160;
                pVVar29 = extraout_ECX_03;
                pVVar44 = extraout_ECX_03;
                piVar20 = (int *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x78))
                                           (*(undefined4 *)(pIVar14 + 0x20),pVVar33,extraout_ECX_03,
                                            extraout_ECX_03);
                if (piVar20 == (int *)0x0) {
                  pVVar24 = (Vec2 *)0xffffffff;
                }
                else {
                  pVVar44 = pVVar19;
                  pVVar24 = (Vec2 *)(**(code **)(*piVar20 + 0x58))(piVar20,pVVar32,pVVar19,pVVar19);
                  pVVar33 = pVVar32;
                  pVVar29 = pVVar19;
                }
                pVVar19 = pVVar24;
                if ((((uint)pVVar24 & 0xffff) == 0) ||
                   (iVar15 = *informationManager + ((uint)pVVar24 & 0xffff) * 8,
                   (uint)*(ushort *)(iVar15 + -2) != (uint)pVVar24 >> 0x10)) {
                  pIVar23 = (Information *)0x0;
                }
                else {
                  pIVar23 = *(Information **)(iVar15 + -8);
                }
              }
            }
          }
LAB_08565a87:
          puVar21 = puVar21 + 1;
        } while (puVar21 != *(undefined4 **)(this + 0x2c));
      }
    }
    pVVar18 = local_17c;
    pBVar30 = (BBChange *)pIVar31;
    if (local_204 != (Vec2 *)pIVar31) {
      iVar15 = (**(code **)(**(int **)(local_208 + 0x20) + 0x8c))
                         (*(int **)(local_208 + 0x20),pVVar33,pVVar29,pVVar44);
      if (iVar15 == 0) {
        iVar15 = -1;
      }
      else {
        piVar13 = (int *)(**(code **)(**(int **)(local_208 + 0x20) + 0x8c))
                                   (*(int **)(local_208 + 0x20));
        iVar15 = (**(code **)(*piVar13 + 0x58))(piVar13,pVVar18);
      }
      pVVar18 = local_17c;
      iVar27 = (**(code **)(**(int **)(local_230 + 0x20) + 0x8c))(*(int **)(local_230 + 0x20));
      if (iVar27 == 0) {
        iVar27 = -1;
      }
      else {
        piVar13 = (int *)(**(code **)(**(int **)(local_230 + 0x20) + 0x8c))
                                   (*(int **)(local_230 + 0x20));
        iVar27 = (**(code **)(*piVar13 + 0x58))(piVar13,pVVar18);
      }
      uVar28 = (uint)(iVar15 == iVar27);
      *(bool *)(iVar8 + *(int *)(this + 0x1c)) =
           *(EVP_PKEY_CTX **)(*(int *)(this + 8) + iVar8 * 4) != (EVP_PKEY_CTX *)local_204;
      *(Vec2 **)(*(int *)(this + 8) + iVar8 * 4) = local_204;
      pBVar40 = param_1;
      BBPChange::init(*(BBPChange **)(this + 0xc),(EVP_PKEY_CTX *)local_204);
      iVar15 = (**(code **)(*(int *)param_1 + 0xdc))(param_1,local_204,uVar28,pBVar40);
      if (iVar15 == 0) {
        lVar35 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        lVar35 = (lVar35 - (longdouble)*(float *)(param_1 + 0x220)) * (longdouble)_DAT_08665fa0;
        if ((longdouble)1 < lVar35) {
          lVar35 = (longdouble)1;
        }
      }
      else {
        lVar35 = (longdouble)1;
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0x18c))(param_1);
      iVar27 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (iVar15 == iVar27) {
        *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0x40c00000;
      }
      if ((byte)(local_210 < 0.0 | (byte)((ushort)((ushort)NAN(local_210) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_210 == 0.0) << 0xe) >> 8)) == 0x40) {
        local_20c = local_20c * _DAT_086648e8;
        iVar15 = *(int *)(this + 0x14);
      }
      else {
        iVar15 = *(int *)(this + 0x14);
        local_20c = (local_20c * _DAT_086648e8) / local_210;
      }
      local_248 = (float)lVar35 * param_3 * _DAT_08674604;
      lVar35 = (longdouble)DecleiningSlopeCurve::calculate(local_20c);
      *(float *)(iVar15 + iVar8 * 4) =
           (float)(lVar35 * (longdouble)local_248 * (longdouble)local_218);
      if (bVar3) {
        fVar1 = *(float *)(*(int *)(this + 0x14) + iVar8 * 4);
        *(float *)(*(int *)(this + 0x14) + iVar8 * 4) = fVar1 + fVar1;
      }
      iVar15 = *(int *)(this + 0x14);
LAB_08565440:
      return (longdouble)*(float *)(iVar15 + iVar8 * 4);
    }
  }
  uVar7 = (**(code **)(**(int **)(this + 0xc) + 4))
                    (*(undefined4 *)(this + 0xc),param_1,pBVar30,pBVar30);
  *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = uVar7;
  (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0;
LAB_08565408:
  return (longdouble)0;
}


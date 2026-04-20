// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08572400


/* WARNING: Removing unreachable block (ram,0x08573ea7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBFireLargeBore::calculateUrgency(dice::bf::ai::Bot*, bool, float,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*) */

longdouble __thiscall
dice::bf::ai::BBFireLargeBore::calculateUrgency
          (BBFireLargeBore *this,Bot *param_1,bool param_2,float param_3,Information *param_4,
          IPIMobile *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
  int *piVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  Information *pIVar12;
  AIRadio *pAVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  Vec3 *pVVar22;
  int *piVar23;
  undefined4 uVar24;
  Vec3 *pVVar25;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Vec3 *pVVar26;
  float *pfVar27;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar28;
  int iVar29;
  AIPlayer *this_02;
  AIObjectControlInfo *pAVar30;
  int *piVar31;
  undefined2 extraout_var;
  int *piVar32;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar33;
  undefined4 uVar34;
  _Rb_tree_node *p_Var35;
  uint uVar36;
  IPIMobile *extraout_ECX;
  IPIMobile *extraout_ECX_00;
  IPIMobile *pIVar37;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *extraout_ECX_01;
  IPIMobile *extraout_ECX_02;
  IPIMobile *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int *piVar38;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar39;
  longdouble lVar40;
  longdouble lVar41;
  longdouble lVar42;
  undefined8 uVar43;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar44;
  int local_398;
  float local_390;
  float local_380;
  float local_370;
  uint local_36c;
  float local_368;
  float local_364;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_360;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_35c;
  int local_354;
  float local_350;
  float local_33c;
  float local_338;
  float local_328;
  uint local_324;
  float local_320;
  float local_31c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_318;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_314;
  int *local_304;
  uint local_300;
  uint local_2fc;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_2f0;
  int local_2ec;
  float local_2d8;
  float local_2d4;
  byte local_2cd;
  undefined4 local_2c8;
  float local_2c4;
  float local_2c0;
  uint local_2bc;
  undefined1 local_2b5;
  float local_2b4;
  undefined1 local_2ad;
  float local_2ac;
  float local_2a8;
  undefined4 local_2a4;
  uint local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 *local_28c;
  undefined4 local_288;
  uint local_284;
  undefined4 *local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  float local_264;
  undefined1 local_260 [244];
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_16c;
  float local_168;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_164;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  float afStack_14c [8];
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_12c;
  float local_128;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_124;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_11c;
  float local_118;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_114;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_10c;
  float local_108;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_104;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_fc;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_f8;
  int local_f4;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_ec;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_2c;
  float local_28;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_24;
  
  if (param_2) {
    local_2ad = 0;
    local_2b5 = 0;
    lVar40 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    piVar31 = IAIEnvironment::instance;
    fVar1 = (float)lVar40;
    pvVar18 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              (**(code **)(*IAISettings::instance + 0x78))(IAISettings::instance);
    if (_DAT_08674bb8 < fVar1 - *(float *)(this + 0x2c)) {
      local_2c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                  (*(int *)(this + 0x30) + 8);
      local_3c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                  (this + 0x30);
      if (local_2c != local_3c) {
        do {
          uVar36 = *(uint *)(local_2c + 0x10) & 0xffff;
          if ((uVar36 == 0) ||
             (iVar15 = *informationManager + uVar36 * 8,
             (uint)*(ushort *)(iVar15 + -2) != *(uint *)(local_2c + 0x10) >> 0x10)) {
            iVar15 = 0;
          }
          else {
            iVar15 = *(int *)(iVar15 + -8);
          }
          if (iVar15 == 0) {
            operator_delete(*(void **)(local_2c + 0x14));
            local_3c = local_2c;
            local_4c = local_2c;
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
            local_4c = local_2c;
            local_5c = local_2c;
            p_Var35 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                ((_Rb_tree_node_base *)local_2c,
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var35,1);
            *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
            local_2c = local_3c;
          }
          else {
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2c);
          }
          local_3c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                      (this + 0x30);
        } while (local_2c != local_3c);
      }
      *(float *)(this + 0x2c) = fVar1;
    }
    piVar19 = informationManager;
    local_2ec = 0;
    if (param_4 != (Information *)0xffffffdc) {
      local_2ec = *(int *)(param_4 + 0x30);
    }
    piVar38 = (int *)0x0;
    if (param_4 != (Information *)0xffffffdc) {
      piVar38 = *(int **)(param_4 + 0x24);
    }
    local_2f0 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
    if (param_4 != (Information *)0xffffffdc) {
      local_2f0 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                   (param_4 + 0x38);
    }
    pIVar12 = param_4;
    if (this[0x3c] != (BBFireLargeBore)0x0) {
      uVar34 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      piVar23 = (int *)(**(code **)(**(int **)(param_4 + 0x20) + 0x80))
                                 (*(int **)(param_4 + 0x20),local_260);
      if (piVar23 == (int *)0x0) {
        uVar36 = 0xffffffff;
      }
      else {
        uVar36 = (**(code **)(*piVar23 + 0x58))(piVar23,uVar34,piVar23,piVar23);
      }
      if (((uVar36 & 0xffff) == 0) ||
         (iVar15 = *piVar19 + (uVar36 & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != uVar36 >> 0x10)) {
        pIVar12 = (Information *)0x0;
      }
      else {
        pIVar12 = *(Information **)(iVar15 + -8);
      }
    }
    piVar19 = (int *)0x0;
    if (pIVar12 != (Information *)0xffffffdc) {
      piVar19 = *(int **)(pIVar12 + 0x34);
    }
    iVar20 = (**(code **)(*piVar38 + 0x40))(piVar38);
    puVar21 = (undefined4 *)(**(code **)(*(int *)param_4 + 0x1c))(param_4);
    local_15c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                *puVar21;
    local_158 = (undefined4 *)puVar21[1];
    local_154 = (undefined4 *)puVar21[2];
    local_2c8 = 0xffffffff;
    local_2bc = 0;
    local_2ac = 0.0;
    local_2b4 = 0.0;
    local_2d4 = 0.0;
    local_2fc = 0xffffffff;
    local_300 = 0xffffffff;
    pVVar22 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar15 = *(int *)(*(int *)(this + 8) + iVar15 * 4);
    iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    piVar38 = IAIPathfinding::instance;
    uVar34 = *(undefined4 *)(*(int *)(this + 0x28) + iVar17 * 4);
    local_2cd = 0;
    piVar23 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,pVVar22);
    iVar17 = *piVar23;
    uVar24 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    pVVar25 = (Vec3 *)(**(code **)(iVar17 + 0x7c))(piVar23,uVar24);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicObject(this_00,(int)pVVar25);
    if (this_01 == (AIStrategicArea *)0x0) {
      local_2c0 = 1.0;
    }
    else {
      pVVar25 = (Vec3 *)&local_5c;
      local_5c = local_15c;
      local_58 = local_158;
      local_54 = local_154;
      cVar14 = AIStrategicArea::isInside(this_01,pVVar25);
      if (cVar14 == '\0') {
        local_2c0 = _DAT_0866ebcc;
      }
      else {
        local_2c0 = 1.0;
      }
    }
    puVar21 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    local_28c = *(undefined4 **)*puVar21;
    while (piVar23 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar25),
          local_28c != (undefined4 *)*piVar23) {
      puVar6 = (uint *)local_28c[2];
      uVar36 = *puVar6 & 0xffff;
      if ((uVar36 == 0) ||
         (iVar17 = *informationManager + uVar36 * 8,
         (uint)*(ushort *)(iVar17 + -2) != *puVar6 >> 0x10)) {
        local_314 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
        ;
      }
      else {
        local_314 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                     (iVar17 + -8);
      }
      if ((local_314 !=
           (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) &&
         (pVVar26 = (Vec3 *)(**(code **)(*(int *)local_314 + 0x30))(local_314), pVVar26 != pVVar22))
      {
        pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
        if (local_314 !=
            (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0xffffffdc)
        {
          pvVar39 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                     (local_314 + 0x24);
        }
        if (((((pvVar39 !=
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) &&
              (uVar36 = *(uint *)(local_314 + 4), (uVar36 & 0x40000) == 0)) &&
             ((uVar36 & 0x200000) == 0)) &&
            (((uVar36 & 0x1000000) == 0 &&
             (lVar40 = (longdouble)(**(code **)(*(int *)pvVar39 + 0x14))(pvVar39),
             (longdouble)0 < lVar40)))) && (((char)puVar6[10] == '\0' || (-1 < (int)puVar6[0xc]))))
        {
          pVVar25 = (Vec3 *)*puVar6;
          pfVar27 = (float *)getBBPFeedback((uint)this);
          if (_DAT_08674614 <= fVar1 - *pfVar27) {
            pvVar44 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      &local_264;
            pVVar25 = (Vec3 *)*puVar6;
            pvVar33 = local_314;
            cVar14 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1,pVVar25,pvVar44,local_314);
            if (cVar14 == '\0') {
              local_2d8 = 1.0;
            }
            else {
              fVar3 = 0.0;
              fVar2 = (fVar1 - local_264) / _DAT_086644b4;
              if ((0.0 <= fVar2) && (fVar3 = fVar2, 1.0 < fVar2)) {
                fVar3 = 1.0;
              }
              local_2d8 = _DAT_086727d0 - fVar3 * _DAT_086648e8;
            }
            local_318 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )0x0;
            if (local_314 !=
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                0xffffffdc) {
              local_318 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            **)(local_314 + 0x2c);
            }
            pVVar26 = (Vec3 *)&local_16c;
            if (local_318 ==
                (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
              local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)puVar6[7];
              local_168 = (float)puVar6[8];
              local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)puVar6[9];
            }
            else {
              pvVar44 = local_314;
              pvVar33 = local_314;
              (**(code **)(*(int *)local_318 + 0x28))(local_318,pVVar26,local_314,local_314);
              pVVar25 = pVVar26;
            }
            local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       ((float)local_16c - (float)local_15c);
            local_48 = (undefined4 *)(local_168 - (float)local_158);
            local_44 = (undefined4 *)((float)local_164 - (float)local_154);
            local_31c = SQRT((float)local_44 * (float)local_44 +
                             (float)local_48 * (float)local_48 + (float)local_4c * (float)local_4c);
            if (local_31c < _DAT_086648e8) {
              local_31c = _DAT_086648e8;
            }
            fVar2 = 1.0 / local_31c;
            local_324 = 0xffffffff;
            local_5c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       ((float)local_4c * fVar2);
            local_58 = (undefined4 *)((float)local_48 * fVar2);
            local_54 = (undefined4 *)(fVar2 * (float)local_44);
            local_320 = 0.0;
            local_328 = 0.0;
            local_3c = local_4c;
            local_38 = local_48;
            local_34 = local_44;
            piVar23 = (int *)(**(code **)(*piVar19 + 0x20))(piVar19);
            pIVar37 = extraout_ECX;
            for (uVar36 = 0; uVar36 < (uint)(piVar23[1] - *piVar23 >> 2); uVar36 = uVar36 + 1) {
              piVar32 = *(int **)(*piVar23 + uVar36 * 4);
              if (piVar32 == (int *)0x0) {
                afStack_14c[uVar36] = 0.0;
              }
              else {
                iVar17 = (**(code **)(*(int *)pvVar39 + 0x40))(pvVar39);
                iVar17 = *(int *)(*(int *)(piVar32[3] + 0x3c) + iVar17 * 4);
                pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)(**(code **)(*piVar32 + 0x28))(piVar32);
                if (pvVar28 ==
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                    0xffffffff) {
                  pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)0x10000;
                }
                if ((int)pvVar28 < 1) {
                  afStack_14c[uVar36] = 0.0;
                }
                else {
                  afStack_14c[uVar36] =
                       (float)iVar17 /
                       ((((float)puVar6[uVar36 + 0xd] - (float)puVar6[uVar36 + 0x15]) *
                         _DAT_08674614 + _DAT_0866d614) / (float)(int)pvVar28 + _DAT_0866ebd4);
                  pvVar33 = pvVar28;
                }
                pIVar37 = (IPIMobile *)piVar32[3];
                if (local_31c < *(float *)(pIVar37 + 0x18)) {
                  afStack_14c[uVar36] = 0.0;
                  pIVar37 = (IPIMobile *)piVar32[3];
                }
                if (local_328 < afStack_14c[uVar36]) {
                  local_328 = afStack_14c[uVar36];
                  local_324 = uVar36;
                  local_304 = piVar32;
                }
                if (local_320 < *(float *)(pIVar37 + 0x1c)) {
                  local_320 = *(float *)(pIVar37 + 0x1c);
                }
              }
            }
            if ((byte)(local_328 < 0.0 | (byte)((ushort)((ushort)NAN(local_328) << 10) >> 8) |
                      (byte)((ushort)((ushort)(local_328 == 0.0) << 0xe) >> 8)) != 0x40) {
              for (; (int)uVar36 < 8; uVar36 = uVar36 + 1) {
                afStack_14c[uVar36] = 0.0;
              }
              if ((char)puVar6[5] == '\0') {
                local_338 = 1.0;
                pIVar37 = param_5;
                if (param_5 == (IPIMobile *)0x0) {
                  local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  local_48 = (undefined4 *)0x0;
                  local_44 = (undefined4 *)0x0;
                  pvVar44 = local_2f0;
                  pvVar33 = local_2f0;
                  pAVar30 = (AIObjectControlInfo *)
                            (**(code **)(**(int **)(*(int *)(local_2f0 + 4) + 0x20) + 0x98))
                                      (*(int **)(*(int *)(local_2f0 + 4) + 0x20),5,local_2f0,
                                       local_2f0);
                  pVVar25 = (Vec3 *)&local_2c;
                  AIObjectControlInfo::getCameraBasePos(pAVar30,(Vec3 *)&local_4c);
                  local_3c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  local_38 = (undefined4 *)0x0;
                  local_34 = (undefined4 *)0x0;
                  pfVar27 = (float *)(**(code **)(*(int *)local_314 + 0x28))(local_314);
                  fVar2 = (float)puVar6[1];
                  fVar3 = (float)puVar6[2];
                  fVar4 = (float)puVar6[3];
                  local_3c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)(*pfVar27 * fVar2 + pfVar27[4] * fVar3 + pfVar27[8] * fVar4 +
                                pfVar27[0xc]);
                  local_38 = (undefined4 *)
                             (pfVar27[1] * fVar2 + pfVar27[5] * fVar3 + pfVar27[9] * fVar4 +
                             pfVar27[0xd]);
                  local_34 = (undefined4 *)
                             (fVar2 * pfVar27[2] + fVar3 * pfVar27[6] + fVar4 * pfVar27[10] +
                             pfVar27[0xe]);
                  pfVar27 = (float *)(**(code **)(*local_304 + 0x3c))(local_304);
                  pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)((float)local_3c - *pfVar27);
                  local_128 = (float)local_38 - pfVar27[1];
                  local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_34 - pfVar27[2]);
                  local_12c = pvVar39;
                  local_11c = pvVar39;
                  local_118 = local_128;
                  local_114 = local_124;
                  local_2c = pvVar39;
                  local_28 = local_128;
                  local_24 = local_124;
                  pAVar30 = (AIObjectControlInfo *)
                            (**(code **)(**(int **)(*(int *)(local_2f0 + 4) + 0x20) + 0x98))
                                      (*(int **)(*(int *)(local_2f0 + 4) + 0x20),5);
                  cVar14 = AIObjectControlInfo::validateCameraDirectionYaw(pAVar30,pVVar25);
                  pIVar37 = extraout_ECX_03;
                  if (cVar14 != '\x01') goto LAB_085728c6;
                }
              }
              else {
                local_338 = _DAT_0866ebd4 /
                            ((fVar1 - (float)puVar6[6]) * _DAT_08674ba8 + _DAT_0866ebd4);
              }
              local_11c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0x0;
              local_118 = 0.0;
              local_114 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0x0;
              if (local_318 !=
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0)
              {
                puVar21 = (undefined4 *)(**(code **)(*(int *)local_318 + 0x14))(local_318);
                local_11c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)*puVar21;
                local_118 = (float)puVar21[1];
                local_114 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)puVar21[2];
                pIVar37 = extraout_ECX_00;
              }
              fVar2 = (float)local_11c * (float)local_11c;
              fVar4 = local_118 * local_118;
              fVar3 = (float)local_114 * (float)local_114;
              pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )0x0;
              if ((((byte)param_4[4] & 0x10) == 0) && (((byte)local_314[4] & 0x10) != 0)) {
                cVar14 = (**(code **)(*piVar19 + 0x2c))(piVar19);
                pIVar37 = extraout_ECX_02;
                if (cVar14 == '\0') {
                  if ((local_320 * _DAT_086648e8 < local_31c) ||
                     (_DAT_086644b0 < SQRT(fVar3 + fVar4 + fVar2))) {
                    local_33c = 0.0;
LAB_085739a2:
                    pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x1;
                  }
                }
                else if (local_31c < local_320 * _DAT_086859c8) {
                  local_33c = 1.0;
                  goto LAB_085739a2;
                }
              }
              if ((char)pvVar28 == '\0') {
                pvVar39 = local_318;
                if (local_318 ==
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
                   ) {
LAB_0857393d:
                  local_33c = 1.0;
                }
                else if (local_31c <= local_320) {
                  if (local_318 ==
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0) goto LAB_0857393d;
                  pfVar27 = (float *)(**(code **)(*(int *)local_318 + 0x14))(local_318);
                  local_33c = _DAT_0866ebd4 /
                              (SQRT(pfVar27[2] * pfVar27[2] +
                                    pfVar27[1] * pfVar27[1] + *pfVar27 * *pfVar27) * _DAT_086648e8 +
                              _DAT_0866ebd4);
                }
                else {
                  local_12c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                  local_128 = 0.0;
                  local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                  if (param_5 == (IPIMobile *)0x0) {
                    local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                *)0x0;
                    local_48 = (undefined4 *)0x0;
                    local_44 = (undefined4 *)0x0;
                    pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                    local_12c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                    local_128 = 0.0;
                    local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                  }
                  else {
                    iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                       (*(int **)(*(int *)(param_5 + 4) + 0x20),2,pIVar37,pIVar37);
                    pvVar28 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                **)(*(int *)(iVar17 + 0x14) + 8);
                    puVar21 = (undefined4 *)(**(code **)(*(int *)param_5 + 0x14))(param_5);
                    local_12c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)*puVar21;
                    local_128 = (float)puVar21[1];
                    local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)puVar21[2];
                  }
                  pVVar25 = (Vec3 *)0x2;
                  pvVar44 = local_318;
                  pvVar33 = local_318;
                  iVar17 = (**(code **)(**(int **)(*(int *)(local_318 + 4) + 0x20) + 0x98))
                                     (*(int **)(*(int *)(local_318 + 4) + 0x20),2,local_318,
                                      local_318);
                  local_33c = _DAT_08674bac;
                  if (_DAT_08679588 < *(float *)(*(int *)(iVar17 + 0x14) + 8) - (float)pvVar28) {
                    pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                    local_28 = 1.0;
                    local_2c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                *)0x0;
                    local_24 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                *)0x0;
                    local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                *)((float)local_54 * 1.0 - (float)local_58 * 0.0);
                    local_48 = (undefined4 *)((float)local_5c * 0.0 - (float)local_54 * 0.0);
                    local_44 = (undefined4 *)((float)local_58 * 0.0 - (float)local_5c * 1.0);
                    local_3c = local_4c;
                    local_38 = local_48;
                    local_34 = local_44;
                    pfVar27 = (float *)(**(code **)(*(int *)local_318 + 0x14))(local_318);
                    fVar2 = *pfVar27;
                    fVar3 = pfVar27[1];
                    fVar4 = pfVar27[2];
                    fVar5 = ((float)local_5c * fVar2 + (float)local_58 * fVar3 +
                            (float)local_54 * fVar4) -
                            ((float)local_54 * (float)local_124 +
                            (float)local_58 * local_128 + (float)local_5c * (float)local_12c);
                    if (fVar5 < 0.0) {
                      fVar5 = 0.0;
                    }
                    fVar9 = ((float)local_4c * fVar2 + (float)local_48 * fVar3 +
                            (float)local_44 * fVar4) -
                            ((float)local_124 * (float)local_44 +
                            local_128 * (float)local_48 + (float)local_12c * (float)local_4c);
                    if (fVar9 < 0.0) {
                      fVar9 = 0.0;
                    }
                    local_33c = _DAT_08674bac /
                                (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) * _DAT_086648e8
                                + fVar9 + fVar9 + fVar5 + fVar5 + _DAT_0866ebd4);
                    pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                  }
                }
              }
              if (local_31c <= local_320 * _DAT_086b6860) {
                if (param_5 == (IPIMobile *)0x0) {
                  pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)&local_3c;
                  this_02 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
                  iVar17 = AIPlayer::getCameraTransformation(this_02);
                  local_128 = *(float *)(iVar17 + 0x34);
                  local_12c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                **)(iVar17 + 0x30);
                  local_124 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                **)(iVar17 + 0x38);
                  local_3c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)0x0;
                  local_38 = (undefined4 *)0x0;
                  local_34 = (undefined4 *)0x0;
                  local_278 = *(undefined4 *)(param_4 + 0x20);
                  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                  _M_insert_aux(pvVar28,0,&local_278);
                  local_27c = *(undefined4 *)(local_314 + 0x20);
                  if (local_38 == local_34) {
                    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                    _M_insert_aux(pvVar28,local_38,&local_27c,pvVar39);
                  }
                  else {
                    if (local_38 != (undefined4 *)0x0) {
                      *local_38 = local_27c;
                    }
                    local_38 = local_38 + 1;
                  }
                  pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)&local_4c;
                  uVar43 = (**(code **)(*(int *)local_314 + 0x28))(local_314);
                  pfVar27 = (float *)uVar43;
                  fVar2 = (float)puVar6[1];
                  fVar3 = (float)puVar6[2];
                  fVar4 = (float)puVar6[3];
                  local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)(*pfVar27 * fVar2 + pfVar27[4] * fVar3 + pfVar27[8] * fVar4 +
                                pfVar27[0xc]);
                  local_48 = (undefined4 *)
                             (pfVar27[1] * fVar2 + pfVar27[5] * fVar3 + pfVar27[9] * fVar4 +
                             pfVar27[0xd]);
                  local_44 = (undefined4 *)
                             (fVar2 * pfVar27[2] + fVar3 * pfVar27[6] + fVar4 * pfVar27[10] +
                             pfVar27[0xe]);
                  if (local_318 !=
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0) {
                    (**(code **)(*(int *)local_318 + 0x2c))
                              (local_318,fVar1,&local_2c,(int)((ulonglong)uVar43 >> 0x20));
                    pfVar27 = (float *)(**(code **)(*(int *)local_314 + 0x1c))(local_314);
                    local_10c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)((float)local_2c - *pfVar27);
                    local_108 = local_28 - pfVar27[1];
                    local_104 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)((float)local_24 - pfVar27[2]);
                    local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                *)((float)local_10c + (float)local_4c);
                    local_48 = (undefined4 *)(local_108 + (float)local_48);
                    local_44 = (undefined4 *)((float)local_104 + (float)local_44);
                  }
                  cVar14 = (**(code **)(*piVar31 + 0x54))
                                     (piVar31,&local_12c,pvVar39,pvVar28,0,0x3f333333,1,pfVar27);
                  if (cVar14 != '\0') {
                    pVVar25 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                    std::
                    __simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
                    deallocate((IAIObject **)local_3c,(uint)pVVar25);
                    goto LAB_085728c6;
                  }
                  pVVar25 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                  pvVar44 = extraout_ECX_01;
                  pvVar33 = extraout_ECX_01;
                  std::
                  __simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
                  deallocate((IAIObject **)local_3c,(uint)pVVar25);
                }
LAB_08572e4d:
                local_2c4 = local_2c0;
                if ((param_5 != (IPIMobile *)0x0) &&
                   (pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)this_01, this_01 != (AIStrategicArea *)0x0)) {
                  local_10c = local_16c;
                  local_108 = local_168;
                  local_104 = local_164;
                  pVVar25 = (Vec3 *)&local_10c;
                  pvVar33 = pvVar28;
                  cVar14 = AIStrategicArea::isInside(this_01,pVVar25);
                  pvVar44 = pvVar28;
                  if (cVar14 == '\0') {
                    local_2c4 = local_2c0 * _DAT_0866ebcc;
                  }
                }
                if (((byte)local_314[7] & 0x20) == 0) {
                  if (((*(uint *)(local_314 + 0x10) >> 3 & 1) != 0) &&
                     (pVVar25 = pVVar22, pvVar44 = pvVar39,
                     cVar14 = vehicleOccupied(*puVar6,(int)pVVar22), cVar14 != '\0')) {
                    local_350 = 0.0;
                    local_284 = *puVar6;
                    local_2a8 = 0.0;
                    local_288 = (**(code **)(**(int **)(local_314 + 0x20) + 0x88))
                                          (*(int **)(local_314 + 0x20),pVVar25,pvVar39,pvVar44);
                    piVar23 = (int *)0x0;
                    if (local_314 !=
                        (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )0xffffffdc) {
                      piVar23 = *(int **)(local_314 + 0x24);
                    }
                    iVar17 = (**(code **)(*piVar23 + 0x40))(piVar23);
                    pvVar39 = local_314;
                    while (pvVar39 !=
                           (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                            *)0x0) {
                      local_354 = 0;
                      if (pvVar39 !=
                          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0xffffffdc) {
                        local_354 = *(int *)(pvVar39 + 0x30);
                      }
                      iVar29 = *(int *)(local_354 + 8);
                      bVar11 = false;
                      local_350 = local_350 + *(float *)(iVar29 + iVar20 * 4);
                      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar29,iVar29);
                      if ((cVar14 != '\0') &&
                         (uVar36 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                         (char)uVar36 != '\0')) {
                        puVar21 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],uVar36,uVar36);
                        uVar36 = std::
                                 __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                           (*(undefined4 *)*puVar21,(undefined4 *)*puVar21,
                                            uVar36 & 0xffff0000);
                        if (local_2bc < uVar36) {
                          puVar21 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))
                                              (param_1,this[4],uVar36,uVar36);
                          local_fc = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      *)*puVar21;
                          puVar21 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_12c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                        **)*puVar21;
                          puVar21 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_4c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      *)*puVar21;
                          local_3c = local_12c;
                          if (local_12c != local_4c) {
                            uVar36 = *(uint *)(local_12c + 8);
                            while ((uVar36 != local_284 &&
                                   (local_3c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                                 **)local_3c, local_3c != local_4c))) {
                              uVar36 = *(uint *)(local_3c + 8);
                            }
                          }
                          local_10c = local_3c;
                          local_2c = local_4c;
                          if (local_fc != local_3c) {
                            bVar11 = true;
                          }
                        }
                      }
                      if (bVar11) {
                        local_2bc = local_2bc + 1;
                        iVar29 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                        fVar2 = *(float *)(iVar29 + 8);
                      }
                      else {
                        fVar2 = 1.0;
                      }
                      pVVar25 = (Vec3 *)&local_288;
                      local_2a8 = (*(float *)(*(int *)(local_354 + 8) + iVar20 * 4) +
                                   *(float *)(pvVar39 + 0x14) +
                                  *(float *)(*(int *)(local_2ec + 8) + iVar17 * 4)) *
                                  *(float *)(pvVar18 + iVar17 * 4) * fVar2 * local_2c4 + local_2a8;
                      piVar23 = (int *)(**(code **)(**(int **)(local_314 + 0x20) + 0x78))
                                                 (*(undefined4 *)(local_314 + 0x20),pVVar25,
                                                  local_2ec,local_2ec);
                      if (piVar23 == (int *)0x0) {
                        local_284 = 0xffffffff;
                      }
                      else {
                        pVVar25 = pVVar22;
                        local_284 = (**(code **)(*piVar23 + 0x58))(piVar23,pVVar22,piVar23,piVar23);
                      }
                      if (((local_284 & 0xffff) == 0) ||
                         (iVar29 = *informationManager + (local_284 & 0xffff) * 8,
                         (uint)*(ushort *)(iVar29 + -2) != local_284 >> 0x10)) {
                        pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)0x0;
                      }
                      else {
                        pvVar39 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                    **)(iVar29 + -8);
                      }
                    }
                    local_320 = (local_31c * _DAT_086727d0) / local_320;
                    if (local_320 <= _DAT_08665fa0) {
                      local_320 = _DAT_08665fa0;
                    }
                    if (1.0 < local_320) {
                      local_320 = 1.0;
                    }
                    local_2a8 = (1.0 - local_320) * local_328 * local_338 * local_33c * local_2d8 *
                                local_2a8;
                    iVar17 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                    if (local_350 <= (float)iVar17) {
                      local_2a8 = local_2a8 * _DAT_0866ebc4;
                    }
                    if ((*(uint *)(local_314 + 0x10) >> 3 & 1) != 0) goto joined_r0x085733af;
                  }
                }
                else {
                  piVar23 = (int *)0x0;
                  if (local_314 !=
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0xffffffdc) {
                    piVar23 = *(int **)(local_314 + 0x24);
                  }
                  iVar17 = (**(code **)(*piVar23 + 0x40))(piVar23,pVVar25,pvVar44,pvVar33);
                  bVar11 = false;
                  pVVar25 = (Vec3 *)(uint)(byte)this[4];
                  cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
                  if ((cVar14 != '\0') &&
                     (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0')) {
                    pVVar25 = (Vec3 *)(uint)(byte)this[4];
                    piVar23 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                               (param_1,pVVar25,pvVar39,pvVar39);
                    uVar36 = 0;
                    puVar21 = (undefined4 *)*piVar23;
                    for (local_280 = (undefined4 *)*puVar21; local_280 != puVar21;
                        local_280 = (undefined4 *)*local_280) {
                      uVar36 = uVar36 + 1;
                    }
                    if (local_2bc < uVar36) {
                      puVar21 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))
                                          (param_1,this[4],puVar21,puVar21);
                      local_10c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)*puVar21;
                      puVar21 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4])
                      ;
                      local_4c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   **)*puVar21;
                      pVVar25 = (Vec3 *)(uint)(byte)this[4];
                      puVar21 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                      local_fc = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                  *)*puVar21;
                      local_2c = local_4c;
                      if ((local_4c != local_fc) && (*(uint *)(local_4c + 8) != *puVar6)) {
                        do {
                          local_2c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       **)local_2c;
                          if (local_2c == local_fc) break;
                        } while (*(uint *)(local_2c + 8) != *puVar6);
                      }
                      local_12c = local_2c;
                      local_3c = local_fc;
                      if (local_10c != local_2c) {
                        bVar11 = true;
                      }
                    }
                  }
                  if (bVar11) {
                    local_2bc = local_2bc + 1;
                    iVar29 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                    fVar2 = *(float *)(iVar29 + 8);
                  }
                  else {
                    fVar2 = 1.0;
                  }
                  local_320 = (local_31c * _DAT_086727d0) / local_320;
                  if (local_320 <= _DAT_08665fa0) {
                    local_320 = _DAT_08665fa0;
                  }
                  if (1.0 < local_320) {
                    local_320 = 1.0;
                  }
                  local_2a8 = (1.0 - local_320) * local_328 * local_338 * local_33c * local_2d8 *
                              (*(float *)(*(int *)(local_2ec + 8) + iVar17 * 4) *
                               *(float *)(local_314 + 0x14) * *(float *)(pvVar18 + iVar17 * 4) *
                               fVar2 * local_2c4 + local_2a8);
joined_r0x085733af:
                  if (local_2b4 < local_2a8) {
                    local_2c8 = *(undefined4 *)local_28c[2];
                    local_300 = local_324;
                    local_2b4 = local_2a8;
                  }
                }
              }
              else if (param_5 != (IPIMobile *)0x0) {
                puVar21 = (undefined4 *)(**(code **)(*(int *)local_314 + 0x1c))(local_314);
                uVar24 = *puVar21;
                iVar17 = (**(code **)(*(int *)local_314 + 0x1c))(local_314);
                local_270 = *(undefined4 *)(iVar17 + 8);
                pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)&local_26c;
                local_274 = uVar24;
                local_26c = uVar24;
                local_268 = local_270;
                iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                   (*(int **)(*(int *)(param_5 + 4) + 0x20),2);
                pVVar25 = *(Vec3 **)(*(int *)(iVar17 + 0x14) + 4);
                pvVar44 = pvVar28;
                cVar14 = (**(code **)(*piVar38 + 0x78))(piVar38,pVVar25,pvVar28);
                if (cVar14 == '\0') goto LAB_08572e4d;
              }
            }
          }
        }
      }
LAB_085728c6:
      local_28c = (undefined4 *)*local_28c;
    }
    cVar14 = (**(code **)(*piVar19 + 0x2c))(piVar19);
    if (cVar14 == '\0') {
      local_fc = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
      local_f8 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
      local_f4 = 0;
      pVVar25 = (Vec3 *)&local_fc;
      pvVar44 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                0x44548000;
      pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)param_1
      ;
      (**(code **)(*piVar31 + 0x28))(piVar31,pVVar25,param_1,0x44548000);
      local_35c = local_fc;
      pvVar33 = local_f8;
      if (local_fc != local_f8) {
        do {
          uVar36 = *(uint *)local_35c & 0xffff;
          if ((uVar36 == 0) ||
             (iVar17 = *informationManager + uVar36 * 8,
             (uint)*(ushort *)(iVar17 + -2) != *(uint *)local_35c >> 0x10)) {
            piVar31 = (int *)0x0;
          }
          else {
            piVar31 = *(int **)(iVar17 + -8);
          }
          if ((piVar31 != (int *)0x0) &&
             (pVVar26 = (Vec3 *)(**(code **)(*piVar31 + 0x30))(piVar31,pVVar25,pvVar39,pvVar44),
             pvVar33 = local_f8, pVVar26 != pVVar22)) {
            piVar23 = (int *)0x0;
            if (piVar31 != (int *)0xffffffdc) {
              piVar23 = (int *)piVar31[9];
            }
            if ((((piVar23 != (int *)0x0) && (uVar36 = piVar31[1], (uVar36 & 0x40000) == 0)) &&
                ((uVar36 & 0x200000) == 0)) && ((uVar36 & 0x1000000) == 0)) {
              lVar41 = (longdouble)(**(code **)(*piVar23 + 0x14))(piVar23);
              lVar40 = (longdouble)0;
              uVar8 = (ushort)(lVar40 < lVar41) << 8 | (ushort)(NAN(lVar40) || NAN(lVar41)) << 10;
              pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )CONCAT22(extraout_var,uVar8 | (ushort)(lVar40 == lVar41) << 0xe);
              pvVar33 = local_f8;
              if (uVar8 != 0) {
                pVVar25 = *(Vec3 **)local_35c;
                pvVar44 = pvVar28;
                pfVar27 = (float *)getBBPFeedback((uint)this);
                pvVar33 = local_f8;
                pvVar39 = pvVar28;
                if (_DAT_08674614 <= fVar1 - *pfVar27) {
                  pvVar39 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)&local_264;
                  pVVar25 = *(Vec3 **)local_35c;
                  pvVar44 = extraout_ECX_05;
                  cVar14 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1);
                  fVar2 = 1.0;
                  if (cVar14 != '\0') {
                    fVar3 = 0.0;
                    fVar2 = (fVar1 - local_264) / _DAT_086644b4;
                    if ((0.0 <= fVar2) && (fVar3 = fVar2, 1.0 < fVar2)) {
                      fVar3 = 1.0;
                    }
                    fVar2 = _DAT_086727d0 - fVar3 * _DAT_086648e8;
                  }
                  if (param_5 == (IPIMobile *)0x0) {
                    local_10c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                    local_108 = 0.0;
                    local_104 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                    pAVar30 = (AIObjectControlInfo *)
                              (**(code **)(**(int **)(*(int *)(local_2f0 + 4) + 0x20) + 0x98))
                                        (*(int **)(*(int *)(local_2f0 + 4) + 0x20),5,local_2f0,
                                         local_2f0);
                    pVVar25 = (Vec3 *)&local_11c;
                    AIObjectControlInfo::getCameraBasePos(pAVar30,(Vec3 *)&local_10c);
                    pfVar27 = (float *)(**(code **)(*piVar31 + 0x1c))(piVar31);
                    local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)(*pfVar27 - (float)local_10c);
                    local_168 = pfVar27[1] - local_108;
                    local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)(pfVar27[2] - (float)local_104);
                    fVar3 = (float)local_164 * (float)local_164 +
                            (float)local_16c * (float)local_16c + local_168 * local_168;
                    local_11c = local_16c;
                    local_118 = local_168;
                    local_114 = local_164;
                    if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
                      if (_DAT_08665f9c <= ABS(fVar3)) {
                        fVar3 = 1.0 / SQRT(fVar3);
                        local_11c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)((float)local_16c * fVar3);
                        local_118 = local_168 * fVar3;
                        local_114 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)(fVar3 * (float)local_164);
                      }
                      else {
                        local_11c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                        local_118 = 0.0;
                        local_114 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                      }
                    }
                    pvVar39 = local_2f0;
                    pvVar44 = local_2f0;
                    local_12c = local_16c;
                    local_128 = local_168;
                    local_124 = local_164;
                    pAVar30 = (AIObjectControlInfo *)
                              (**(code **)(**(int **)(*(int *)(local_2f0 + 4) + 0x20) + 0x98))
                                        (*(int **)(*(int *)(local_2f0 + 4) + 0x20),5);
                    cVar14 = AIObjectControlInfo::validateCameraDirectionYaw(pAVar30,pVVar25);
                    pvVar33 = local_f8;
                    if (cVar14 == '\0') goto LAB_08574168;
                  }
                  local_360 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                  if (piVar31 != (int *)0xffffffdc) {
                    local_360 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)piVar31[0xb];
                  }
                  if (local_360 ==
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0) {
                    puVar21 = (undefined4 *)(**(code **)(*piVar31 + 0x1c))(piVar31);
                    local_10c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)*puVar21;
                    local_108 = (float)puVar21[1];
                    local_104 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)puVar21[2];
                  }
                  else {
                    pVVar25 = (Vec3 *)&local_10c;
                    pvVar39 = local_360;
                    pvVar44 = local_360;
                    (**(code **)(*(int *)local_360 + 0x28))(local_360);
                  }
                  local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_10c - (float)local_15c);
                  local_168 = local_108 - (float)local_158;
                  local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_104 - (float)local_154);
                  local_364 = SQRT((float)local_164 * (float)local_164 +
                                   (float)local_16c * (float)local_16c + local_168 * local_168);
                  if (local_364 < _DAT_086648e8) {
                    local_364 = _DAT_086648e8;
                  }
                  fVar3 = _DAT_0866ebd4 / local_364;
                  local_36c = 0xffffffff;
                  local_11c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)((float)local_16c * fVar3);
                  local_118 = local_168 * fVar3;
                  local_114 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)(fVar3 * (float)local_164);
                  local_368 = 0.0;
                  local_370 = 0.0;
                  local_12c = local_16c;
                  local_128 = local_168;
                  local_124 = local_164;
                  piVar32 = (int *)(**(code **)(*piVar19 + 0x20))(piVar19);
                  uVar24 = extraout_ECX_06;
                  for (uVar36 = 0; uVar36 < (uint)(piVar32[1] - *piVar32 >> 2); uVar36 = uVar36 + 1)
                  {
                    piVar7 = *(int **)(*piVar32 + uVar36 * 4);
                    if (piVar7 == (int *)0x0) {
                      afStack_14c[uVar36] = 0.0;
                    }
                    else {
                      iVar17 = (**(code **)(*piVar23 + 0x40))(piVar23);
                      iVar17 = *(int *)(*(int *)(piVar7[3] + 0x3c) + iVar17 * 4);
                      pvVar33 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)(**(code **)(*piVar7 + 0x28))(piVar7);
                      if (pvVar33 ==
                          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0xffffffff) {
                        pvVar33 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)0x10000;
                      }
                      if ((int)pvVar33 < 1) {
                        afStack_14c[uVar36] = 0.0;
                      }
                      else {
                        afStack_14c[uVar36] =
                             (float)iVar17 / (_DAT_0866d614 / (float)(int)pvVar33 + _DAT_0866ebd4);
                        pvVar44 = pvVar33;
                      }
                      if (local_370 < afStack_14c[uVar36]) {
                        local_370 = afStack_14c[uVar36];
                        local_36c = uVar36;
                      }
                      uVar24 = extraout_ECX_07;
                      if (local_368 < *(float *)(piVar7[3] + 0x1c)) {
                        local_368 = *(float *)(piVar7[3] + 0x1c);
                      }
                    }
                  }
                  pvVar33 = local_f8;
                  if ((byte)(local_370 < 0.0 | (byte)((ushort)((ushort)NAN(local_370) << 10) >> 8) |
                            (byte)((ushort)((ushort)(local_370 == 0.0) << 0xe) >> 8)) != 0x40) {
                    for (; (int)uVar36 < 8; uVar36 = uVar36 + 1) {
                      afStack_14c[uVar36] = 0.0;
                    }
                    local_12c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                    local_128 = 0.0;
                    local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)0x0;
                    if (local_360 !=
                        (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )0x0) {
                      puVar21 = (undefined4 *)(**(code **)(*(int *)local_360 + 0x14))(local_360);
                      local_12c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)*puVar21;
                      local_128 = (float)puVar21[1];
                      local_124 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)puVar21[2];
                      uVar24 = extraout_ECX_08;
                    }
                    fVar3 = (float)local_12c * (float)local_12c;
                    fVar5 = local_128 * local_128;
                    fVar4 = (float)local_124 * (float)local_124;
                    pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                    if ((((byte)param_4[4] & 0x10) == 0) && ((*(byte *)(piVar31 + 1) & 0x10) != 0))
                    {
                      cVar14 = (**(code **)(*piVar19 + 0x2c))(piVar19);
                      uVar24 = extraout_ECX_09;
                      if (cVar14 == '\0') {
                        if ((local_368 * _DAT_086648e8 < local_364) ||
                           (_DAT_086644b0 < SQRT(fVar4 + fVar5 + fVar3))) {
                          local_380 = 0.0;
LAB_08574e60:
                          pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x1;
                        }
                      }
                      else if (local_364 < local_368 * _DAT_086859c8) {
                        local_380 = 1.0;
                        goto LAB_08574e60;
                      }
                    }
                    if ((char)pvVar28 == '\0') {
                      if (local_360 ==
                          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)0x0) {
LAB_08574dfb:
                        local_380 = 1.0;
                      }
                      else if (local_364 <= local_368) {
                        if (local_360 ==
                            (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)0x0) goto LAB_08574dfb;
                        pfVar27 = (float *)(**(code **)(*(int *)local_360 + 0x14))(local_360);
                        local_380 = _DAT_0866ebd4 /
                                    (SQRT(pfVar27[2] * pfVar27[2] +
                                          pfVar27[1] * pfVar27[1] + *pfVar27 * *pfVar27) *
                                     _DAT_086648e8 + _DAT_0866ebd4);
                      }
                      else {
                        local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                        local_168 = 0.0;
                        local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                        if (param_5 == (IPIMobile *)0x0) {
                          local_5c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      *)0x0;
                          local_58 = (undefined4 *)0x0;
                          local_54 = (undefined4 *)0x0;
                          pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                          local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       *)0x0;
                          local_168 = 0.0;
                          local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       *)0x0;
                        }
                        else {
                          iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                             (*(int **)(*(int *)(param_5 + 4) + 0x20),2,uVar24,
                                              uVar24);
                          pvVar28 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      **)(*(int *)(iVar17 + 0x14) + 8);
                          puVar21 = (undefined4 *)(**(code **)(*(int *)param_5 + 0x14))(param_5);
                          local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       *)*puVar21;
                          local_168 = (float)puVar21[1];
                          local_164 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       *)puVar21[2];
                        }
                        pVVar25 = (Vec3 *)0x2;
                        pvVar39 = local_360;
                        pvVar44 = local_360;
                        iVar17 = (**(code **)(**(int **)(*(int *)(local_360 + 4) + 0x20) + 0x98))
                                           (*(int **)(*(int *)(local_360 + 4) + 0x20));
                        local_380 = _DAT_08674bac;
                        if (_DAT_08679588 < *(float *)(*(int *)(iVar17 + 0x14) + 8) - (float)pvVar28
                           ) {
                          pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                     *)0x0;
                          local_3c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      *)0x0;
                          local_38 = (undefined4 *)0x3f800000;
                          local_34 = (undefined4 *)0x0;
                          local_5c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                      *)((float)local_114 * 1.0 - local_118 * 0.0);
                          local_58 = (undefined4 *)((float)local_11c * 0.0 - (float)local_114 * 0.0)
                          ;
                          local_54 = (undefined4 *)(local_118 * 0.0 - (float)local_11c * 1.0);
                          local_4c = local_5c;
                          local_48 = local_58;
                          local_44 = local_54;
                          pfVar27 = (float *)(**(code **)(*(int *)local_360 + 0x14))(local_360);
                          fVar3 = *pfVar27;
                          fVar4 = pfVar27[1];
                          fVar5 = pfVar27[2];
                          fVar9 = ((float)local_11c * fVar3 + local_118 * fVar4 +
                                  (float)local_114 * fVar5) -
                                  ((float)local_114 * (float)local_164 +
                                  local_118 * local_168 + (float)local_11c * (float)local_16c);
                          if (fVar9 < 0.0) {
                            fVar9 = 0.0;
                          }
                          fVar10 = ((float)local_5c * fVar3 + (float)local_58 * fVar4 +
                                   (float)local_54 * fVar5) -
                                   ((float)local_164 * (float)local_54 +
                                   local_168 * (float)local_58 + (float)local_16c * (float)local_5c)
                          ;
                          if (fVar10 < 0.0) {
                            fVar10 = 0.0;
                          }
                          local_380 = _DAT_08674bac /
                                      (SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) *
                                       _DAT_086648e8 +
                                      fVar9 + fVar9 + _DAT_0866ebd4 + fVar10 + fVar10);
                        }
                      }
                    }
                    if (local_364 <= local_368 * _DAT_086b6860) {
LAB_085746f6:
                      local_2c4 = local_2c0;
                      if ((param_5 != (IPIMobile *)0x0) && (this_01 != (AIStrategicArea *)0x0)) {
                        pVVar25 = (Vec3 *)&local_16c;
                        local_16c = local_10c;
                        local_168 = local_108;
                        local_164 = local_104;
                        pvVar39 = local_104;
                        pvVar44 = local_104;
                        cVar14 = AIStrategicArea::isInside(this_01,pVVar25);
                        if (cVar14 == '\0') {
                          local_2c4 = local_2c0 * _DAT_0866ebcc;
                        }
                      }
                      pvVar33 = local_f8;
                      if ((((uint)piVar31[4] >> 3 & 1) != 0) &&
                         (pVVar25 = pVVar22, pvVar44 = pvVar28,
                         cVar14 = vehicleOccupied(*(uint *)local_35c,(int)pVVar22),
                         pvVar33 = local_f8, pvVar39 = pvVar28, cVar14 != '\0')) {
                        local_390 = 0.0;
                        local_2a8 = 0.0;
                        local_2a0 = *(uint *)local_35c;
                        local_2a4 = (**(code **)(*(int *)piVar31[8] + 0x88))((int *)piVar31[8]);
                        piVar23 = (int *)0x0;
                        if (piVar31 != (int *)0xffffffdc) {
                          piVar23 = (int *)piVar31[9];
                        }
                        pvVar33 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)(**(code **)(*piVar23 + 0x40))(piVar23);
                        piVar23 = piVar31;
                        pvVar39 = pvVar28;
                        while (piVar23 != (int *)0x0) {
                          local_398 = 0;
                          if (piVar23 != (int *)0xffffffdc) {
                            local_398 = piVar23[0xc];
                          }
                          iVar17 = *(int *)(local_398 + 8);
                          bVar11 = false;
                          local_390 = local_390 + *(float *)(iVar17 + iVar20 * 4);
                          cVar14 = (**(code **)(*(int *)param_1 + 0x74))
                                             (param_1,this[4],iVar17,iVar17);
                          if ((cVar14 != '\0') &&
                             (uVar36 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                             (char)uVar36 != '\0')) {
                            puVar21 = (undefined4 *)
                                      (**(code **)(*(int *)param_1 + 0x50))
                                                (param_1,this[4],uVar36,uVar36);
                            uVar36 = std::
                                     __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                               (*(undefined4 *)*puVar21,(undefined4 *)*puVar21,
                                                uVar36 & 0xffff0000);
                            if (local_2bc < uVar36) {
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))
                                                  (param_1,this[4],uVar36,uVar36);
                              local_16c = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                           *)*puVar21;
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              local_4c = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                           **)*puVar21;
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              local_ec = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                          *)*puVar21;
                              local_2c = local_4c;
                              if (local_4c != local_ec) {
                                uVar36 = *(uint *)(local_4c + 8);
                                while ((uVar36 != local_2a0 &&
                                       (local_2c = *(
                                                  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                                  **)local_2c, local_2c != local_ec))) {
                                  uVar36 = *(uint *)(local_2c + 8);
                                }
                              }
                              local_5c = local_2c;
                              local_3c = local_ec;
                              if (local_16c != local_2c) {
                                bVar11 = true;
                              }
                            }
                          }
                          if (bVar11) {
                            local_2bc = local_2bc + 1;
                            iVar17 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                            fVar3 = *(float *)(iVar17 + 8);
                          }
                          else {
                            fVar3 = 1.0;
                          }
                          pVVar25 = (Vec3 *)&local_2a4;
                          local_2a8 = (*(float *)(*(int *)(local_398 + 8) + iVar20 * 4) +
                                       (float)piVar23[5] +
                                      *(float *)(*(int *)(local_2ec + 8) + (int)pvVar33 * 4)) *
                                      *(float *)(pvVar18 + (int)pvVar33 * 4) * fVar3 * local_2c4 +
                                      local_2a8;
                          pvVar39 = pvVar18;
                          pvVar44 = pvVar18;
                          piVar23 = (int *)(**(code **)(*(int *)piVar31[8] + 0x78))(piVar31[8]);
                          if (piVar23 == (int *)0x0) {
                            local_2a0 = 0xffffffff;
                          }
                          else {
                            pVVar25 = pVVar22;
                            pvVar39 = pvVar33;
                            pvVar44 = pvVar33;
                            local_2a0 = (**(code **)(*piVar23 + 0x58))(piVar23);
                          }
                          if (((local_2a0 & 0xffff) == 0) ||
                             (iVar17 = *informationManager + (local_2a0 & 0xffff) * 8,
                             (uint)*(ushort *)(iVar17 + -2) != local_2a0 >> 0x10)) {
                            piVar23 = (int *)0x0;
                          }
                          else {
                            piVar23 = *(int **)(iVar17 + -8);
                          }
                        }
                        local_364 = local_364 / (local_368 * _DAT_086727d0);
                        if (local_364 <= _DAT_08665fa0) {
                          local_364 = _DAT_08665fa0;
                        }
                        if (1.0 < local_364) {
                          local_364 = 1.0;
                        }
                        fVar2 = (1.0 - local_364) * local_370 * local_380 * fVar2 * _DAT_0866ebcc *
                                local_2a8;
                        iVar17 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                        pvVar33 = local_f8;
                        if (local_390 <= (float)iVar17) {
                          if (local_2b4 < fVar2) {
                            local_300 = local_36c;
                            local_2c8 = *(undefined4 *)local_35c;
                            local_2b5 = 1;
                            local_2b4 = fVar2;
                          }
                        }
                        else {
                          if (iVar15 == *(int *)local_35c) {
                            local_2cd = 1;
                            local_2d4 = fVar2;
                          }
                          if (local_2ac < fVar2) {
                            iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                            local_2ad = 1;
                            *(undefined4 *)(*(int *)(this + 8) + iVar17 * 4) =
                                 *(undefined4 *)local_35c;
                            local_2fc = local_36c;
                            pvVar33 = local_f8;
                            local_2ac = fVar2;
                          }
                        }
                      }
                    }
                    else {
                      pvVar33 = local_f8;
                      if (param_5 != (IPIMobile *)0x0) {
                        puVar21 = (undefined4 *)(**(code **)(*piVar31 + 0x1c))(piVar31);
                        uVar24 = *puVar21;
                        iVar17 = (**(code **)(*piVar31 + 0x1c))(piVar31);
                        local_298 = *(undefined4 *)(iVar17 + 8);
                        pvVar28 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)&local_294;
                        local_29c = uVar24;
                        local_294 = uVar24;
                        local_290 = local_298;
                        iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                           (*(int **)(*(int *)(param_5 + 4) + 0x20),2);
                        pVVar25 = *(Vec3 **)(*(int *)(iVar17 + 0x14) + 4);
                        pvVar39 = pvVar28;
                        cVar14 = (**(code **)(*piVar38 + 0x78))(piVar38);
                        pvVar33 = local_f8;
                        if (cVar14 == '\0') goto LAB_085746f6;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_08574168:
          local_35c = local_35c + 4;
        } while (local_35c != pvVar33);
      }
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                ((uint *)local_fc,local_f4 - (int)local_fc >> 2);
    }
    pAVar13 = AIRadio::m_instance;
    uVar24 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar40 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x25,uVar24);
    pAVar13 = AIRadio::m_instance;
    uVar24 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar41 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x2b,uVar24);
    pAVar13 = AIRadio::m_instance;
    uVar24 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar42 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x26,uVar24);
    fVar1 = (float)(((longdouble)1 - lVar42) *
                   (longdouble)
                   (float)(((longdouble)1 + lVar41) * (longdouble)(float)((longdouble)1 + lVar40)));
    if (local_2ac <= 0.0) {
      uVar36 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(uVar36 + *(int *)(this + 0x1c)) = local_2cd ^ 1;
      if (local_2b4 <= 0.0) {
        uVar36 = uVar36 & 0xffff0000 | 0x4000;
        (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff,uVar36,uVar36);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x14) + iVar15 * 4) = 0;
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 8) + iVar15 * 4) = 0xffffffff;
        return (longdouble)0;
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined4 *)(*(int *)(this + 8) + iVar15 * 4) = local_2c8;
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_300,0,0,local_2b5);
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
      lVar40 = (longdouble)DecleiningSlopeCurve::calculate(local_2b4 + 0.0 + local_2b4 + 0.0);
      *(float *)(iVar15 + iVar17 * 4) = (float)(lVar40 * (longdouble)(fVar1 * local_2b4));
      iVar15 = *(int *)param_1;
      iVar20 = (**(code **)(iVar15 + 0xe0))(param_1);
      (**(code **)(iVar15 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar20 * 4));
      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar14 != '\0') &&
          (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0')) &&
         (piVar31 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],iVar17,iVar17),
         *(int **)*piVar31 == (int *)*piVar31)) {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar15 = *(int *)(this + 0x14);
        iVar20 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        *(float *)(iVar15 + iVar17 * 4) = *(float *)(iVar15 + iVar17 * 4) * *(float *)(iVar20 + 8);
      }
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
    }
    else {
      if ((local_2cd == 0) || (local_2d4 * _DAT_08679264 <= local_2ac)) {
        (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        local_2cd = 0;
        local_2fc = *(uint *)(*(int *)(this + 0x28) + iVar15 * 4);
      }
      else {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(int *)(*(int *)(this + 8) + iVar17 * 4) = iVar15;
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x28) + iVar15 * 4) = uVar34;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_2fc,0,0,local_2ad);
      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar14 != '\0') &&
          (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0')) &&
         (piVar31 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                     (param_1,this[4],extraout_ECX_04,extraout_ECX_04),
         *(int **)*piVar31 == (int *)*piVar31)) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        local_2ac = local_2ac * *(float *)(iVar15 + 8);
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar15 + *(int *)(this + 0x1c)) = local_2cd ^ 1;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
      lVar40 = (longdouble)DecleiningSlopeCurve::calculate(local_2ac + local_2ac);
      *(float *)(iVar15 + iVar17 * 4) = (float)(lVar40 * (longdouble)(fVar1 * param_3));
LAB_08572498:
      iVar15 = *(int *)param_1;
      iVar17 = (**(code **)(iVar15 + 0xe0))(param_1);
      (**(code **)(iVar15 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar17 * 4));
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
    }
    lVar40 = (longdouble)*(float *)(iVar15 + iVar17 * 4);
  }
  else {
    cVar14 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    piVar31 = informationManager;
    if (cVar14 == '\0') {
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 0;
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    }
    else {
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar36 = *(uint *)(*(int *)(this + 8) + iVar15 * 4);
      uVar16 = uVar36 & 0xffff;
      if ((uVar16 == 0) ||
         (iVar15 = *piVar31 + uVar16 * 8, (uint)*(ushort *)(iVar15 + -2) != uVar36 >> 0x10)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar15 + -8);
      }
      if (iVar15 != 0) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 0;
        goto LAB_08572498;
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    }
    lVar40 = (longdouble)0;
    *(float *)(*(int *)(this + 0x14) + iVar15 * 4) = (float)lVar40;
  }
  return lVar40;
}


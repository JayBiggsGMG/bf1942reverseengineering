// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0856D360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBFire3d::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBFire3d::calculateUrgency(BBFire3d *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  ushort uVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  AIRadio *pAVar10;
  Vec3 *pVVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  Vec3 *pVVar17;
  int iVar18;
  undefined4 uVar19;
  Vec3 *pVVar20;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Vec3 *pVVar21;
  Vec3 *pVVar22;
  int iVar23;
  undefined2 extraout_var;
  float *pfVar24;
  int *piVar25;
  int iVar26;
  Vec3 *pVVar27;
  AIPlayer *this_02;
  float *pfVar28;
  float *pfVar29;
  Vec3 *pVVar30;
  _Rb_tree_node *p_Var31;
  uint uVar32;
  Vec3 *extraout_ECX;
  Vec3 *extraout_ECX_00;
  Vec3 *extraout_ECX_01;
  Vec3 *extraout_ECX_02;
  Vec3 *extraout_ECX_03;
  Vec3 *pVVar33;
  Vec3 *extraout_ECX_04;
  Vec3 *extraout_ECX_05;
  Vec3 *extraout_ECX_06;
  Vec3 *extraout_ECX_07;
  Vec3 *extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  int extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  int *piVar34;
  float fVar35;
  Vec3 *pVVar36;
  _Rb_tree_base_iterator *unaff_EDI;
  longdouble lVar37;
  longdouble lVar38;
  longdouble lVar39;
  undefined4 uVar40;
  float local_420;
  float local_404;
  float local_3f4;
  int *local_3ec;
  int local_3e8;
  Vec3 *local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3c0;
  float local_3b0;
  Vec3 *local_3ac;
  float local_3a8;
  float local_3a4;
  float *local_3a0;
  int *local_39c;
  float *local_398;
  int local_394;
  float local_38c;
  int local_384;
  float local_380;
  float local_37c;
  float local_364;
  float local_354;
  Vec3 *local_350;
  float local_34c;
  float local_348;
  Vec3 *local_344;
  int local_340;
  int *local_33c;
  float local_334;
  float local_330;
  Vec3 *local_318;
  Vec3 *local_314;
  Vec3 *local_310;
  Vec3 *local_308;
  int *local_304;
  int local_300;
  int *local_2fc;
  float local_2f0;
  float local_2ec;
  byte local_2e5;
  undefined4 local_2e0;
  undefined4 local_2dc;
  Vec3 *local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  undefined4 local_2bc;
  uint local_2b8;
  float local_2b4;
  undefined4 local_2b0;
  float local_2ac;
  undefined4 local_2a8;
  undefined4 *local_2a0;
  undefined4 local_29c;
  uint local_298;
  Vec3 *local_294;
  int local_290;
  int local_28c;
  float local_288;
  undefined4 local_284;
  int local_280 [64];
  float local_180;
  Vec3 *local_17c;
  float local_178;
  float local_174;
  Vec3 *local_16c;
  Vec3 *local_168;
  Vec3 *local_164;
  Vec3 *local_15c;
  Vec3 *local_158;
  Vec3 *local_154;
  float afStack_14c [8];
  Vec3 *local_12c;
  float local_128;
  float local_124;
  Vec3 *local_11c;
  float local_118;
  float local_114;
  Vec3 *local_10c;
  float local_108;
  float local_104;
  Vec3 *local_fc;
  Vec3 *local_f8;
  int local_f4;
  Vec3 *local_ec;
  _Rb_tree_node_base *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  Vec3 *local_4c;
  Vec3 *local_48;
  Vec3 *local_44;
  Vec3 *local_3c;
  Vec3 *local_38;
  Vec3 *local_34;
  Vec3 *local_2c;
  float local_28;
  float local_24;
  
  if (param_2) {
    lVar37 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    pVVar30 = IAIEnvironment::instance;
    fVar1 = (float)lVar37;
    if ((longdouble)_DAT_08674bb8 < lVar37 - (longdouble)*(float *)(this + 0x2c)) {
      local_2c = *(Vec3 **)(*(int *)(this + 0x30) + 8);
      local_3c = *(Vec3 **)(this + 0x30);
      if (local_2c != local_3c) {
        unaff_EDI = (_Rb_tree_base_iterator *)&local_2c;
        do {
          uVar32 = *(uint *)(local_2c + 0x10) & 0xffff;
          if ((uVar32 == 0) ||
             (iVar13 = *(int *)informationManager + uVar32 * 8,
             (uint)*(ushort *)(iVar13 + -2) != *(uint *)(local_2c + 0x10) >> 0x10)) {
            iVar13 = 0;
          }
          else {
            iVar13 = *(int *)(iVar13 + -8);
          }
          if (iVar13 == 0) {
            operator_delete(*(void **)(local_2c + 0x14));
            local_3c = local_2c;
            local_4c = local_2c;
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
            local_4c = local_2c;
            local_5c = (_Rb_tree_node_base *)local_2c;
            p_Var31 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                ((_Rb_tree_node_base *)local_2c,
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var31,1);
            *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
            local_2c = local_3c;
          }
          else {
            std::_Rb_tree_base_iterator::_M_increment(unaff_EDI);
          }
          local_3c = *(Vec3 **)(this + 0x30);
        } while (local_2c != local_3c);
      }
      *(float *)(this + 0x2c) = fVar1;
    }
    pVVar27 = informationManager;
    uVar32 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar32 & 0xffff) == 0) ||
       (iVar13 = *(int *)pVVar27 + (uVar32 & 0xffff) * 8,
       (uint)*(ushort *)(iVar13 + -2) != uVar32 >> 0x10)) {
      local_2fc = (int *)0x0;
    }
    else {
      local_2fc = *(int **)(iVar13 + -8);
    }
    local_300 = 0;
    if (local_2fc != (int *)0xffffffdc) {
      local_300 = local_2fc[0xc];
    }
    piVar34 = (int *)0x0;
    if (local_2fc != (int *)0xffffffdc) {
      piVar34 = (int *)local_2fc[9];
    }
    local_304 = (int *)0x0;
    if (local_2fc != (int *)0xffffffdc) {
      local_304 = (int *)local_2fc[0xd];
    }
    local_308 = (Vec3 *)0x0;
    if (local_2fc != (int *)0xffffffdc) {
      local_308 = (Vec3 *)local_2fc[0xb];
    }
    iVar15 = (**(code **)(*piVar34 + 0x40))(piVar34);
    puVar16 = (undefined4 *)(**(code **)(*local_2fc + 0x1c))(local_2fc);
    local_15c = (Vec3 *)*puVar16;
    local_158 = (Vec3 *)puVar16[1];
    local_154 = (Vec3 *)puVar16[2];
    local_2d4 = 0.0;
    local_2c4 = 0.0;
    local_2cc = 0.0;
    local_2d0 = 0.0;
    local_2ec = 0.0;
    local_2dc = 0xffffffff;
    local_2e0 = 0xffffffff;
    local_2d8 = (Vec3 *)0x0;
    local_310 = (Vec3 *)0xffffffff;
    local_314 = (Vec3 *)0xffffffff;
    local_318 = (Vec3 *)0xffffffff;
    pVVar17 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar13 = *(int *)(*(int *)(this + 8) + iVar13 * 4);
    iVar18 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    local_2e5 = 0;
    uVar40 = *(undefined4 *)(*(int *)(this + 0x28) + iVar18 * 4);
    local_5c = (_Rb_tree_node_base *)0x0;
    local_58 = (undefined4 *)0x0;
    local_54 = (undefined4 *)0x0;
    local_280[0] = local_2fc[8];
    pVVar27 = (Vec3 *)local_280;
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               &local_5c,0,pVVar27);
    local_284 = 0;
    if (local_58 == local_54) {
      pVVar27 = (Vec3 *)&local_284;
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_5c,local_58,pVVar27,unaff_EDI);
    }
    else {
      if (local_58 != (undefined4 *)0x0) {
        *local_58 = 0;
      }
      local_58 = local_58 + 1;
    }
    pVVar11 = IAIPathfinding::instance;
    iVar18 = (**(code **)(*IAISettings::instance + 0x78))(IAISettings::instance);
    puVar16 = (undefined4 *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,pVVar17);
    pVVar36 = (Vec3 *)*puVar16;
    pVVar22 = (Vec3 *)param_1;
    uVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    pVVar20 = (Vec3 *)(**(code **)(pVVar36 + 0x7c))(puVar16,uVar19);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicObject(this_00,(int)pVVar20);
    if (this_01 == (AIStrategicArea *)0x0) {
      local_330 = 1.0;
    }
    else {
      pVVar20 = (Vec3 *)&local_4c;
      local_4c = local_15c;
      local_48 = local_158;
      local_44 = local_154;
      cVar12 = AIStrategicArea::isInside(this_01,pVVar20);
      pVVar27 = pVVar36;
      if (cVar12 == '\0') {
        local_330 = _DAT_0866ebcc;
      }
      else {
        local_330 = 1.0;
      }
    }
    puVar16 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar20,pVVar27);
    local_2a0 = *(undefined4 **)*puVar16;
    while (piVar34 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar20,pVVar27),
          local_2a0 != (undefined4 *)*piVar34) {
      puVar4 = (uint *)local_2a0[2];
      uVar32 = *puVar4 & 0xffff;
      if ((uVar32 == 0) ||
         (iVar23 = *(int *)informationManager + uVar32 * 8,
         (uint)*(ushort *)(iVar23 + -2) != *puVar4 >> 0x10)) {
        local_33c = (int *)0x0;
      }
      else {
        local_33c = *(int **)(iVar23 + -8);
      }
      if ((local_33c != (int *)0x0) &&
         (pVVar21 = (Vec3 *)(**(code **)(*local_33c + 0x30))(local_33c),
         pVVar36 = informationManager, pVVar21 != pVVar17)) {
        pVVar22 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
        iVar23 = (**(code **)(*(int *)local_33c[8] + 0x8c))((int *)local_33c[8]);
        if (iVar23 == 0) {
          uVar32 = 0xffffffff;
        }
        else {
          piVar34 = (int *)(**(code **)(*(int *)local_33c[8] + 0x8c))((int *)local_33c[8]);
          uVar32 = (**(code **)(*piVar34 + 0x58))(piVar34);
          pVVar20 = pVVar22;
        }
        if (((uVar32 & 0xffff) == 0) ||
           (iVar23 = *(int *)pVVar36 + (uVar32 & 0xffff) * 8,
           (uint)*(ushort *)(iVar23 + -2) != uVar32 >> 0x10)) {
          local_340 = 0;
        }
        else {
          local_340 = *(int *)(iVar23 + -8);
        }
        piVar34 = (int *)0x0;
        if (local_33c != (int *)0xffffffdc) {
          piVar34 = (int *)local_33c[9];
        }
        pVVar22 = pVVar36;
        if ((((piVar34 != (int *)0x0) && (uVar32 = local_33c[1], (uVar32 & 0x40000) == 0)) &&
            ((uVar32 & 0x200000) == 0)) && ((uVar32 & 0x1000000) == 0)) {
          lVar38 = (longdouble)(**(code **)(*piVar34 + 0x14))(piVar34);
          lVar37 = (longdouble)0;
          uVar5 = (ushort)(lVar37 < lVar38) << 8 | (ushort)(NAN(lVar37) || NAN(lVar38)) << 10;
          pVVar36 = (Vec3 *)CONCAT22(extraout_var,uVar5 | (ushort)(lVar37 == lVar38) << 0xe);
          if (uVar5 != 0) {
            pVVar20 = (Vec3 *)*puVar4;
            pfVar24 = (float *)getBBPFeedback((uint)this);
            pVVar22 = (Vec3 *)this;
            pVVar27 = pVVar36;
            if (_DAT_08674614 <= fVar1 - *pfVar24) {
              pVVar27 = (Vec3 *)&local_288;
              pVVar20 = (Vec3 *)*puVar4;
              cVar12 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1,pVVar20,pVVar27,local_33c);
              if (cVar12 == '\0') {
                local_2f0 = 1.0;
              }
              else {
                fVar35 = 0.0;
                fVar6 = (fVar1 - local_288) / _DAT_086644b4;
                if ((0.0 <= fVar6) && (fVar35 = fVar6, 1.0 < fVar6)) {
                  fVar35 = 1.0;
                }
                local_2f0 = _DAT_086727d0 - fVar35 * _DAT_086648e8;
              }
              local_344 = (Vec3 *)0x0;
              if (local_340 != -0x24) {
                local_344 = *(Vec3 **)(local_340 + 0x2c);
              }
              pVVar36 = (Vec3 *)&local_17c;
              if (local_344 == (Vec3 *)0x0) {
                local_17c = (Vec3 *)puVar4[7];
                local_178 = (float)puVar4[8];
                local_174 = (float)puVar4[9];
              }
              else {
                pVVar27 = local_344;
                (**(code **)(*(int *)local_344 + 0x28))(local_344,pVVar36,local_344,local_344);
                pVVar20 = pVVar36;
              }
              local_4c = (Vec3 *)((float)local_17c - (float)local_15c);
              local_48 = (Vec3 *)(local_178 - (float)local_158);
              local_44 = (Vec3 *)(local_174 - (float)local_154);
              local_348 = SQRT((float)local_44 * (float)local_44 +
                               (float)local_4c * (float)local_4c + (float)local_48 * (float)local_48
                              );
              if (local_348 < _DAT_086648e8) {
                local_348 = _DAT_086648e8;
              }
              fVar6 = 1.0 / local_348;
              local_350 = (Vec3 *)0xffffffff;
              local_16c = (Vec3 *)((float)local_4c * fVar6);
              local_168 = (Vec3 *)((float)local_48 * fVar6);
              local_164 = (Vec3 *)(fVar6 * (float)local_44);
              local_34c = 0.0;
              local_354 = 0.0;
              local_3c = local_4c;
              local_38 = local_48;
              local_34 = local_44;
              piVar25 = (int *)(**(code **)(*local_304 + 0x20))(local_304);
              pVVar21 = extraout_ECX;
              for (pVVar36 = (Vec3 *)0x0; pVVar36 < (Vec3 *)(piVar25[1] - *piVar25 >> 2);
                  pVVar36 = pVVar36 + 1) {
                pVVar33 = *(Vec3 **)(*piVar25 + (int)pVVar36 * 4);
                if (pVVar33 == (Vec3 *)0x0) {
                  afStack_14c[(int)pVVar36] = 0.0;
                  pVVar33 = pVVar22;
                }
                else {
                  iVar23 = (**(code **)(*piVar34 + 0x40))(piVar34);
                  iVar23 = *(int *)(*(int *)(*(int *)(pVVar33 + 0xc) + 0x3c) + iVar23 * 4);
                  iVar26 = (**(code **)(*(int *)pVVar33 + 0x28))(pVVar33);
                  if (iVar26 == -1) {
                    iVar26 = 0x10000;
                  }
                  if (iVar26 < 1) {
                    afStack_14c[(int)pVVar36] = 0.0;
                  }
                  else {
                    afStack_14c[(int)pVVar36] =
                         (float)iVar23 /
                         ((((float)puVar4[(int)(pVVar36 + 0xd)] -
                           (float)puVar4[(int)(pVVar36 + 0x15)]) * _DAT_08674614 + _DAT_0866d614) /
                          (float)iVar26 + _DAT_0866ebd4);
                  }
                  if (local_354 < afStack_14c[(int)pVVar36]) {
                    local_354 = afStack_14c[(int)pVVar36];
                    local_350 = pVVar36;
                  }
                  pVVar21 = extraout_ECX_00;
                  if (local_34c < *(float *)(*(int *)(pVVar33 + 0xc) + 0x1c)) {
                    local_34c = *(float *)(*(int *)(pVVar33 + 0xc) + 0x1c);
                  }
                }
                pVVar22 = pVVar33;
              }
              if ((byte)(local_354 < 0.0 | (byte)((ushort)((ushort)NAN(local_354) << 10) >> 8) |
                        (byte)((ushort)((ushort)(local_354 == 0.0) << 0xe) >> 8)) != 0x40) {
                for (; (int)pVVar36 < 8; pVVar36 = pVVar36 + 1) {
                  afStack_14c[(int)pVVar36] = 0.0;
                }
                if ((char)puVar4[5] == '\0') {
                  fVar6 = 1.0;
                }
                else {
                  fVar6 = _DAT_0866ebd4 /
                          ((fVar1 - (float)puVar4[6]) * _DAT_08674ba8 + _DAT_0866ebd4);
                }
                local_4c = (Vec3 *)0x0;
                local_48 = (Vec3 *)0x0;
                local_44 = (Vec3 *)0x0;
                if (local_344 != (Vec3 *)0x0) {
                  puVar16 = (undefined4 *)(**(code **)(*(int *)local_344 + 0x14))(local_344);
                  local_4c = (Vec3 *)*puVar16;
                  local_48 = (Vec3 *)puVar16[1];
                  local_44 = (Vec3 *)puVar16[2];
                  pVVar21 = extraout_ECX_01;
                }
                fVar35 = (float)local_4c * (float)local_4c;
                fVar3 = (float)local_48 * (float)local_48;
                fVar2 = (float)local_44 * (float)local_44;
                bVar7 = false;
                if (((*(byte *)(local_2fc + 1) & 0x10) == 0) &&
                   ((*(byte *)(local_340 + 4) & 0x10) != 0)) {
                  cVar12 = (**(code **)(*local_304 + 0x2c))(local_304);
                  pVVar21 = extraout_ECX_08;
                  if (cVar12 == '\0') {
                    if ((local_34c * _DAT_086648e8 < local_348) ||
                       (_DAT_086644b0 < SQRT(fVar2 + fVar3 + fVar35))) {
                      local_364 = 0.0;
LAB_0856ec74:
                      bVar7 = true;
                    }
                  }
                  else if (local_348 < local_34c * _DAT_086859c8) {
                    local_364 = 1.0;
                    goto LAB_0856ec74;
                  }
                }
                if (!bVar7) {
                  pVVar36 = local_344;
                  if (local_344 == (Vec3 *)0x0) {
LAB_0856ec0f:
                    local_364 = 1.0;
                  }
                  else if (local_348 <= local_34c) {
                    if (local_344 == (Vec3 *)0x0) goto LAB_0856ec0f;
                    pfVar24 = (float *)(**(code **)(*(int *)local_344 + 0x14))(local_344);
                    local_364 = _DAT_0866ebd4 /
                                (SQRT(pfVar24[2] * pfVar24[2] +
                                      pfVar24[1] * pfVar24[1] + *pfVar24 * *pfVar24) * _DAT_086648e8
                                + _DAT_0866ebd4);
                    pVVar21 = extraout_ECX_07;
                  }
                  else {
                    local_3c = (Vec3 *)0x0;
                    local_38 = (Vec3 *)0x0;
                    local_34 = (Vec3 *)0x0;
                    if (local_308 == (Vec3 *)0x0) {
                      local_2c = (Vec3 *)0x0;
                      local_28 = 0.0;
                      local_24 = 0.0;
                      fVar35 = 0.0;
                      local_3c = (Vec3 *)0x0;
                      local_38 = (Vec3 *)0x0;
                      local_34 = (Vec3 *)0x0;
                    }
                    else {
                      iVar23 = (**(code **)(**(int **)(*(int *)(local_308 + 4) + 0x20) + 0x98))
                                         (*(int **)(*(int *)(local_308 + 4) + 0x20),2,pVVar21,
                                          pVVar21);
                      fVar35 = *(float *)(*(int *)(iVar23 + 0x14) + 8);
                      puVar16 = (undefined4 *)(**(code **)(*(int *)local_308 + 0x14))(local_308);
                      local_3c = (Vec3 *)*puVar16;
                      local_38 = (Vec3 *)puVar16[1];
                      local_34 = (Vec3 *)puVar16[2];
                    }
                    pVVar20 = (Vec3 *)0x2;
                    pVVar27 = local_38;
                    iVar23 = (**(code **)(**(int **)(*(int *)(local_344 + 4) + 0x20) + 0x98))
                                       (*(int **)(*(int *)(local_344 + 4) + 0x20),2,local_38,
                                        local_38);
                    pVVar21 = extraout_ECX_02;
                    local_364 = _DAT_08674bac;
                    if (_DAT_08679588 < *(float *)(*(int *)(iVar23 + 0x14) + 8) - fVar35) {
                      local_11c = (Vec3 *)0x0;
                      local_118 = 1.0;
                      local_114 = 0.0;
                      local_12c = (Vec3 *)((float)local_164 * 1.0 - (float)local_168 * 0.0);
                      local_128 = (float)local_16c * 0.0 - (float)local_164 * 0.0;
                      local_124 = (float)local_168 * 0.0 - (float)local_16c * 1.0;
                      local_2c = local_12c;
                      local_28 = local_128;
                      local_24 = local_124;
                      pfVar24 = (float *)(**(code **)(*(int *)local_344 + 0x14))(local_344);
                      fVar35 = *pfVar24;
                      fVar2 = pfVar24[1];
                      fVar3 = pfVar24[2];
                      fVar8 = ((float)local_164 * fVar3 +
                              (float)local_16c * fVar35 + (float)local_168 * fVar2) -
                              ((float)local_164 * (float)local_34 +
                              (float)local_168 * (float)local_38 +
                              (float)local_16c * (float)local_3c);
                      if (fVar8 < 0.0) {
                        fVar8 = 0.0;
                      }
                      fVar9 = ((float)local_2c * fVar35 + local_28 * fVar2 + local_24 * fVar3) -
                              ((float)local_34 * local_24 +
                              (float)local_38 * local_28 + (float)local_3c * (float)local_2c);
                      if (fVar9 < 0.0) {
                        fVar9 = 0.0;
                      }
                      local_364 = _DAT_08674bac /
                                  (SQRT(fVar35 * fVar35 + fVar2 * fVar2 + fVar3 * fVar3) *
                                   _DAT_086648e8 + fVar9 + fVar9 + fVar8 + fVar8 + _DAT_0866ebd4);
                      pVVar21 = extraout_ECX_06;
                      pVVar36 = (Vec3 *)0x0;
                    }
                  }
                }
                pVVar22 = local_344;
                if ((local_348 <= local_34c * _DAT_086b6860) &&
                   (pVVar36 = local_308, local_308 == (Vec3 *)0x0)) {
                  this_02 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
                  iVar23 = AIPlayer::getCameraTransformation(this_02);
                  local_114 = *(float *)(iVar23 + 0x38);
                  local_118 = *(float *)(iVar23 + 0x34);
                  local_11c = *(Vec3 **)(iVar23 + 0x30);
                  local_3c = (Vec3 *)0x0;
                  local_38 = (Vec3 *)0x0;
                  local_34 = (Vec3 *)0x0;
                  local_28c = local_2fc[8];
                  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                  _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                 *)&local_3c,0,&local_28c);
                  local_290 = local_33c[8];
                  if (local_38 == local_34) {
                    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
                    _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)&local_3c,local_38,&local_290,
                                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                   *)&local_3c);
                  }
                  else {
                    if (local_38 != (Vec3 *)0x0) {
                      *(int *)local_38 = local_290;
                    }
                    local_38 = local_38 + 4;
                  }
                  pVVar22 = (Vec3 *)&local_12c;
                  pfVar24 = (float *)(**(code **)(*local_33c + 0x28))(local_33c);
                  fVar35 = (float)puVar4[1];
                  fVar2 = (float)puVar4[2];
                  fVar3 = (float)puVar4[3];
                  local_12c = (Vec3 *)(fVar3 * pfVar24[8] + *pfVar24 * fVar35 + pfVar24[4] * fVar2 +
                                      pfVar24[0xc]);
                  local_128 = fVar3 * pfVar24[9] + pfVar24[1] * fVar35 + pfVar24[5] * fVar2 +
                              pfVar24[0xd];
                  local_124 = fVar35 * pfVar24[2] + fVar2 * pfVar24[6] + fVar3 * pfVar24[10] +
                              pfVar24[0xe];
                  if (local_344 != (Vec3 *)0x0) {
                    (**(code **)(*(int *)local_344 + 0x2c))(local_344,fVar1,&local_2c,puVar4);
                    pfVar24 = (float *)(**(code **)(*local_33c + 0x1c))(local_33c);
                    local_10c = (Vec3 *)((float)local_2c - *pfVar24);
                    local_108 = local_28 - pfVar24[1];
                    local_104 = local_24 - pfVar24[2];
                    local_12c = (Vec3 *)((float)local_10c + (float)local_12c);
                    local_128 = local_108 + local_128;
                    local_124 = local_104 + local_124;
                  }
                  pVVar27 = *(Vec3 **)pVVar30;
                  iVar23 = (**(code **)(*(int *)param_1 + 0xc))(param_1,0x3f333333,1,pfVar24);
                  cVar12 = (**(code **)(pVVar27 + 0x54))
                                     (pVVar30,&local_11c,pVVar22,
                                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                       *)&local_3c,iVar23 != 0);
                  if (cVar12 != '\0') {
                    pVVar20 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                    std::
                    __simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
                    deallocate((IAIObject **)local_3c,(uint)pVVar20);
                    goto LAB_0856d966;
                  }
                  pVVar20 = (Vec3 *)((int)local_34 - (int)local_3c >> 2);
                  pVVar27 = extraout_ECX_04;
                  std::
                  __simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
                  deallocate((IAIObject **)local_3c,(uint)pVVar20);
                  pVVar21 = extraout_ECX_05;
                  pVVar36 = pVVar30;
                }
                local_334 = local_330;
                if (((local_308 != (Vec3 *)0x0) && ((*(byte *)(local_2fc + 1) & 0x10) == 0)) &&
                   (pVVar22 = (Vec3 *)this_01, this_01 != (AIStrategicArea *)0x0)) {
                  pVVar20 = (Vec3 *)&local_10c;
                  local_10c = local_17c;
                  local_108 = local_178;
                  local_104 = local_174;
                  pVVar27 = pVVar36;
                  cVar12 = AIStrategicArea::isInside(this_01,pVVar20);
                  pVVar21 = extraout_ECX_03;
                  if (cVar12 == '\0') {
                    local_334 = local_330 * _DAT_0866ebcc;
                  }
                }
                if ((*(byte *)((int)local_33c + 7) & 0x20) == 0) {
                  if ((((uint)local_33c[4] >> 3 & 1) != 0) &&
                     (pVVar20 = pVVar17, pVVar21 = pVVar36,
                     cVar12 = vehicleOccupied(*puVar4,(int)pVVar17), pVVar27 = pVVar36,
                     cVar12 != '\0')) {
                    local_380 = 0.0;
                    local_298 = *puVar4;
                    local_2c0 = 0.0;
                    local_29c = (**(code **)(*(int *)local_33c[8] + 0x88))
                                          ((int *)local_33c[8],pVVar20,pVVar36,pVVar21);
                    piVar34 = (int *)0x0;
                    if (local_33c != (int *)0xffffffdc) {
                      piVar34 = (int *)local_33c[9];
                    }
                    pVVar22 = (Vec3 *)(**(code **)(*piVar34 + 0x40))(piVar34);
                    pVVar21 = pVVar17;
                    pVVar27 = pVVar36;
                    piVar34 = local_33c;
                    while (piVar34 != (int *)0x0) {
                      local_384 = 0;
                      if (piVar34 != (int *)0xffffffdc) {
                        local_384 = piVar34[0xc];
                      }
                      iVar23 = *(int *)(local_384 + 8);
                      bVar7 = false;
                      local_380 = local_380 + *(float *)(iVar23 + iVar15 * 4);
                      cVar12 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar23,iVar23);
                      if ((cVar12 != '\0') &&
                         (uVar32 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                         (char)uVar32 != '\0')) {
                        puVar16 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],uVar32,uVar32);
                        pVVar27 = (Vec3 *)std::
                                          __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                                    (*(undefined4 *)*puVar16,(undefined4 *)*puVar16,
                                                     uVar32 & 0xffff0000);
                        if (local_2d8 < pVVar27) {
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))
                                              (param_1,this[4],pVVar27,pVVar27);
                          local_fc = (Vec3 *)*puVar16;
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_11c = *(Vec3 **)*puVar16;
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          pVVar21 = (Vec3 *)*puVar16;
                          local_3c = local_11c;
                          if (local_11c != pVVar21) {
                            uVar32 = *(uint *)(local_11c + 8);
                            while ((uVar32 != local_298 &&
                                   (local_3c = *(Vec3 **)local_3c, local_3c != pVVar21))) {
                              uVar32 = *(uint *)(local_3c + 8);
                            }
                          }
                          local_10c = local_3c;
                          local_12c = pVVar21;
                          local_2c = pVVar21;
                          if (local_fc != local_3c) {
                            bVar7 = true;
                          }
                        }
                      }
                      if (bVar7) {
                        local_2d8 = local_2d8 + 1;
                        iVar23 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                        fVar35 = *(float *)(iVar23 + 8);
                      }
                      else {
                        fVar35 = 1.0;
                      }
                      pVVar27 = *(Vec3 **)(local_300 + 8);
                      pVVar20 = (Vec3 *)&local_29c;
                      local_2c0 = (*(float *)(*(int *)(local_384 + 8) + iVar15 * 4) +
                                   (float)piVar34[5] + *(float *)(pVVar27 + (int)pVVar22 * 4)) *
                                  *(float *)(iVar18 + (int)pVVar22 * 4) * fVar35 * local_334 +
                                  local_2c0;
                      piVar34 = (int *)(**(code **)(*(int *)local_33c[8] + 0x78))
                                                 (local_33c[8],pVVar20,pVVar27,pVVar27);
                      if (piVar34 == (int *)0x0) {
                        local_298 = 0xffffffff;
                      }
                      else {
                        pVVar20 = pVVar17;
                        pVVar27 = pVVar21;
                        local_298 = (**(code **)(*piVar34 + 0x58))(piVar34,pVVar17,pVVar21,pVVar21);
                      }
                      if (((local_298 & 0xffff) == 0) ||
                         (iVar23 = *(int *)informationManager + (local_298 & 0xffff) * 8,
                         (uint)*(ushort *)(iVar23 + -2) != local_298 >> 0x10)) {
                        piVar34 = (int *)0x0;
                      }
                      else {
                        piVar34 = *(int **)(iVar23 + -8);
                      }
                    }
                    if ((*(byte *)(local_340 + 4) & 0x10) == 0) {
                      local_180 = local_348 / (local_34c * (float)_DAT_08686a40);
                      local_420 = local_180;
                      if (1.0 < local_180) {
                        local_420 = 1.0;
                      }
                      local_38c = local_420;
                    }
                    else {
                      local_180 = (float)_DAT_086795b0 -
                                  local_348 / (local_34c * (float)_DAT_086b6868);
                      local_420 = local_180;
                      if (local_180 <= 0.0) {
                        local_420 = 0.0;
                      }
                      local_38c = local_420;
                      cVar12 = (**(code **)(*local_304 + 0x2c))(local_304);
                      if (cVar12 != '\0') {
                        local_2c0 = local_2c0 + local_2c0;
                      }
                    }
                    iVar23 = (**(code **)(*local_2fc + 0x28))(local_2fc);
                    fVar35 = *(float *)(iVar23 + 0x28) * (float)local_164 +
                             *(float *)(iVar23 + 0x24) * (float)local_168 +
                             *(float *)(iVar23 + 0x20) * (float)local_16c + _DAT_0866ebd4;
                    if (fVar35 <= _DAT_086648e8) {
                      fVar35 = 0.5;
                    }
                    local_2c0 = fVar35 * _DAT_086648e8 * local_38c * local_354 * fVar6 * local_364 *
                                local_2f0 * local_2c0;
                    iVar23 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                    if (local_380 <= (float)iVar23) {
                      local_2c0 = local_2c0 * _DAT_0866ebc4;
                    }
                    if (((uint)local_33c[4] >> 3 & 1) != 0) {
                      if (iVar13 == *(int *)local_2a0[2]) {
                        local_2e5 = 1;
                        local_2ec = local_2c0;
                      }
                      goto LAB_0856e1e0;
                    }
                  }
                }
                else {
                  bVar7 = false;
                  pVVar20 = (Vec3 *)(uint)(byte)this[4];
                  cVar12 = (**(code **)(*(int *)param_1 + 0x74))(param_1,pVVar20,pVVar21,pVVar21);
                  pVVar27 = pVVar21;
                  if ((cVar12 != '\0') &&
                     (pVVar36 = (Vec3 *)(**(code **)(*(int *)param_1 + 0x70))(param_1),
                     pVVar27 = pVVar21, (char)pVVar36 != '\0')) {
                    pVVar20 = (Vec3 *)(uint)(byte)this[4];
                    puVar16 = (undefined4 *)
                              (**(code **)(*(int *)param_1 + 0x50))(param_1,pVVar20,pVVar36,pVVar36)
                    ;
                    pVVar33 = (Vec3 *)0x0;
                    pVVar21 = (Vec3 *)*puVar16;
                    for (local_294 = *(Vec3 **)pVVar21; local_294 != pVVar21;
                        local_294 = *(Vec3 **)local_294) {
                      pVVar33 = pVVar33 + 1;
                    }
                    pVVar22 = (Vec3 *)param_1;
                    pVVar27 = pVVar36;
                    if (local_2d8 < pVVar33) {
                      puVar16 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))
                                          (param_1,this[4],pVVar21,pVVar21);
                      local_10c = (Vec3 *)*puVar16;
                      pVVar22 = (Vec3 *)&local_10c;
                      puVar16 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4])
                      ;
                      local_12c = *(Vec3 **)*puVar16;
                      pVVar20 = (Vec3 *)(uint)(byte)this[4];
                      puVar16 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                      local_fc = (Vec3 *)*puVar16;
                      local_2c = local_12c;
                      if ((local_12c != local_fc) && (*(uint *)(local_12c + 8) != *puVar4)) {
                        do {
                          local_2c = *(Vec3 **)local_2c;
                          if (local_2c == local_fc) break;
                        } while (*(uint *)(local_2c + 8) != *puVar4);
                      }
                      local_11c = local_2c;
                      pVVar27 = pVVar21;
                      local_3c = local_fc;
                      if (local_10c != local_2c) {
                        bVar7 = true;
                      }
                    }
                  }
                  fVar35 = 1.0;
                  if (bVar7) {
                    pVVar22 = local_2d8 + 1;
                    iVar23 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                    fVar35 = *(float *)(iVar23 + 8);
                    local_2d8 = pVVar22;
                  }
                  piVar34 = (int *)0x0;
                  if (local_33c != (int *)0xffffffdc) {
                    piVar34 = (int *)local_33c[9];
                  }
                  iVar23 = (**(code **)(*piVar34 + 0x40))(piVar34);
                  local_2c0 = *(float *)(*(int *)(local_300 + 8) + iVar23 * 4) * (float)local_33c[5]
                              * *(float *)(iVar18 + iVar23 * 4) * fVar35 * local_334;
                  if ((*(byte *)(local_340 + 4) & 0x10) == 0) {
                    local_180 = local_348 / (local_34c * (float)_DAT_08686a40);
                    local_420 = local_180;
                    if (1.0 < local_180) {
                      local_420 = 1.0;
                    }
                    local_37c = local_420;
                  }
                  else {
                    local_180 = (float)_DAT_086795b0 -
                                local_348 / (local_34c * (float)_DAT_086b6868);
                    local_420 = local_180;
                    if (local_180 <= 0.0) {
                      local_420 = 0.0;
                    }
                    local_37c = local_420;
                    cVar12 = (**(code **)(*local_304 + 0x2c))(local_304);
                    if (cVar12 != '\0') {
                      local_2c0 = local_2c0 + local_2c0;
                    }
                  }
                  iVar23 = (**(code **)(*local_2fc + 0x28))(local_2fc);
                  fVar35 = *(float *)(iVar23 + 0x28) * (float)local_164 +
                           *(float *)(iVar23 + 0x24) * (float)local_168 +
                           *(float *)(iVar23 + 0x20) * (float)local_16c + _DAT_0866ebd4;
                  if (fVar35 <= _DAT_086648e8) {
                    fVar35 = 0.5;
                  }
                  local_2c0 = fVar35 * _DAT_086648e8 * local_37c * local_354 * fVar6 * local_364 *
                              local_2f0 * local_2c0;
                  if (iVar13 == *(int *)local_2a0[2]) {
                    local_2e5 = 1;
                    local_2ec = local_2c0;
                  }
LAB_0856e1e0:
                  if (local_2c4 < local_2c0) {
                    local_2c4 = local_2c0;
                    iVar23 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                    *(undefined4 *)(*(int *)(this + 8) + iVar23 * 4) = *(undefined4 *)local_2a0[2];
                    local_310 = local_350;
                  }
                }
              }
            }
          }
        }
      }
LAB_0856d966:
      local_2a0 = (undefined4 *)*local_2a0;
    }
    if (local_2e5 == 0) {
      local_fc = (Vec3 *)0x0;
      local_f8 = (Vec3 *)0x0;
      local_f4 = 0;
      (**(code **)(*(int *)IAIEnvironment::instance + 0x28))
                (IAIEnvironment::instance,&local_fc,param_1,0xbf800000);
      pVVar30 = local_f8;
      pVVar27 = local_fc;
      if (local_fc != local_f8) {
        do {
          uVar14 = *(uint *)pVVar27 & 0xffff;
          uVar32 = *(uint *)informationManager;
          if (uVar14 == 0) {
LAB_0856f30c:
            pVVar22 = (Vec3 *)0x0;
          }
          else {
            iVar23 = uVar32 + uVar14 * 8;
            uVar32 = (uint)*(ushort *)(iVar23 + -2);
            if (uVar32 != *(uint *)pVVar27 >> 0x10) goto LAB_0856f30c;
            pVVar22 = *(Vec3 **)(iVar23 + -8);
          }
          if (((pVVar22 != (Vec3 *)0x0) &&
              (iVar23 = (**(code **)(*(int *)param_1 + 0x8c))
                                  (param_1,*(undefined4 *)pVVar27,uVar32,uVar32), pVVar30 = local_f8
              , iVar23 == 0)) &&
             (pVVar36 = (Vec3 *)(**(code **)(*(int *)pVVar22 + 0x30))(pVVar22),
             pVVar20 = informationManager, pVVar30 = local_f8, pVVar36 != pVVar17)) {
            pfVar24 = (float *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
            iVar23 = (**(code **)(**(int **)(pVVar22 + 0x20) + 0x8c))(*(int **)(pVVar22 + 0x20));
            if (iVar23 == 0) {
              uVar32 = 0xffffffff;
            }
            else {
              piVar34 = (int *)(**(code **)(**(int **)(pVVar22 + 0x20) + 0x8c))
                                         (*(int **)(pVVar22 + 0x20));
              uVar32 = (**(code **)(*piVar34 + 0x58))(piVar34,pfVar24);
            }
            if (((uVar32 & 0xffff) == 0) ||
               (iVar23 = *(int *)pVVar20 + (uVar32 & 0xffff) * 8,
               (uint)*(ushort *)(iVar23 + -2) != uVar32 >> 0x10)) {
              local_394 = 0;
            }
            else {
              local_394 = *(int *)(iVar23 + -8);
            }
            local_398 = (float *)0x0;
            if (pVVar22 != (Vec3 *)0xffffffdc) {
              local_398 = *(float **)(pVVar22 + 0x30);
            }
            local_39c = (int *)0x0;
            if (pVVar22 != (Vec3 *)0xffffffdc) {
              local_39c = *(int **)(pVVar22 + 0x24);
            }
            pVVar30 = local_f8;
            if (((local_39c != (int *)0x0) &&
                (uVar32 = *(uint *)(pVVar22 + 4), (uVar32 & 0x40000) == 0)) &&
               (((uVar32 & 0x200000) == 0 &&
                ((((uVar32 & 0x1000000) == 0 &&
                  (lVar37 = (longdouble)(**(code **)(*local_39c + 0x14))(local_39c),
                  pVVar30 = local_f8, (longdouble)0 < lVar37)) &&
                 (pfVar28 = (float *)getBBPFeedback((uint)this), pVVar30 = local_f8,
                 _DAT_08674614 <= fVar1 - *pfVar28)))))) {
              pfVar28 = &local_288;
              pVVar20 = *(Vec3 **)pVVar27;
              cVar12 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1,pVVar20,pfVar28,pfVar24);
              fVar6 = 1.0;
              if (cVar12 != '\0') {
                fVar35 = 0.0;
                fVar6 = (fVar1 - local_288) / _DAT_086644b4;
                if ((0.0 <= fVar6) && (fVar35 = fVar6, 1.0 < fVar6)) {
                  fVar35 = 1.0;
                }
                fVar6 = _DAT_086727d0 - fVar35 * _DAT_086648e8;
              }
              local_3a0 = (float *)0x0;
              if (local_394 != -0x24) {
                local_3a0 = *(float **)(local_394 + 0x2c);
              }
              pVVar30 = (Vec3 *)&local_10c;
              if (local_3a0 == (float *)0x0) {
                puVar16 = (undefined4 *)(**(code **)(*(int *)pVVar22 + 0x1c))(pVVar22);
                local_10c = (Vec3 *)*puVar16;
                local_108 = (float)puVar16[1];
                local_104 = (float)puVar16[2];
              }
              else {
                pfVar28 = local_3a0;
                pfVar24 = local_3a0;
                (**(code **)((int)*local_3a0 + 0x28))(local_3a0,pVVar30,local_3a0,local_3a0);
                pVVar20 = pVVar30;
              }
              local_17c = (Vec3 *)((float)local_10c - (float)local_15c);
              local_178 = local_108 - (float)local_158;
              local_174 = local_104 - (float)local_154;
              local_3a4 = SQRT(local_174 * local_174 +
                               local_178 * local_178 + (float)local_17c * (float)local_17c);
              if (local_3a4 < _DAT_086648e8) {
                local_3a4 = _DAT_086648e8;
              }
              local_114 = _DAT_0866ebd4 / local_3a4;
              local_3ac = (Vec3 *)0xffffffff;
              local_11c = (Vec3 *)((float)local_17c * local_114);
              local_118 = local_178 * local_114;
              local_114 = local_114 * local_174;
              local_3a8 = 0.0;
              local_3b0 = 0.0;
              local_12c = local_17c;
              local_128 = local_178;
              local_124 = local_174;
              piVar34 = (int *)(**(code **)(*local_304 + 0x20))(local_304);
              uVar19 = extraout_ECX_10;
              for (pVVar36 = (Vec3 *)0x0; pVVar36 < (Vec3 *)(piVar34[1] - *piVar34 >> 2);
                  pVVar36 = pVVar36 + 1) {
                piVar25 = *(int **)(*piVar34 + (int)pVVar36 * 4);
                if (piVar25 == (int *)0x0) {
                  afStack_14c[(int)pVVar36] = 0.0;
                }
                else {
                  iVar23 = (**(code **)(*local_39c + 0x40))(local_39c);
                  iVar23 = *(int *)(*(int *)(piVar25[3] + 0x3c) + iVar23 * 4);
                  pfVar29 = (float *)(**(code **)(*piVar25 + 0x28))(piVar25);
                  if (pfVar29 == (float *)0xffffffff) {
                    pfVar29 = (float *)0x10000;
                  }
                  if ((int)pfVar29 < 1) {
                    afStack_14c[(int)pVVar36] = 0.0;
                  }
                  else {
                    afStack_14c[(int)pVVar36] =
                         (float)iVar23 / (_DAT_0866d614 / (float)(int)pfVar29 + _DAT_0866ebd4);
                    pfVar24 = pfVar29;
                  }
                  if (local_3b0 < afStack_14c[(int)pVVar36]) {
                    local_3b0 = afStack_14c[(int)pVVar36];
                    local_3ac = pVVar36;
                  }
                  uVar19 = extraout_ECX_11;
                  if (local_3a8 < *(float *)(piVar25[3] + 0x1c)) {
                    local_3a8 = *(float *)(piVar25[3] + 0x1c);
                  }
                }
              }
              pVVar30 = local_f8;
              if ((byte)(local_3b0 < 0.0 | (byte)((ushort)((ushort)NAN(local_3b0) << 10) >> 8) |
                        (byte)((ushort)((ushort)(local_3b0 == 0.0) << 0xe) >> 8)) != 0x40) {
                for (; (int)pVVar36 < 8; pVVar36 = pVVar36 + 1) {
                  afStack_14c[(int)pVVar36] = 0.0;
                }
                local_12c = (Vec3 *)0x0;
                local_128 = 0.0;
                local_124 = 0.0;
                if (local_3a0 != (float *)0x0) {
                  puVar16 = (undefined4 *)(**(code **)((int)*local_3a0 + 0x14))(local_3a0);
                  local_12c = (Vec3 *)*puVar16;
                  local_128 = (float)puVar16[1];
                  local_124 = (float)puVar16[2];
                  uVar19 = extraout_ECX_12;
                }
                fVar35 = (float)local_12c * (float)local_12c;
                fVar3 = local_128 * local_128;
                fVar2 = local_124 * local_124;
                pVVar36 = (Vec3 *)0x0;
                if (((*(byte *)(local_2fc + 1) & 0x10) == 0) &&
                   ((*(byte *)(local_394 + 4) & 0x10) != 0)) {
                  cVar12 = (**(code **)(*local_304 + 0x2c))(local_304);
                  uVar19 = extraout_ECX_19;
                  if (cVar12 == '\0') {
                    if ((local_3a8 * _DAT_086648e8 < local_3a4) ||
                       (_DAT_086644b0 < SQRT(fVar2 + fVar3 + fVar35))) {
                      local_3c0 = 0.0;
LAB_08570789:
                      pVVar36 = (Vec3 *)0x1;
                    }
                  }
                  else if (local_3a4 < local_3a8 * _DAT_086859c8) {
                    local_3c0 = 1.0;
                    goto LAB_08570789;
                  }
                }
                if ((char)pVVar36 == '\0') {
                  if (local_3a0 == (float *)0x0) {
LAB_08570724:
                    local_3c0 = 1.0;
                  }
                  else if (local_3a4 <= local_3a8) {
                    if (local_3a0 == (float *)0x0) goto LAB_08570724;
                    pfVar29 = (float *)(**(code **)((int)*local_3a0 + 0x14))(local_3a0);
                    local_3c0 = _DAT_0866ebd4 /
                                (SQRT(pfVar29[2] * pfVar29[2] +
                                      pfVar29[1] * pfVar29[1] + *pfVar29 * *pfVar29) * _DAT_086648e8
                                + _DAT_0866ebd4);
                    uVar19 = extraout_ECX_18;
                  }
                  else {
                    local_17c = (Vec3 *)0x0;
                    local_178 = 0.0;
                    local_174 = 0.0;
                    if (local_308 == (Vec3 *)0x0) {
                      local_16c = (Vec3 *)0x0;
                      local_168 = (Vec3 *)0x0;
                      local_164 = (Vec3 *)0x0;
                      pVVar36 = (Vec3 *)0x0;
                      local_17c = (Vec3 *)0x0;
                      local_178 = 0.0;
                      local_174 = 0.0;
                    }
                    else {
                      iVar23 = (**(code **)(**(int **)(*(int *)(local_308 + 4) + 0x20) + 0x98))
                                         (*(int **)(*(int *)(local_308 + 4) + 0x20),2,uVar19,uVar19)
                      ;
                      pVVar36 = *(Vec3 **)(*(int *)(iVar23 + 0x14) + 8);
                      puVar16 = (undefined4 *)(**(code **)(*(int *)local_308 + 0x14))(local_308);
                      local_17c = (Vec3 *)*puVar16;
                      local_178 = (float)puVar16[1];
                      local_174 = (float)puVar16[2];
                    }
                    pVVar20 = (Vec3 *)0x2;
                    pfVar28 = local_3a0;
                    pfVar24 = local_3a0;
                    iVar23 = (**(code **)(**(int **)((int)local_3a0[1] + 0x20) + 0x98))
                                       (*(int **)((int)local_3a0[1] + 0x20),2,local_3a0,local_3a0);
                    uVar19 = extraout_ECX_13;
                    local_3c0 = _DAT_08674bac;
                    if (_DAT_08679588 < *(float *)(*(int *)(iVar23 + 0x14) + 8) - (float)pVVar36) {
                      pVVar36 = (Vec3 *)0x0;
                      local_3c = (Vec3 *)0x0;
                      local_38 = (Vec3 *)0x3f800000;
                      local_34 = (Vec3 *)0x0;
                      local_16c = (Vec3 *)(local_114 * 1.0 - local_118 * 0.0);
                      local_168 = (Vec3 *)((float)local_11c * 0.0 - local_114 * 0.0);
                      local_164 = (Vec3 *)(local_118 * 0.0 - (float)local_11c * 1.0);
                      local_4c = local_16c;
                      local_48 = local_168;
                      local_44 = local_164;
                      pfVar29 = (float *)(**(code **)((int)*local_3a0 + 0x14))(local_3a0);
                      fVar35 = *pfVar29;
                      fVar2 = pfVar29[1];
                      fVar3 = pfVar29[2];
                      fVar8 = (local_114 * fVar3 + (float)local_11c * fVar35 + local_118 * fVar2) -
                              (local_114 * local_174 +
                              local_118 * local_178 + (float)local_11c * (float)local_17c);
                      if (fVar8 < 0.0) {
                        fVar8 = 0.0;
                      }
                      fVar9 = ((float)local_16c * fVar35 + (float)local_168 * fVar2 +
                              (float)local_164 * fVar3) -
                              (local_174 * (float)local_164 +
                              local_178 * (float)local_168 + (float)local_17c * (float)local_16c);
                      if (fVar9 < 0.0) {
                        fVar9 = 0.0;
                      }
                      local_3c0 = _DAT_08674bac /
                                  (SQRT(fVar35 * fVar35 + fVar2 * fVar2 + fVar3 * fVar3) *
                                   _DAT_086648e8 + fVar9 + fVar9 + fVar8 + fVar8 + _DAT_0866ebd4);
                      uVar19 = extraout_ECX_17;
                    }
                  }
                }
                if (local_3a4 <= local_3a8 * _DAT_086b6860) {
LAB_0856f9ab:
                  if ((*(uint *)(pVVar22 + 4) & 0x20000000) == 0) {
                    if ((*(uint *)(pVVar22 + 4) & 0x80000) == 0) {
                      if (local_398 != (float *)0x0) {
                        pVVar36 = *(Vec3 **)pVVar27;
                        pVVar20 = pVVar17;
                        pfVar24 = local_398;
                        cVar12 = vehicleOccupied((uint)pVVar36,(int)pVVar17);
                        pfVar28 = local_398;
                        if (cVar12 == '\0') goto LAB_0856f9ea;
                      }
                      pVVar30 = local_f8;
                      if ((*(uint *)(pVVar22 + 0x10) >> 3 & 1) != 0) {
                        local_2b8 = *(uint *)pVVar27;
                        local_3e0 = 0.0;
                        local_2c0 = 0.0;
                        local_2bc = (**(code **)(**(int **)(pVVar22 + 0x20) + 0x88))
                                              (*(int **)(pVVar22 + 0x20),pVVar20,pfVar28,pfVar24);
                        local_3e4 = pVVar22;
                        do {
                          local_3e8 = 0;
                          if (local_3e4 != (Vec3 *)0xffffffdc) {
                            local_3e8 = *(int *)(local_3e4 + 0x30);
                          }
                          local_3ec = (int *)0x0;
                          if (local_3e4 != (Vec3 *)0xffffffdc) {
                            local_3ec = *(int **)(local_3e4 + 0x24);
                          }
                          iVar23 = *(int *)(local_3e8 + 8);
                          bVar7 = false;
                          local_3e0 = local_3e0 + *(float *)(iVar23 + iVar15 * 4);
                          cVar12 = (**(code **)(*(int *)param_1 + 0x74))
                                             (param_1,this[4],iVar23,iVar23);
                          if ((cVar12 != '\0') &&
                             (uVar32 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                             (char)uVar32 != '\0')) {
                            puVar16 = (undefined4 *)
                                      (**(code **)(*(int *)param_1 + 0x50))
                                                (param_1,this[4],uVar32,uVar32);
                            pVVar30 = (Vec3 *)std::
                                              __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                                        (*(undefined4 *)*puVar16,
                                                         (undefined4 *)*puVar16,uVar32 & 0xffff0000)
                            ;
                            if (local_2d8 < pVVar30) {
                              puVar16 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))
                                                  (param_1,this[4],pVVar30,pVVar30);
                              local_ec = (Vec3 *)*puVar16;
                              puVar16 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              local_16c = *(Vec3 **)*puVar16;
                              puVar16 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              pVVar36 = (Vec3 *)*puVar16;
                              local_3c = local_16c;
                              if (local_16c != pVVar36) {
                                uVar32 = *(uint *)(local_16c + 8);
                                while ((uVar32 != local_2b8 &&
                                       (local_3c = *(Vec3 **)local_3c, local_3c != pVVar36))) {
                                  uVar32 = *(uint *)(local_3c + 8);
                                }
                              }
                              local_17c = local_3c;
                              local_4c = pVVar36;
                              local_2c = pVVar36;
                              if (local_ec != local_3c) {
                                bVar7 = true;
                              }
                            }
                          }
                          if (bVar7) {
                            pVVar36 = local_2d8 + 1;
                            local_2d8 = pVVar36;
                          }
                          fVar35 = *(float *)(local_3e4 + 0x14);
                          fVar2 = *(float *)(*(int *)(local_3e8 + 8) + iVar15 * 4);
                          iVar23 = (**(code **)(*local_3ec + 0x40))(local_3ec);
                          fVar35 = (float)bVar7 *
                                   (fVar2 + *(float *)(*(int *)(local_300 + 8) + iVar23 * 4)) *
                                   fVar35;
                          iVar23 = local_300;
                          local_3f4 = _DAT_0866ebd4;
                          if ((byte)(fVar35 < 0.0 | (byte)((ushort)((ushort)NAN(fVar35) << 10) >> 8)
                                    | (byte)((ushort)((ushort)(fVar35 == 0.0) << 0xe) >> 8)) != 0x40
                             ) {
                            iVar26 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                            iVar23 = extraout_ECX_16;
                            local_3f4 = *(float *)(iVar26 + 8);
                          }
                          local_3f4 = local_2c0 + local_3f4;
                          local_2c0 = local_3f4;
                          piVar34 = (int *)(**(code **)(**(int **)(pVVar22 + 0x20) + 0x78))
                                                     (*(undefined4 *)(pVVar22 + 0x20),&local_2bc,
                                                      iVar23,iVar23);
                          if (piVar34 == (int *)0x0) {
                            local_2b8 = 0xffffffff;
                          }
                          else {
                            local_2b8 = (**(code **)(*piVar34 + 0x58))
                                                  (piVar34,pVVar17,pVVar36,pVVar36);
                          }
                          if (((local_2b8 & 0xffff) == 0) ||
                             (iVar23 = *(int *)informationManager + (local_2b8 & 0xffff) * 8,
                             (uint)*(ushort *)(iVar23 + -2) != local_2b8 >> 0x10)) {
                            local_3e4 = (Vec3 *)0x0;
                          }
                          else {
                            local_3e4 = *(Vec3 **)(iVar23 + -8);
                          }
                        } while (local_3e4 != (Vec3 *)0x0);
                        if ((*(byte *)(local_394 + 4) & 0x10) == 0) {
                          fVar35 = 1.0;
                          local_420 = local_3a4 / (local_3a8 * (float)_DAT_08686a40);
                          local_180 = local_420;
                          if (1.0 < local_420) goto LAB_0856fe8c;
                        }
                        else {
                          fVar35 = 0.0;
                          local_420 = (float)_DAT_086795b0 -
                                      local_3a4 / (local_3a8 * (float)_DAT_086b6868);
                          local_180 = local_420;
                          if (local_420 <= 0.0) {
LAB_0856fe8c:
                            local_420 = fVar35;
                          }
                        }
                        iVar23 = (**(code **)(*local_2fc + 0x28))(local_2fc);
                        fVar35 = *(float *)(iVar23 + 0x28) * local_114 +
                                 *(float *)(iVar23 + 0x24) * local_118 +
                                 *(float *)(iVar23 + 0x20) * (float)local_11c + _DAT_0866ebd4;
                        if (fVar35 <= _DAT_086648e8) {
                          fVar35 = 0.5;
                        }
                        local_2c0 = local_3b0 * local_420 * fVar35 * _DAT_086648e8 * local_3c0 *
                                    fVar6 * local_3f4;
                        iVar23 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                        pVVar30 = local_f8;
                        if ((float)iVar23 < local_3e0) {
                          if ((*(uint *)(pVVar22 + 0x10) >> 3 & 1) != 0) {
                            if (iVar13 == *(int *)pVVar27) {
                              local_2e5 = 1;
                              local_2ec = local_2c0;
                            }
                            goto LAB_0856ffb4;
                          }
                        }
                        else if (local_2d0 < local_2c0) {
                          local_2e0 = *(undefined4 *)pVVar27;
                          local_318 = local_3ac;
                          local_2d0 = local_2c0;
                        }
                      }
                    }
                    else {
LAB_0856f9ea:
                      local_3dc = local_3a4 / (local_3a8 * _DAT_08674bc8);
                      if (1.0 < local_3dc) {
                        local_3dc = 1.0;
                      }
                      iVar23 = (**(code **)(*local_2fc + 0x28))(local_2fc);
                      fVar6 = *(float *)(iVar23 + 0x28) * local_114 +
                              *(float *)(iVar23 + 0x24) * local_118 +
                              *(float *)(iVar23 + 0x20) * (float)local_11c + _DAT_0866ebd4;
                      if (fVar6 <= _DAT_086648e8) {
                        fVar6 = 0.5;
                      }
                      pVVar30 = pVVar22 + 0x14;
                      pVVar22 = (Vec3 *)0x0;
                      local_2c8 = local_3dc * fVar6 * _DAT_086648e8 * *(float *)pVVar30 * local_3b0;
                      cVar12 = (**(code **)(*(int *)param_1 + 0x74))
                                         (param_1,this[4],extraout_ECX_15,extraout_ECX_15);
                      if ((cVar12 != '\0') &&
                         (uVar32 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                         (char)uVar32 != '\0')) {
                        puVar16 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],uVar32,uVar32);
                        pVVar30 = (Vec3 *)std::
                                          __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                                    (*(undefined4 *)*puVar16,(undefined4 *)*puVar16,
                                                     uVar32 & 0xffff0000);
                        if (local_2d8 < pVVar30) {
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))
                                              (param_1,this[4],pVVar36,pVVar36);
                          local_ec = (Vec3 *)*puVar16;
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_16c = *(Vec3 **)*puVar16;
                          puVar16 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_4c = (Vec3 *)*puVar16;
                          local_3c = local_16c;
                          if ((local_16c != local_4c) &&
                             (*(int *)(local_16c + 8) != *(int *)pVVar27)) {
                            do {
                              local_3c = *(Vec3 **)local_3c;
                              if (local_3c == local_4c) break;
                            } while (*(int *)(local_3c + 8) != *(int *)pVVar27);
                          }
                          local_17c = local_3c;
                          local_2c = local_4c;
                          if (local_ec != local_3c) {
                            pVVar22 = (Vec3 *)0x1;
                          }
                        }
                      }
                      if ((char)pVVar22 != '\0') {
                        local_2d8 = local_2d8 + 1;
                        iVar23 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                        local_2c8 = local_2c8 * *(float *)(iVar23 + 8);
                      }
                      local_2d4 = local_2d4 + local_2c8;
                      pVVar30 = local_f8;
                      if (local_2cc < local_2c8) {
                        local_2dc = *(undefined4 *)pVVar27;
                        local_314 = local_3ac;
                        local_2cc = local_2c8;
                      }
                    }
                  }
                  else {
                    bVar7 = false;
                    cVar12 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar19,uVar19);
                    if ((cVar12 != '\0') &&
                       (uVar32 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                       (char)uVar32 != '\0')) {
                      puVar16 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar32,uVar32)
                      ;
                      pVVar30 = (Vec3 *)std::
                                        __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                                  (*(undefined4 *)*puVar16,(undefined4 *)*puVar16,
                                                   uVar32 & 0xffff0000);
                      if (local_2d8 < pVVar30) {
                        puVar16 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],pVVar30,pVVar30);
                        local_17c = (Vec3 *)*puVar16;
                        puVar16 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_4c = *(Vec3 **)*puVar16;
                        puVar16 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_ec = (Vec3 *)*puVar16;
                        local_2c = local_4c;
                        if ((local_4c != local_ec) && (*(int *)(local_4c + 8) != *(int *)pVVar27)) {
                          do {
                            local_2c = *(Vec3 **)local_2c;
                            if (local_2c == local_ec) break;
                          } while (*(int *)(local_2c + 8) != *(int *)pVVar27);
                        }
                        local_16c = local_2c;
                        local_3c = local_ec;
                        if (local_17c != local_2c) {
                          bVar7 = true;
                        }
                      }
                    }
                    if (bVar7) {
                      local_2d8 = local_2d8 + 1;
                      iVar23 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                      fVar35 = *(float *)(iVar23 + 8);
                    }
                    else {
                      fVar35 = 1.0;
                    }
                    piVar34 = (int *)0x0;
                    if (pVVar22 != (Vec3 *)0xffffffdc) {
                      piVar34 = *(int **)(pVVar22 + 0x24);
                    }
                    iVar23 = (**(code **)(*piVar34 + 0x40))(piVar34);
                    local_2c0 = *(float *)(*(int *)(local_300 + 8) + iVar23 * 4) *
                                *(float *)(pVVar22 + 0x14) * *(float *)(iVar18 + iVar23 * 4) *
                                fVar35 * local_334;
                    if ((*(byte *)(local_394 + 4) & 0x10) == 0) {
                      local_180 = local_3a4 / (local_3a8 * (float)_DAT_08686a40);
                      local_420 = local_180;
                      if (1.0 < local_180) {
                        local_420 = 1.0;
                      }
                      local_3d8 = local_420;
                    }
                    else {
                      local_180 = (float)_DAT_086795b0 -
                                  local_3a4 / (local_3a8 * (float)_DAT_086b6868);
                      local_420 = local_180;
                      if (local_180 <= 0.0) {
                        local_420 = 0.0;
                      }
                      local_3d8 = local_420;
                      cVar12 = (**(code **)(*local_304 + 0x2c))(local_304);
                      if (cVar12 != '\0') {
                        local_2c0 = local_2c0 + local_2c0;
                      }
                    }
                    iVar23 = (**(code **)(*local_2fc + 0x28))(local_2fc);
                    fVar35 = *(float *)(iVar23 + 0x28) * local_114 +
                             *(float *)(iVar23 + 0x24) * local_118 +
                             *(float *)(iVar23 + 0x20) * (float)local_11c + _DAT_0866ebd4;
                    if (fVar35 <= _DAT_086648e8) {
                      fVar35 = 0.5;
                    }
                    local_2c0 = fVar35 * _DAT_086648e8 * local_3d8 * local_3b0 * local_3c0 * fVar6 *
                                local_2c0;
                    if (iVar13 == *(int *)pVVar27) {
                      local_2e5 = 1;
                      local_2ec = local_2c0;
                    }
LAB_0856ffb4:
                    pVVar30 = local_f8;
                    if (local_2c4 < local_2c0) {
                      local_2c4 = local_2c0;
                      iVar23 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                      *(undefined4 *)(*(int *)(this + 8) + iVar23 * 4) = *(undefined4 *)pVVar27;
                      local_310 = local_3ac;
                      pVVar30 = local_f8;
                    }
                  }
                }
                else {
                  pVVar30 = local_f8;
                  if (local_308 != (Vec3 *)0x0) {
                    pfVar28 = (float *)(**(code **)(*(int *)pVVar22 + 0x1c))(pVVar22);
                    fVar35 = *pfVar28;
                    iVar23 = (**(code **)(*(int *)pVVar22 + 0x1c))(pVVar22);
                    local_2b0 = *(undefined4 *)(iVar23 + 8);
                    local_2b4 = fVar35;
                    local_2ac = fVar35;
                    local_2a8 = local_2b0;
                    iVar23 = (**(code **)(**(int **)(*(int *)(local_308 + 4) + 0x20) + 0x98))
                                       (*(int **)(*(int *)(local_308 + 4) + 0x20),2);
                    pfVar28 = &local_2ac;
                    pVVar20 = *(Vec3 **)(*(int *)(iVar23 + 0x14) + 4);
                    cVar12 = (**(code **)(*(int *)pVVar11 + 0x78))(pVVar11,pVVar20,pfVar28);
                    uVar19 = extraout_ECX_14;
                    pVVar36 = pVVar11;
                    pVVar30 = local_f8;
                    if (cVar12 == '\0') goto LAB_0856f9ab;
                  }
                }
              }
            }
          }
          pVVar27 = pVVar27 + 4;
        } while (pVVar27 != pVVar30);
      }
      pVVar20 = (Vec3 *)(local_f4 - (int)local_fc >> 2);
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                ((uint *)local_fc,(uint)pVVar20);
      pVVar27 = pVVar22;
    }
    pAVar10 = AIRadio::m_instance;
    uVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pVVar20,pVVar27);
    lVar37 = (longdouble)AIRadio::getMessageStrength(pAVar10,0x25,uVar19);
    pAVar10 = AIRadio::m_instance;
    uVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar38 = (longdouble)AIRadio::getMessageStrength(pAVar10,0x2b,uVar19);
    pAVar10 = AIRadio::m_instance;
    uVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar39 = (longdouble)AIRadio::getMessageStrength(pAVar10,0x26,uVar19);
    fVar1 = (float)(((longdouble)1 - lVar39) *
                   (longdouble)
                   (float)(((longdouble)1 + lVar38) * (longdouble)(float)((longdouble)1 + lVar37)));
    if (local_2c4 <= 0.0) {
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar13 + *(int *)(this + 0x1c)) = local_2e5 ^ 1;
      if (0.0 < local_2d0) {
        local_404 = local_2d0;
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = local_2e0;
        iVar13 = *(int *)this;
        uVar19 = 0;
        uVar40 = 0;
        local_314 = local_318;
      }
      else {
        if (local_2d4 <= 0.0) {
          (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff,param_1,param_1);
          (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
          iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          *(undefined4 *)(*(int *)(this + 0x14) + iVar13 * 4) = 0;
          iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = 0xffffffff;
          std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
          deallocate((IAIObject **)local_5c,(int)local_54 - (int)local_5c >> 2);
          return (longdouble)0;
        }
        local_404 = local_2d4;
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = local_2dc;
        iVar13 = *(int *)this;
        uVar19 = 1;
        uVar40 = 1;
      }
      (**(code **)(iVar13 + 0x38))(this,param_1,local_314,uVar40,uVar19);
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
      lVar37 = (longdouble)
               DecleiningSlopeCurve::calculate(local_2d0 + local_2d4 + local_2d0 + local_2d4);
      *(float *)(iVar13 + iVar15 * 4) = (float)(lVar37 * (longdouble)(fVar1 * local_404));
      iVar13 = *(int *)param_1;
      iVar15 = (**(code **)(iVar13 + 0xe0))(param_1);
      (**(code **)(iVar13 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar15 * 4));
      cVar12 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar12 != '\0') &&
          (uVar40 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar40 != '\0')) &&
         (piVar34 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar40,uVar40),
         *(int **)*piVar34 == (int *)*piVar34)) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar13 = *(int *)(this + 0x14);
        iVar18 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        *(float *)(iVar13 + iVar15 * 4) = *(float *)(iVar13 + iVar15 * 4) * *(float *)(iVar18 + 8);
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
    }
    else {
      if ((local_2e5 == 0) || (local_2ec * _DAT_08679264 <= local_2c4)) {
        (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        local_2e5 = 0;
        local_310 = *(Vec3 **)(*(int *)(this + 0x28) + iVar13 * 4);
      }
      else {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(int *)(*(int *)(this + 8) + iVar15 * 4) = iVar13;
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x28) + iVar13 * 4) = uVar40;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_310,0,0);
      cVar12 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar12 != '\0') &&
          (cVar12 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar12 != '\0')) &&
         (piVar34 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                     (param_1,this[4],extraout_ECX_09,extraout_ECX_09),
         *(int **)*piVar34 == (int *)*piVar34)) {
        iVar13 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        local_2c4 = local_2c4 * *(float *)(iVar13 + 8);
      }
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar13 + *(int *)(this + 0x1c)) = local_2e5 ^ 1;
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
      lVar37 = (longdouble)DecleiningSlopeCurve::calculate(local_2c4 + local_2c4);
      *(float *)(iVar13 + iVar15 * 4) = (float)(lVar37 * (longdouble)(fVar1 * param_3));
      iVar13 = *(int *)param_1;
      iVar15 = (**(code **)(iVar13 + 0xe0))(param_1);
      (**(code **)(iVar13 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar15 * 4));
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
    }
    fVar1 = *(float *)(iVar13 + iVar15 * 4);
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              ((IAIObject **)local_5c,(int)local_54 - (int)local_5c >> 2);
    lVar37 = (longdouble)fVar1;
  }
  else {
    cVar12 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    pVVar30 = informationManager;
    if (cVar12 == '\0') {
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar13 + *(int *)(this + 0x1c)) = 0;
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
    }
    else {
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar32 = *(uint *)(*(int *)(this + 8) + iVar13 * 4);
      uVar14 = uVar32 & 0xffff;
      if ((uVar14 == 0) ||
         (iVar13 = *(int *)pVVar30 + uVar14 * 8, (uint)*(ushort *)(iVar13 + -2) != uVar32 >> 0x10))
      {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + -8);
      }
      if (iVar13 != 0) {
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar13 + *(int *)(this + 0x1c)) = 0;
        iVar13 = *(int *)param_1;
        iVar15 = (**(code **)(iVar13 + 0xe0))(param_1);
        (**(code **)(iVar13 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar15 * 4));
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar13 * 4);
      }
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar13 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar13 = *(int *)(this + 0x14);
    }
    lVar37 = (longdouble)0;
    *(float *)(iVar13 + iVar15 * 4) = (float)lVar37;
  }
  return lVar37;
}


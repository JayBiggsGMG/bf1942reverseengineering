// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08577640


/* WARNING: Removing unreachable block (ram,0x08577d56) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBFireGuided::calculateUrgency(dice::bf::ai::Bot*, bool, float,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*) */

longdouble __thiscall
dice::bf::ai::BBFireGuided::calculateUrgency
          (BBFireGuided *this,Bot *param_1,bool param_2,float param_3,Information *param_4,
          IPIMobile *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  AIRadio *pAVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  Bot *pBVar18;
  float *pfVar19;
  Vec3 *pVVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Vec3 *pVVar23;
  int iVar24;
  undefined2 extraout_var;
  Bot *pBVar25;
  _Rb_tree_node *p_Var26;
  uint uVar27;
  Bot *extraout_ECX;
  Bot *extraout_ECX_00;
  Bot *extraout_ECX_01;
  Bot *extraout_ECX_02;
  Bot *extraout_ECX_03;
  Bot *extraout_ECX_04;
  Bot *extraout_ECX_05;
  Bot *extraout_ECX_06;
  Bot *extraout_ECX_07;
  Bot *extraout_ECX_08;
  Bot *extraout_ECX_09;
  Bot *extraout_ECX_10;
  Bot *extraout_ECX_11;
  int *piVar28;
  Bot *extraout_EDX;
  Bot *extraout_EDX_00;
  Bot *extraout_EDX_01;
  int *piVar29;
  Bot *pBVar30;
  Bot *pBVar31;
  int *piVar32;
  Bot *pBVar33;
  longdouble lVar34;
  longdouble lVar35;
  longdouble lVar36;
  undefined8 uVar37;
  Vec3 *pVVar38;
  Bot *pBVar39;
  Bot *pBVar40;
  int local_250;
  float local_244;
  float local_230;
  Bot *local_220;
  float local_21c;
  Bot *local_218;
  float local_214;
  float local_210;
  Bot *local_20c;
  Bot *local_208;
  Bot *local_1f8;
  Bot *local_1f4;
  int *local_1ec;
  int local_1e8;
  float local_1d0;
  byte local_1c9;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  Bot *local_1b8;
  undefined1 local_1b1;
  float local_1b0;
  undefined1 local_1a9;
  float local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  float local_19c;
  undefined4 *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  float local_180;
  Bot *local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float afStack_14c [8];
  Bot *local_12c;
  float local_128;
  float local_124;
  Bot *local_11c;
  float local_118;
  float local_114;
  Bot *local_10c;
  Bot *local_fc;
  Bot *local_5c;
  Bot *local_58;
  float local_54;
  Bot *local_4c;
  Bot *local_48;
  float local_44;
  Bot *local_3c;
  Bot *local_38;
  float local_34;
  Bot *local_2c;
  float local_28;
  float local_24;
  
  if (param_2) {
    local_1a9 = 0;
    local_1b1 = 0;
    lVar34 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    piVar32 = IAIEnvironment::instance;
    fVar1 = (float)lVar34;
    pBVar18 = (Bot *)(**(code **)(*IAISettings::instance + 0x78))(IAISettings::instance);
    if (_DAT_08674bb8 < fVar1 - *(float *)(this + 0x2c)) {
      local_2c = *(Bot **)(*(int *)(this + 0x30) + 8);
      local_3c = *(Bot **)(this + 0x30);
      if (local_2c != local_3c) {
        do {
          uVar27 = (uint)*(float *)(local_2c + 0x10) & 0xffff;
          if ((uVar27 == 0) ||
             (iVar15 = *informationManager + uVar27 * 8,
             (uint)*(ushort *)(iVar15 + -2) != (uint)*(float *)(local_2c + 0x10) >> 0x10)) {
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
            p_Var26 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                ((_Rb_tree_node_base *)local_2c,
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFireGuided::BBPFeedback*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var26,1);
            *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
            local_2c = local_3c;
          }
          else {
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2c);
          }
          local_3c = *(Bot **)(this + 0x30);
        } while (local_2c != local_3c);
      }
      *(float *)(this + 0x2c) = fVar1;
    }
    local_1e8 = 0;
    if (param_4 != (Information *)0xffffffdc) {
      local_1e8 = *(int *)(param_4 + 0x30);
    }
    piVar28 = (int *)0x0;
    if (param_4 != (Information *)0xffffffdc) {
      piVar28 = *(int **)(param_4 + 0x24);
    }
    local_1ec = (int *)0x0;
    if (param_4 != (Information *)0xffffffdc) {
      local_1ec = *(int **)(param_4 + 0x34);
    }
    iVar15 = (**(code **)(*piVar28 + 0x40))(piVar28);
    pfVar19 = (float *)(**(code **)(*(int *)param_4 + 0x1c))(param_4);
    local_15c = *pfVar19;
    local_158 = pfVar19[1];
    local_154 = pfVar19[2];
    local_1c4 = -NAN;
    local_1b8 = (Bot *)0x0;
    local_1a8 = 0.0;
    local_1b0 = 0.0;
    local_1d0 = 0.0;
    local_1f4 = (Bot *)0xffffffff;
    local_1f8 = (Bot *)0xffffffff;
    pVVar20 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar5 = *(float *)(*(int *)(this + 8) + iVar17 * 4);
    iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    piVar28 = IAIPathfinding::instance;
    local_1c9 = 0;
    uVar6 = *(undefined4 *)(*(int *)(this + 0x28) + iVar17 * 4);
    puVar21 = (undefined4 *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,pVVar20);
    pBVar33 = (Bot *)*puVar21;
    uVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar17 = (**(code **)(pBVar33 + 0x7c))(puVar21,uVar22);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicObject(this_00,iVar17);
    if (this_01 == (AIStrategicArea *)0x0) {
      local_1bc = 1.0;
    }
    else {
      local_5c = (Bot *)local_15c;
      local_58 = (Bot *)local_158;
      local_54 = local_154;
      cVar14 = AIStrategicArea::isInside(this_01,(Vec3 *)&local_5c);
      if (cVar14 == '\0') {
        local_1bc = _DAT_0866ebcc;
      }
      else {
        local_1bc = 1.0;
      }
    }
    pVVar38 = (Vec3 *)&local_5c;
    local_5c = (Bot *)0x0;
    local_58 = (Bot *)0x0;
    local_54 = 0.0;
    pBVar40 = (Bot *)0x44548000;
    pBVar39 = param_1;
    (**(code **)(*piVar32 + 0x28))(piVar32,pVVar38,param_1,0x44548000);
    local_208 = local_5c;
    pBVar25 = local_5c;
    pBVar30 = local_58;
    if (local_5c != local_58) {
      do {
        uVar27 = (uint)*(float *)local_208 & 0xffff;
        pBVar25 = (Bot *)0x0;
        if ((uVar27 == 0) ||
           (pBVar25 = (Bot *)(*informationManager + uVar27 * 8),
           (uint)*(ushort *)(pBVar25 + -2) != (uint)*(float *)local_208 >> 0x10)) {
          piVar32 = (int *)0x0;
        }
        else {
          piVar32 = *(int **)(pBVar25 + -8);
        }
        if ((piVar32 != (int *)0x0) &&
           (pVVar23 = (Vec3 *)(**(code **)(*piVar32 + 0x30))(piVar32,pVVar38,pBVar39,pBVar40),
           pBVar25 = extraout_ECX, pBVar30 = local_58, pVVar23 != pVVar20)) {
          piVar29 = (int *)0x0;
          if (piVar32 != (int *)0xffffffdc) {
            piVar29 = (int *)piVar32[9];
          }
          if ((((piVar29 != (int *)0x0) && (uVar27 = piVar32[1], (uVar27 & 0x40000) == 0)) &&
              ((uVar27 & 0x200000) == 0)) && ((uVar27 & 0x1000000) == 0)) {
            lVar35 = (longdouble)(**(code **)(*piVar29 + 0x14))(piVar29);
            lVar34 = (longdouble)0;
            uVar8 = (ushort)(lVar34 < lVar35) << 8 | (ushort)(NAN(lVar34) || NAN(lVar35)) << 10;
            pBVar33 = (Bot *)CONCAT22(extraout_var,uVar8 | (ushort)(lVar34 == lVar35) << 0xe);
            pBVar25 = extraout_ECX_00;
            pBVar30 = local_58;
            if (uVar8 != 0) {
              pVVar38 = *(Vec3 **)local_208;
              pBVar40 = pBVar33;
              pfVar19 = (float *)getBBPFeedback((uint)this);
              pBVar25 = extraout_ECX_01;
              pBVar30 = local_58;
              pBVar39 = pBVar33;
              if (_DAT_08674614 <= fVar1 - *pfVar19) {
                pBVar39 = (Bot *)&local_180;
                pVVar38 = *(Vec3 **)local_208;
                pBVar40 = extraout_ECX_01;
                cVar14 = (**(code **)(*(int *)param_1 + 0x1a8))(param_1);
                fVar9 = 1.0;
                if (cVar14 != '\0') {
                  fVar2 = 0.0;
                  fVar9 = (fVar1 - local_180) / _DAT_086644b4;
                  if ((0.0 <= fVar9) && (fVar2 = fVar9, 1.0 < fVar9)) {
                    fVar2 = 1.0;
                  }
                  fVar9 = _DAT_086727d0 - fVar2 * _DAT_086648e8;
                }
                local_20c = (Bot *)0x0;
                if (piVar32 != (int *)0xffffffdc) {
                  local_20c = (Bot *)piVar32[0xb];
                }
                pVVar23 = (Vec3 *)&local_17c;
                if (local_20c == (Bot *)0x0) {
                  puVar21 = (undefined4 *)(**(code **)(*piVar32 + 0x1c))(piVar32);
                  local_17c = (Bot *)*puVar21;
                  local_178 = (float)puVar21[1];
                  local_174 = (float)puVar21[2];
                }
                else {
                  pBVar39 = local_20c;
                  pBVar40 = local_20c;
                  (**(code **)((int)*(float *)local_20c + 0x28))(local_20c);
                  pVVar38 = pVVar23;
                }
                local_4c = (Bot *)((float)local_17c - local_15c);
                local_48 = (Bot *)(local_178 - local_158);
                local_44 = local_174 - local_154;
                local_210 = SQRT(local_44 * local_44 +
                                 (float)local_4c * (float)local_4c +
                                 (float)local_48 * (float)local_48);
                if (local_210 < _DAT_086648e8) {
                  local_210 = _DAT_086648e8;
                }
                local_164 = _DAT_0866ebd4 / local_210;
                local_218 = (Bot *)0xffffffff;
                local_16c = (float)local_4c * local_164;
                local_168 = (float)local_48 * local_164;
                local_164 = local_164 * local_44;
                local_214 = 0.0;
                local_21c = 0.0;
                local_3c = local_4c;
                local_38 = local_48;
                local_34 = local_44;
                puVar21 = (undefined4 *)(**(code **)(*local_1ec + 0x20))(local_1ec);
                pBVar25 = extraout_ECX_02;
                for (local_220 = (Bot *)0x0; pBVar33 = (Bot *)*puVar21,
                    local_220 < (Bot *)(puVar21[1] - (int)pBVar33 >> 2); local_220 = local_220 + 1)
                {
                  piVar7 = *(int **)(pBVar33 + (int)local_220 * 4);
                  if (piVar7 == (int *)0x0) {
                    afStack_14c[(int)local_220] = 0.0;
                  }
                  else {
                    iVar17 = (**(code **)(*piVar29 + 0x40))(piVar29);
                    iVar17 = *(int *)(*(int *)(piVar7[3] + 0x3c) + iVar17 * 4);
                    pBVar33 = (Bot *)(**(code **)(*piVar7 + 0x28))(piVar7);
                    if (pBVar33 == (Bot *)0xffffffff) {
                      pBVar33 = (Bot *)0x10000;
                    }
                    if ((int)pBVar33 < 1) {
                      afStack_14c[(int)local_220] = 0.0;
                    }
                    else {
                      afStack_14c[(int)local_220] =
                           (float)iVar17 / (_DAT_0866d614 / (float)(int)pBVar33 + _DAT_0866ebd4);
                      pBVar40 = pBVar33;
                    }
                    if (local_21c < afStack_14c[(int)local_220]) {
                      local_218 = local_220;
                      local_21c = afStack_14c[(int)local_220];
                    }
                    if (local_214 < *(float *)(piVar7[3] + 0x1c)) {
                      local_214 = *(float *)(piVar7[3] + 0x1c);
                    }
                  }
                  pBVar25 = local_220;
                }
                pBVar30 = local_58;
                if ((byte)(local_21c < 0.0 | (byte)((ushort)((ushort)NAN(local_21c) << 10) >> 8) |
                          (byte)((ushort)((ushort)(local_21c == 0.0) << 0xe) >> 8)) != 0x40) {
                  for (; (int)local_220 < 8; local_220 = local_220 + 1) {
                    afStack_14c[(int)local_220] = 0.0;
                  }
                  local_4c = (Bot *)0x0;
                  local_48 = (Bot *)0x0;
                  local_44 = 0.0;
                  if (local_20c != (Bot *)0x0) {
                    puVar21 = (undefined4 *)
                              (**(code **)((int)*(float *)local_20c + 0x14))(local_20c);
                    local_4c = (Bot *)*puVar21;
                    pBVar33 = (Bot *)puVar21[1];
                    local_44 = (float)puVar21[2];
                    pBVar25 = extraout_ECX_03;
                    local_48 = pBVar33;
                  }
                  fVar2 = (float)local_4c * (float)local_4c;
                  fVar4 = (float)local_48 * (float)local_48;
                  fVar3 = local_44 * local_44;
                  pBVar31 = (Bot *)0x0;
                  if ((((byte)param_4[4] & 0x10) == 0) && ((*(byte *)(piVar32 + 1) & 0x10) != 0)) {
                    cVar14 = (**(code **)(*local_1ec + 0x2c))(local_1ec);
                    pBVar25 = extraout_ECX_11;
                    pBVar33 = extraout_EDX_01;
                    if (cVar14 == '\0') {
                      if ((local_214 * _DAT_086648e8 < local_210) ||
                         (_DAT_086644b0 < SQRT(fVar3 + fVar4 + fVar2))) {
                        local_230 = 0.0;
LAB_08578e0c:
                        pBVar31 = (Bot *)0x1;
                      }
                    }
                    else if (local_210 < local_214 * _DAT_086859c8) {
                      local_230 = 1.0;
                      goto LAB_08578e0c;
                    }
                  }
                  if ((char)pBVar31 == '\0') {
                    if (local_20c == (Bot *)0x0) {
LAB_08578da7:
                      local_230 = 1.0;
                    }
                    else if (local_210 <= local_214) {
                      if (local_20c == (Bot *)0x0) goto LAB_08578da7;
                      uVar37 = (**(code **)((int)*(float *)local_20c + 0x14))(local_20c);
                      pBVar33 = (Bot *)((ulonglong)uVar37 >> 0x20);
                      pfVar19 = (float *)uVar37;
                      local_230 = _DAT_0866ebd4 /
                                  (SQRT(pfVar19[2] * pfVar19[2] +
                                        pfVar19[1] * pfVar19[1] + *pfVar19 * *pfVar19) *
                                   _DAT_086648e8 + _DAT_0866ebd4);
                      pBVar25 = extraout_ECX_10;
                    }
                    else {
                      local_3c = (Bot *)0x0;
                      local_38 = (Bot *)0x0;
                      local_34 = 0.0;
                      if (param_5 == (IPIMobile *)0x0) {
                        local_2c = (Bot *)0x0;
                        local_28 = 0.0;
                        local_24 = 0.0;
                        pBVar31 = (Bot *)0x0;
                        local_3c = (Bot *)0x0;
                        local_38 = (Bot *)0x0;
                        local_34 = 0.0;
                      }
                      else {
                        iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                           (*(int **)(*(int *)(param_5 + 4) + 0x20),2,pBVar25,
                                            pBVar25);
                        pBVar31 = *(Bot **)(*(int *)(iVar17 + 0x14) + 8);
                        puVar21 = (undefined4 *)(**(code **)(*(int *)param_5 + 0x14))(param_5);
                        local_3c = (Bot *)*puVar21;
                        local_38 = (Bot *)puVar21[1];
                        local_34 = (float)puVar21[2];
                      }
                      pVVar38 = (Vec3 *)0x2;
                      pBVar39 = local_20c;
                      pBVar40 = local_20c;
                      uVar37 = (**(code **)(**(int **)((int)*(float *)(local_20c + 4) + 0x20) + 0x98
                                           ))(*(int **)((int)*(float *)(local_20c + 4) + 0x20));
                      pBVar33 = (Bot *)((ulonglong)uVar37 >> 0x20);
                      pBVar25 = extraout_ECX_04;
                      local_230 = _DAT_08674bac;
                      if (_DAT_08679588 <
                          *(float *)(*(int *)((int)uVar37 + 0x14) + 8) - (float)pBVar31) {
                        local_11c = (Bot *)0x0;
                        local_118 = 1.0;
                        local_114 = 0.0;
                        pBVar31 = (Bot *)(local_164 * 1.0 - local_168 * 0.0);
                        local_128 = local_16c * 0.0 - local_164 * 0.0;
                        local_124 = local_168 * 0.0 - local_16c * 1.0;
                        local_12c = pBVar31;
                        local_2c = pBVar31;
                        local_28 = local_128;
                        local_24 = local_124;
                        uVar37 = (**(code **)((int)*(float *)local_20c + 0x14))(local_20c);
                        pBVar33 = (Bot *)((ulonglong)uVar37 >> 0x20);
                        pfVar19 = (float *)uVar37;
                        fVar2 = *pfVar19;
                        fVar3 = pfVar19[1];
                        fVar4 = pfVar19[2];
                        fVar10 = (local_16c * fVar2 + local_168 * fVar3 + local_164 * fVar4) -
                                 (local_164 * local_34 +
                                 local_168 * (float)local_38 + local_16c * (float)local_3c);
                        if (fVar10 < 0.0) {
                          fVar10 = 0.0;
                        }
                        fVar11 = ((float)local_2c * fVar2 + local_28 * fVar3 + local_24 * fVar4) -
                                 (local_34 * local_24 +
                                 (float)local_38 * local_28 + (float)local_3c * (float)local_2c);
                        if (fVar11 < 0.0) {
                          fVar11 = 0.0;
                        }
                        local_230 = _DAT_08674bac /
                                    (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) *
                                     _DAT_086648e8 +
                                    fVar11 + fVar11 + fVar10 + fVar10 + _DAT_0866ebd4);
                        pBVar25 = extraout_ECX_09;
                      }
                    }
                  }
                  if (local_210 <= local_214 * _DAT_086b6860) {
LAB_0857843c:
                    local_1c0 = local_1bc;
                    if ((param_5 != (IPIMobile *)0x0) && (this_01 != (AIStrategicArea *)0x0)) {
                      pVVar38 = (Vec3 *)&local_11c;
                      local_11c = local_17c;
                      local_118 = local_178;
                      local_114 = local_174;
                      pBVar39 = pBVar31;
                      pBVar40 = pBVar31;
                      cVar14 = AIStrategicArea::isInside(this_01,pVVar38);
                      pBVar25 = extraout_ECX_06;
                      pBVar33 = extraout_EDX_00;
                      if (cVar14 == '\0') {
                        local_1c0 = local_1bc * _DAT_0866ebcc;
                      }
                    }
                    if ((*(byte *)((int)piVar32 + 7) & 0x20) == 0) {
                      pBVar30 = local_58;
                      if ((((uint)piVar32[4] >> 3 & 1) != 0) &&
                         (pVVar38 = pVVar20, pBVar40 = pBVar33,
                         cVar14 = vehicleOccupied((uint)*(float *)local_208,(int)pVVar20),
                         pBVar25 = extraout_ECX_07, pBVar30 = local_58, pBVar39 = pBVar33,
                         cVar14 != '\0')) {
                        local_244 = 0.0;
                        local_1a4 = 0.0;
                        local_19c = *(float *)local_208;
                        local_1a0 = (**(code **)(*(int *)piVar32[8] + 0x88))((int *)piVar32[8]);
                        piVar29 = (int *)0x0;
                        if (piVar32 != (int *)0xffffffdc) {
                          piVar29 = (int *)piVar32[9];
                        }
                        pBVar25 = (Bot *)(**(code **)(*piVar29 + 0x40))(piVar29);
                        piVar29 = piVar32;
                        pBVar39 = pBVar33;
                        while (piVar29 != (int *)0x0) {
                          local_250 = 0;
                          if (piVar29 != (int *)0xffffffdc) {
                            local_250 = piVar29[0xc];
                          }
                          iVar17 = *(int *)(local_250 + 8);
                          bVar12 = false;
                          local_244 = local_244 + *(float *)(iVar17 + iVar15 * 4);
                          cVar14 = (**(code **)(*(int *)param_1 + 0x74))
                                             (param_1,this[4],iVar17,iVar17);
                          if ((cVar14 != '\0') &&
                             (uVar27 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                             (char)uVar27 != '\0')) {
                            puVar21 = (undefined4 *)
                                      (**(code **)(*(int *)param_1 + 0x50))
                                                (param_1,this[4],uVar27,uVar27);
                            pBVar33 = (Bot *)std::
                                             __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                                       (*(undefined4 *)*puVar21,
                                                        (undefined4 *)*puVar21,uVar27 & 0xffff0000);
                            if (local_1b8 < pBVar33) {
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))
                                                  (param_1,this[4],pBVar33,pBVar33);
                              local_fc = (Bot *)*puVar21;
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              local_11c = *(Bot **)*puVar21;
                              puVar21 = (undefined4 *)
                                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                              local_12c = (Bot *)*puVar21;
                              local_3c = local_11c;
                              if (local_11c != local_12c) {
                                fVar2 = *(float *)(local_11c + 8);
                                while ((fVar2 != local_19c &&
                                       (local_3c = *(Bot **)local_3c, local_3c != local_12c))) {
                                  fVar2 = *(float *)(local_3c + 8);
                                }
                              }
                              local_10c = local_3c;
                              local_2c = local_12c;
                              if (local_fc != local_3c) {
                                bVar12 = true;
                              }
                            }
                          }
                          if (bVar12) {
                            local_1b8 = local_1b8 + 1;
                            iVar17 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                            fVar2 = *(float *)(iVar17 + 8);
                          }
                          else {
                            fVar2 = 1.0;
                          }
                          pVVar38 = (Vec3 *)&local_1a0;
                          local_1a4 = (*(float *)(*(int *)(local_250 + 8) + iVar15 * 4) +
                                       (float)piVar29[5] +
                                      *(float *)(*(int *)(local_1e8 + 8) + (int)pBVar25 * 4)) *
                                      *(float *)(pBVar18 + (int)pBVar25 * 4) * fVar2 * local_1c0 +
                                      local_1a4;
                          pBVar39 = pBVar25;
                          pBVar40 = pBVar25;
                          piVar29 = (int *)(**(code **)(*(int *)piVar32[8] + 0x78))(piVar32[8]);
                          if (piVar29 == (int *)0x0) {
                            local_19c = -NAN;
                          }
                          else {
                            pVVar38 = pVVar20;
                            pBVar39 = pBVar18;
                            pBVar40 = pBVar18;
                            local_19c = (float)(**(code **)(*piVar29 + 0x58))(piVar29);
                          }
                          if ((((uint)local_19c & 0xffff) == 0) ||
                             (iVar17 = *informationManager + ((uint)local_19c & 0xffff) * 8,
                             (uint)*(ushort *)(iVar17 + -2) != (uint)local_19c >> 0x10)) {
                            piVar29 = (int *)0x0;
                          }
                          else {
                            piVar29 = *(int **)(iVar17 + -8);
                          }
                        }
                        local_210 = local_210 / (local_214 * _DAT_086727d0);
                        if (local_210 <= _DAT_08665fa0) {
                          local_210 = _DAT_08665fa0;
                        }
                        if (1.0 < local_210) {
                          local_210 = 1.0;
                        }
                        local_1a4 = (1.0 - local_210) * local_21c * local_230 * fVar9 *
                                    _DAT_0866ebcc * local_1a4;
                        iVar17 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                        pBVar25 = extraout_ECX_08;
                        if ((float)iVar17 < local_244) {
                          if (fVar5 == *(float *)local_208) {
                            local_1c9 = 1;
                            local_1d0 = local_1a4;
                          }
                          goto LAB_085785b8;
                        }
                        pBVar30 = local_58;
                        if (local_1b0 < local_1a4) {
                          local_1f8 = local_218;
                          local_1c4 = *(float *)local_208;
                          local_1b1 = 1;
                          local_1b0 = local_1a4;
                        }
                      }
                    }
                    else {
                      piVar29 = (int *)0x0;
                      if (piVar32 != (int *)0xffffffdc) {
                        piVar29 = (int *)piVar32[9];
                      }
                      pBVar25 = (Bot *)(**(code **)(*piVar29 + 0x40))(piVar29);
                      bVar12 = false;
                      pVVar38 = (Vec3 *)(uint)(byte)this[4];
                      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
                      if ((cVar14 != '\0') &&
                         (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0'))
                      {
                        pVVar38 = (Vec3 *)(uint)(byte)this[4];
                        pBVar40 = pBVar31;
                        piVar29 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                        pBVar33 = (Bot *)0x0;
                        for (local_198 = *(undefined4 **)*piVar29;
                            local_198 != (undefined4 *)*piVar29;
                            local_198 = (undefined4 *)*local_198) {
                          pBVar33 = pBVar33 + 1;
                        }
                        pBVar39 = pBVar31;
                        if (local_1b8 < pBVar33) {
                          pBVar40 = pBVar33;
                          puVar21 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_11c = (Bot *)*puVar21;
                          puVar21 = (undefined4 *)
                                    (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                          local_3c = *(Bot **)*puVar21;
                          pVVar38 = (Vec3 *)(uint)(byte)this[4];
                          puVar21 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                          local_fc = (Bot *)*puVar21;
                          local_10c = local_3c;
                          if ((local_3c != local_fc) &&
                             (*(float *)(local_3c + 8) != *(float *)local_208)) {
                            do {
                              local_10c = *(Bot **)local_10c;
                              if (local_10c == local_fc) break;
                            } while (*(float *)(local_10c + 8) != *(float *)local_208);
                          }
                          local_12c = local_10c;
                          pBVar39 = pBVar33;
                          local_2c = local_fc;
                          if (local_11c != local_10c) {
                            bVar12 = true;
                          }
                        }
                      }
                      if (bVar12) {
                        local_1b8 = local_1b8 + 1;
                        iVar17 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                        fVar2 = *(float *)(iVar17 + 8);
                      }
                      else {
                        fVar2 = 1.0;
                      }
                      local_210 = local_210 / (local_214 * _DAT_086727d0);
                      if (local_210 <= _DAT_08665fa0) {
                        local_210 = _DAT_08665fa0;
                      }
                      if (1.0 < local_210) {
                        local_210 = 1.0;
                      }
                      local_1a4 = (1.0 - local_210) * local_21c * local_230 * fVar9 * _DAT_0866ebcc
                                  * (*(float *)(*(int *)(local_1e8 + 8) + (int)pBVar25 * 4) *
                                     (float)piVar32[5] * *(float *)(pBVar18 + (int)pBVar25 * 4) *
                                     fVar2 * local_1c0 + local_1a4);
                      if (fVar5 == *(float *)local_208) {
                        local_1c9 = 1;
                        local_1d0 = local_1a4;
                      }
LAB_085785b8:
                      pBVar30 = local_58;
                      if (local_1a8 < local_1a4) {
                        local_1a8 = local_1a4;
                        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                        pBVar25 = *(Bot **)(this + 8);
                        local_1a9 = 1;
                        *(float *)(pBVar25 + iVar17 * 4) = *(float *)local_208;
                        local_1f4 = local_218;
                        pBVar30 = local_58;
                      }
                    }
                  }
                  else {
                    pBVar30 = local_58;
                    if (param_5 != (IPIMobile *)0x0) {
                      puVar21 = (undefined4 *)(**(code **)(*piVar32 + 0x1c))(piVar32);
                      uVar22 = *puVar21;
                      iVar17 = (**(code **)(*piVar32 + 0x1c))(piVar32);
                      local_190 = *(undefined4 *)(iVar17 + 8);
                      pBVar31 = (Bot *)&local_18c;
                      local_194 = uVar22;
                      local_18c = uVar22;
                      local_188 = local_190;
                      iVar17 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                                         (*(int **)(*(int *)(param_5 + 4) + 0x20),2);
                      pVVar38 = *(Vec3 **)(*(int *)(iVar17 + 0x14) + 4);
                      pBVar39 = pBVar31;
                      cVar14 = (**(code **)(*piVar28 + 0x78))(piVar28);
                      pBVar25 = extraout_ECX_05;
                      pBVar33 = extraout_EDX;
                      pBVar30 = local_58;
                      if (cVar14 == '\0') goto LAB_0857843c;
                    }
                  }
                }
              }
            }
          }
        }
        pBVar33 = local_208 + 4;
        local_208 = pBVar33;
      } while (pBVar33 != pBVar30);
    }
    uVar27 = (int)local_54 - (int)local_5c >> 2;
    pBVar18 = pBVar25;
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              ((uint *)local_5c,uVar27);
    pAVar13 = AIRadio::m_instance;
    uVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar27,pBVar25,pBVar18);
    lVar34 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x25,uVar22);
    pAVar13 = AIRadio::m_instance;
    uVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar35 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x2b,uVar22);
    pAVar13 = AIRadio::m_instance;
    uVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar36 = (longdouble)AIRadio::getMessageStrength(pAVar13,0x26,uVar22);
    fVar1 = (float)(((longdouble)1 - lVar36) *
                   (longdouble)
                   (float)(((longdouble)1 + lVar35) * (longdouble)(float)((longdouble)1 + lVar34)));
    if (local_1a8 <= 0.0) {
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar15 + *(int *)(this + 0x1c)) = local_1c9 ^ 1;
      if (local_1b0 <= 0.0) {
        (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff,0x4000,0x4000);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x14) + iVar15 * 4) = 0;
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 8) + iVar15 * 4) = 0xffffffff;
        return (longdouble)0;
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 8) + iVar15 * 4) = local_1c4;
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_1f8,0,0,local_1b1);
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
      lVar34 = (longdouble)DecleiningSlopeCurve::calculate(local_1b0 + 0.0 + local_1b0 + 0.0);
      *(float *)(iVar15 + iVar17 * 4) = (float)(lVar34 * (longdouble)(fVar1 * local_1b0));
      iVar15 = *(int *)param_1;
      pBVar18 = param_1;
      iVar17 = (**(code **)(iVar15 + 0xe0))(param_1);
      (**(code **)(iVar15 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar17 * 4));
      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar14 != '\0') &&
          (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0')) &&
         (piVar32 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],pBVar18,pBVar18),
         *(int **)*piVar32 == (int *)*piVar32)) {
        iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar15 = *(int *)(this + 0x14);
        iVar24 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        *(float *)(iVar15 + iVar17 * 4) = *(float *)(iVar15 + iVar17 * 4) * *(float *)(iVar24 + 8);
      }
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
    }
    else {
      if ((local_1c9 == 0) || (local_1d0 * _DAT_08679264 <= local_1a8)) {
        (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        local_1c9 = 0;
        local_1f4 = *(Bot **)(*(int *)(this + 0x28) + iVar15 * 4);
      }
      else {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(float *)(*(int *)(this + 8) + iVar15 * 4) = fVar5;
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x28) + iVar15 * 4) = uVar6;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_1,local_1f4,0,0,local_1a9);
      cVar14 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
      if (((cVar14 != '\0') &&
          (cVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar14 != '\0')) &&
         (piVar32 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],pBVar33,pBVar33),
         *(int **)*piVar32 == (int *)*piVar32)) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        local_1a8 = local_1a8 * *(float *)(iVar15 + 8);
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(byte *)(iVar15 + *(int *)(this + 0x1c)) = local_1c9 ^ 1;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
      lVar34 = (longdouble)DecleiningSlopeCurve::calculate(local_1a8 + local_1a8);
      *(float *)(iVar15 + iVar17 * 4) = (float)(lVar34 * (longdouble)(fVar1 * param_3));
LAB_085776d2:
      iVar15 = *(int *)param_1;
      iVar17 = (**(code **)(iVar15 + 0xe0))(param_1);
      (**(code **)(iVar15 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar17 * 4));
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar15 = *(int *)(this + 0x14);
    }
    lVar34 = (longdouble)*(float *)(iVar15 + iVar17 * 4);
  }
  else {
    cVar14 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    piVar32 = informationManager;
    if (cVar14 == '\0') {
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 0;
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    }
    else {
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar27 = *(uint *)(*(int *)(this + 8) + iVar15 * 4);
      uVar16 = uVar27 & 0xffff;
      if ((uVar16 == 0) ||
         (iVar15 = *piVar32 + uVar16 * 8, (uint)*(ushort *)(iVar15 + -2) != uVar27 >> 0x10)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar15 + -8);
      }
      if (iVar15 != 0) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 0;
        goto LAB_085776d2;
      }
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar15 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar15 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    }
    lVar34 = (longdouble)0;
    *(float *)(*(int *)(this + 0x14) + iVar15 * 4) = (float)lVar34;
  }
  return lVar34;
}


// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08575C00


/* WARNING: Removing unreachable block (ram,0x08576d52) */
/* WARNING: Removing unreachable block (ram,0x08576c08) */
/* WARNING: Removing unreachable block (ram,0x08576c78) */
/* WARNING: Removing unreachable block (ram,0x08576cc6) */
/* WARNING: Removing unreachable block (ram,0x08576c8b) */
/* WARNING: Removing unreachable block (ram,0x08576ce6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBFireUnarmed::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBFireUnarmed::calculateUrgency
          (BBFireUnarmed *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  uint *puVar2;
  ushort uVar3;
  float fVar4;
  bool bVar5;
  AIRadio *pAVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  Vec3 *pVVar14;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar15;
  undefined4 uVar16;
  Vec3 *pVVar17;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Vec3 *pVVar18;
  undefined2 extraout_var;
  int iVar19;
  int iVar20;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar21;
  undefined4 *puVar22;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar23;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar24;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *extraout_ECX;
  int *piVar25;
  int *piVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar31;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar32;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  int local_1b0;
  float local_1ac;
  float local_1a8;
  float local_19c;
  byte local_195;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_190;
  float local_18c;
  float local_188;
  undefined4 local_170;
  uint local_16c;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_168;
  undefined4 local_164;
  int local_160;
  int *local_15c;
  float local_158;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_154;
  IAIObject **local_14c;
  undefined4 *local_148;
  undefined4 *local_144;
  int *local_13c;
  float local_138;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_134;
  int *local_12c;
  float local_128;
  float local_124;
  int *local_11c;
  float local_118;
  float local_114;
  int *local_10c;
  float local_108;
  float local_104;
  int *local_fc;
  int *local_ec;
  int *local_dc;
  int *local_cc;
  int *local_bc;
  float local_b8;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *local_b4;
  
  piVar26 = informationManager;
  if (!param_2) {
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar11 = *(uint *)(*(int *)(this + 8) + iVar8 * 4);
    uVar9 = uVar11 & 0xffff;
    if ((uVar9 == 0) ||
       (iVar8 = *piVar26 + uVar9 * 8, (uint)*(ushort *)(iVar8 + -2) != uVar11 >> 0x10)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar8 + -8);
    }
    if (iVar8 == 0) {
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined4 *)(*(int *)(this + 0x28) + iVar8 * 4) = 0;
    }
    else {
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = 0;
      iVar8 = *(int *)param_1;
      iVar10 = (**(code **)(iVar8 + 0xe0))(param_1);
      (**(code **)(iVar8 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x28) + iVar10 * 4));
    }
    goto LAB_08575c9c;
  }
  iVar8 = (**(code **)(*IAISettings::instance + 0x78))(IAISettings::instance);
  piVar26 = informationManager;
  uVar11 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar11 & 0xffff) == 0) ||
     (iVar10 = *piVar26 + (uVar11 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar11 >> 0x10))
  {
    piVar26 = (int *)0x0;
  }
  else {
    piVar26 = *(int **)(iVar10 + -8);
  }
  piVar25 = (int *)0x0;
  if (piVar26 != (int *)0xffffffdc) {
    piVar25 = (int *)piVar26[9];
  }
  local_1b0 = 0;
  if (piVar26 != (int *)0xffffffdc) {
    local_1b0 = piVar26[0xb];
  }
  pvVar31 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)&local_14c;
  iVar12 = (**(code **)(*piVar25 + 0x40))(piVar25);
  puVar13 = (undefined4 *)(**(code **)(*piVar26 + 0x1c))(piVar26);
  local_15c = (int *)*puVar13;
  local_158 = (float)puVar13[1];
  local_154 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              puVar13[2];
  local_190 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
  local_18c = 0.0;
  local_19c = 0.0;
  pVVar14 = (Vec3 *)(**(code **)(*(int *)param_1 + 0xd8))(param_1);
  iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  local_195 = 0;
  iVar10 = *(int *)(*(int *)(this + 8) + iVar10 * 4);
  local_14c = (IAIObject **)0x0;
  local_148 = (undefined4 *)0x0;
  local_144 = (undefined4 *)0x0;
  local_160 = piVar26[8];
  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
            (pvVar31,0,&local_160);
  local_164 = 0;
  if (local_148 == local_144) {
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              (pvVar31,local_148,&local_164);
  }
  else {
    if (local_148 != (undefined4 *)0x0) {
      *local_148 = 0;
    }
    local_148 = local_148 + 1;
  }
  pvVar32 = pvVar31;
  pvVar15 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
            (**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,pVVar14,pvVar31,pvVar31);
  iVar19 = *(int *)pvVar15;
  uVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  pVVar17 = (Vec3 *)(**(code **)(iVar19 + 0x7c))(pvVar15,uVar16);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicObject(this_00,(int)pVVar17);
  if (this_01 == (AIStrategicArea *)0x0) {
LAB_08576d59:
    local_1ac = 1.0;
  }
  else {
    pVVar17 = (Vec3 *)&local_13c;
    local_13c = local_15c;
    local_138 = local_158;
    local_134 = local_154;
    pvVar31 = extraout_ECX;
    pvVar32 = extraout_ECX;
    cVar7 = AIStrategicArea::isInside(this_01,pVVar17);
    if (cVar7 != '\0') goto LAB_08576d59;
    local_1ac = _DAT_0866ebcc;
  }
  puVar13 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar17,pvVar31,pvVar32);
  for (puVar13 = *(undefined4 **)*puVar13;
      piVar26 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1,pVVar17,pvVar31,pvVar32),
      pAVar6 = AIRadio::m_instance, puVar13 != (undefined4 *)*piVar26;
      puVar13 = (undefined4 *)*puVar13) {
    puVar2 = (uint *)puVar13[2];
    uVar11 = *puVar2 & 0xffff;
    if ((uVar11 == 0) ||
       (iVar19 = *informationManager + uVar11 * 8, (uint)*(ushort *)(iVar19 + -2) != *puVar2 >> 0x10
       )) {
      pvVar15 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0;
    }
    else {
      pvVar15 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                 (iVar19 + -8);
    }
    if ((pvVar15 != (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0
        ) && (pVVar18 = (Vec3 *)(**(code **)(*(int *)pvVar15 + 0x30))(pvVar15), pVVar18 != pVVar14))
    {
      piVar26 = (int *)0x0;
      if (pvVar15 !=
          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0xffffffdc) {
        piVar26 = *(int **)(pvVar15 + 0x24);
      }
      if ((((piVar26 != (int *)0x0) && (uVar11 = *(uint *)(pvVar15 + 4), (uVar11 & 0x40000) == 0))
          && ((uVar11 & 0x200000) == 0)) && ((uVar11 & 0x1000000) == 0)) {
        lVar27 = (longdouble)(**(code **)(*piVar26 + 0x14))(piVar26);
        lVar28 = (longdouble)0;
        uVar3 = (ushort)(lVar28 < lVar27) << 8 | (ushort)(NAN(lVar28) || NAN(lVar27)) << 10;
        pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  CONCAT22(extraout_var,uVar3 | (ushort)(lVar28 == lVar27) << 0xe);
        if (uVar3 != 0) {
          piVar26 = (int *)0x0;
          if (pvVar15 !=
              (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
              0xffffffdc) {
            piVar26 = *(int **)(pvVar15 + 0x2c);
          }
          pVVar18 = (Vec3 *)&local_13c;
          if (piVar26 == (int *)0x0) {
            local_13c = (int *)puVar2[7];
            local_138 = (float)puVar2[8];
            local_134 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )puVar2[9];
          }
          else {
            pvVar32 = pvVar21;
            (**(code **)(*piVar26 + 0x28))(piVar26);
            pVVar17 = pVVar18;
            pvVar31 = pvVar21;
          }
          local_11c = (int *)((float)local_13c - (float)local_15c);
          local_118 = local_138 - local_158;
          local_114 = (float)local_134 - (float)local_154;
          local_1bc = SQRT(local_114 * local_114 +
                           (float)local_11c * (float)local_11c + local_118 * local_118);
          if (local_1bc < _DAT_086648e8) {
            local_1bc = _DAT_086648e8;
          }
          local_12c = local_11c;
          local_128 = local_118;
          local_124 = local_114;
          local_10c = local_11c;
          local_108 = local_118;
          local_104 = local_114;
          if (local_1bc <= _DAT_086b6920) {
            local_124 = 1.0 / local_1bc;
            local_12c = (int *)((float)local_11c * local_124);
            local_128 = local_118 * local_124;
            local_124 = local_124 * local_114;
            if ((char)puVar2[5] == '\0') {
              local_1c0 = 1.0;
            }
            else {
              lVar28 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
              local_1c0 = (float)((longdouble)1.0 /
                                 ((lVar28 - (longdouble)(float)puVar2[6]) *
                                  (longdouble)_DAT_08674ba8 + (longdouble)1.0));
            }
            local_11c = (int *)0x0;
            local_118 = 0.0;
            local_114 = 0.0;
            pvVar32 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0;
            pvVar31 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0x0;
            bVar5 = false;
            pVVar17 = (Vec3 *)(uint)(byte)this[4];
            cVar7 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
            if ((cVar7 != '\0') &&
               (pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)(**(code **)(*(int *)param_1 + 0x70))(param_1), (char)pvVar21 != '\0'))
            {
              pVVar17 = (Vec3 *)(uint)(byte)this[4];
              pvVar32 = pvVar21;
              puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
              pvVar23 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )0x0;
              for (pvVar24 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               **)*puVar22;
                  pvVar24 !=
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  *puVar22; pvVar24 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                        **)pvVar24) {
                pvVar23 = pvVar23 + 1;
              }
              pvVar31 = pvVar21;
              local_168 = pvVar24;
              if (local_190 < pvVar23) {
                pvVar32 = pvVar24;
                puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                local_10c = (int *)*puVar22;
                puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                local_ec = *(int **)*puVar22;
                pVVar17 = (Vec3 *)(uint)(byte)this[4];
                puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                local_dc = (int *)*puVar22;
                local_cc = local_ec;
                if ((local_ec != local_dc) && (local_ec[2] != *(int *)puVar13[2])) {
                  do {
                    local_cc = (int *)*local_cc;
                    if (local_cc == local_dc) break;
                  } while (local_cc[2] != *(int *)puVar13[2]);
                }
                local_fc = local_cc;
                pvVar31 = pvVar24;
                local_bc = local_dc;
                if (local_10c != local_cc) {
                  bVar5 = true;
                }
              }
            }
            if (bVar5) {
              local_190 = local_190 + 1;
            }
            local_1a8 = local_1ac;
            if ((local_1b0 != 0) && (this_01 != (AIStrategicArea *)0x0)) {
              pVVar17 = (Vec3 *)&local_bc;
              local_bc = local_13c;
              local_b8 = local_138;
              local_b4 = local_134;
              pvVar31 = local_134;
              pvVar32 = local_134;
              cVar7 = AIStrategicArea::isInside(this_01,pVVar17);
              if (cVar7 == '\0') {
                local_1a8 = local_1ac * _DAT_0866ebcc;
              }
            }
            if (((byte)pvVar15[7] & 0x20) == 0) {
              pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )(*(uint *)(pvVar15 + 0x10) >> 3 & 1);
              if (((char)pvVar21 != '\0') &&
                 (pVVar17 = pVVar14, pvVar32 = pvVar21,
                 cVar7 = vehicleOccupied(*puVar2,(int)pVVar14), pvVar31 = pvVar21, cVar7 != '\0')) {
                local_1c8 = 0.0;
                local_16c = *puVar2;
                local_188 = 0.0;
                local_170 = (**(code **)(**(int **)(pvVar15 + 0x20) + 0x88))
                                      (*(int **)(pvVar15 + 0x20));
                piVar26 = (int *)0x0;
                if (pvVar15 !=
                    (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                    0xffffffdc) {
                  piVar26 = *(int **)(pvVar15 + 0x24);
                }
                pvVar23 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)(**(code **)(*piVar26 + 0x40))(piVar26);
                pvVar24 = pvVar15;
                pvVar31 = pvVar21;
                while (pvVar24 !=
                       (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                       0x0) {
                  iVar19 = 0;
                  if (pvVar24 !=
                      (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      0xffffffdc) {
                    iVar19 = *(int *)(pvVar24 + 0x30);
                  }
                  local_1c8 = local_1c8 + *(float *)(*(int *)(iVar19 + 8) + iVar12 * 4);
                  bVar5 = false;
                  cVar7 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar12,iVar12);
                  if ((cVar7 != '\0') &&
                     (uVar11 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar11 != '\0')
                     ) {
                    puVar22 = (undefined4 *)
                              (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar11,uVar11);
                    pvVar31 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)std::
                                 __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                           (*(undefined4 *)*puVar22,(undefined4 *)*puVar22,
                                            uVar11 & 0xffff0000);
                    if (local_190 < pvVar31) {
                      puVar22 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))
                                          (param_1,this[4],pvVar31,pvVar31);
                      local_bc = (int *)*puVar22;
                      puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4])
                      ;
                      local_dc = *(int **)*puVar22;
                      puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4])
                      ;
                      local_10c = (int *)*puVar22;
                      local_fc = local_dc;
                      if (local_dc != local_10c) {
                        uVar11 = local_dc[2];
                        while ((uVar11 != local_16c &&
                               (local_fc = (int *)*local_fc, local_fc != local_10c))) {
                          uVar11 = local_fc[2];
                        }
                      }
                      local_cc = local_fc;
                      local_ec = local_10c;
                      if (local_bc != local_fc) {
                        bVar5 = true;
                      }
                    }
                  }
                  if (bVar5) {
                    local_190 = local_190 + 1;
                    iVar20 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                    fVar1 = *(float *)(iVar20 + 8);
                  }
                  else {
                    fVar1 = 1.0;
                  }
                  pVVar17 = (Vec3 *)&local_170;
                  local_188 = (*(float *)(*(int *)(iVar19 + 8) + iVar12 * 4) +
                              *(float *)(pvVar24 + 0x14)) * *(float *)(iVar8 + (int)pvVar23 * 4) *
                              fVar1 * local_1a8 + local_188;
                  pvVar31 = pvVar23;
                  pvVar32 = pvVar23;
                  piVar26 = (int *)(**(code **)(**(int **)(pvVar15 + 0x20) + 0x78))
                                             (*(undefined4 *)(pvVar15 + 0x20));
                  if (piVar26 == (int *)0x0) {
                    local_16c = 0xffffffff;
                  }
                  else {
                    pVVar17 = pVVar14;
                    pvVar32 = pvVar24;
                    local_16c = (**(code **)(*piVar26 + 0x58))(piVar26);
                    pvVar31 = pvVar24;
                  }
                  if (((local_16c & 0xffff) == 0) ||
                     (iVar19 = *informationManager + (local_16c & 0xffff) * 8,
                     (uint)*(ushort *)(iVar19 + -2) != local_16c >> 0x10)) {
                    pvVar24 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                               *)0x0;
                  }
                  else {
                    pvVar24 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                **)(iVar19 + -8);
                  }
                }
                fVar1 = local_1bc * _DAT_086727d0 * _DAT_08679274;
                if (fVar1 <= _DAT_08665fa0) {
                  fVar1 = _DAT_08665fa0;
                }
                local_188 = local_188 * (local_1c0 / fVar1);
                iVar19 = BotMain::getHarmlessThrsh((BotMain *)param_1);
                if (local_1c8 <= (float)iVar19) {
                  local_188 = local_188 * _DAT_0866ebc4;
                }
                if ((*(uint *)(pvVar15 + 0x10) >> 3 & 1) != 0) {
                  if (iVar10 == *(int *)puVar13[2]) {
                    local_195 = 1;
                    local_19c = local_188;
                  }
                  goto LAB_08576297;
                }
              }
            }
            else {
              piVar26 = (int *)0x0;
              if (pvVar15 !=
                  (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  0xffffffdc) {
                piVar26 = *(int **)(pvVar15 + 0x24);
              }
              iVar19 = (**(code **)(*piVar26 + 0x40))(piVar26);
              bVar5 = false;
              pVVar17 = (Vec3 *)(uint)(byte)this[4];
              cVar7 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
              if ((cVar7 != '\0') &&
                 (pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                             *)(**(code **)(*(int *)param_1 + 0x70))(param_1), (char)pvVar21 != '\0'
                 )) {
                pvVar32 = pvVar21;
                puVar22 = (undefined4 *)
                          (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],pvVar21);
                pVVar17 = (Vec3 *)*puVar22;
                pvVar31 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)((uint)pvVar21 & 0xffff0000);
                pvVar21 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           *)std::
                             __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                       (*(undefined4 *)pVVar17);
                if (local_190 < pvVar21) {
                  pvVar32 = pvVar21;
                  puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                  local_bc = (int *)*puVar22;
                  puVar22 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                  local_dc = *(int **)*puVar22;
                  pVVar17 = (Vec3 *)(uint)(byte)this[4];
                  local_10c = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1);
                  local_10c = (int *)*local_10c;
                  local_fc = local_dc;
                  if ((local_dc != local_10c) && (local_dc[2] != *puVar2)) {
                    do {
                      local_fc = (int *)*local_fc;
                      if (local_fc == local_10c) break;
                    } while (local_fc[2] != *puVar2);
                  }
                  local_cc = local_fc;
                  pvVar31 = pvVar21;
                  local_ec = local_10c;
                  if (local_bc != local_fc) {
                    bVar5 = true;
                  }
                }
              }
              if (bVar5) {
                local_190 = local_190 + 1;
                iVar20 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                fVar1 = *(float *)(iVar20 + 8);
              }
              else {
                fVar1 = 1.0;
              }
              fVar4 = local_1bc * _DAT_086727d0 * _DAT_08679274;
              if (fVar4 <= _DAT_08665fa0) {
                fVar4 = _DAT_08665fa0;
              }
              local_188 = *(float *)(iVar8 + iVar19 * 4) * *(float *)(pvVar15 + 0x14) * fVar1 *
                          local_1a8 * (local_1c0 / fVar4);
              if (iVar10 == *(int *)puVar13[2]) {
                local_195 = 1;
                local_19c = local_188;
              }
LAB_08576297:
              if (local_18c < local_188) {
                local_18c = local_188;
                iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                *(undefined4 *)(*(int *)(this + 8) + iVar19 * 4) = *(undefined4 *)puVar13[2];
              }
            }
          }
        }
      }
    }
  }
  uVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar28 = (longdouble)AIRadio::getMessageStrength(pAVar6,0x25,uVar16);
  pAVar6 = AIRadio::m_instance;
  uVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar27 = (longdouble)AIRadio::getMessageStrength(pAVar6,0x2b,uVar16);
  pAVar6 = AIRadio::m_instance;
  uVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar29 = (longdouble)AIRadio::getMessageStrength(pAVar6,0x26,uVar16);
  if (local_18c <= 0.0) {
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(byte *)(iVar8 + *(int *)(this + 0x1c)) = local_195 ^ 1;
    (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff,pvVar15,pvVar15);
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 0x28) + iVar8 * 4) = 0;
  }
  else {
    if ((local_195 == 0) || (local_19c * _DAT_08679264 <= local_18c)) {
      (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      local_195 = 0;
    }
    else {
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(int *)(*(int *)(this + 8) + iVar8 * 4) = iVar10;
    }
    cVar7 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
    if (((cVar7 != '\0') &&
        (uVar16 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar16 != '\0')) &&
       (piVar26 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar16,uVar16),
       *(int **)*piVar26 == (int *)*piVar26)) {
      iVar8 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_18c = local_18c * *(float *)(iVar8 + 8);
    }
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(byte *)(iVar8 + *(int *)(this + 0x1c)) = local_195 ^ 1;
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar8 = *(int *)(this + 0x28);
    lVar30 = (longdouble)DecleiningSlopeCurve::calculate(local_18c + local_18c);
    *(float *)(iVar8 + iVar10 * 4) =
         (float)(lVar30 * (longdouble)
                          ((float)(((longdouble)1 - lVar29) *
                                  (longdouble)
                                  (float)(((longdouble)1 + lVar27) *
                                         (longdouble)(float)((longdouble)1 + lVar28))) * param_3));
    iVar8 = *(int *)param_1;
    iVar10 = (**(code **)(iVar8 + 0xe0))(param_1);
    (**(code **)(iVar8 + 0x164))(param_1,*(undefined4 *)(*(int *)(this + 0x28) + iVar10 * 4));
  }
  std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_14c,(int)local_144 - (int)local_14c >> 2);
LAB_08575c9c:
  return (longdouble)0;
}


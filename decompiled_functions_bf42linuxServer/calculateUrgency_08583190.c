// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08583190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBTakeCover::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBTakeCover::calculateUrgency
          (BBTakeCover *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  BBPTakeCover *this_00;
  float fVar3;
  float fVar4;
  AIRadio *pAVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  string *psVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  AIObjectCover *this_01;
  string *psVar15;
  undefined4 extraout_ECX;
  string *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  string *extraout_ECX_02;
  string *psVar16;
  string *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int *piVar17;
  undefined4 extraout_EDX;
  string *psVar18;
  string *psVar19;
  ushort uVar20;
  longdouble lVar21;
  longdouble lVar22;
  longdouble lVar23;
  longdouble lVar24;
  int iVar25;
  undefined4 uVar26;
  undefined1 *puVar27;
  allocator *paVar28;
  int iVar29;
  float local_338;
  int local_334;
  float local_32c;
  int local_328;
  float local_324;
  float local_31c;
  float local_318;
  int local_314;
  float local_30c;
  float local_308;
  string *local_304;
  int *local_2fc;
  int *local_2f8;
  int *local_2f4;
  int *local_2ec;
  string *local_2e8;
  string *local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d4;
  float local_2d0;
  string *local_2cc;
  float local_2c8;
  string *local_2c4;
  float local_2c0;
  int *local_2b8;
  undefined4 local_2b4;
  uint local_2b0;
  string *local_2ac;
  int *local_2a8;
  undefined4 *local_2a4;
  undefined4 *local_2a0;
  string *local_29c [4];
  ostream local_28c [224];
  float local_1ac;
  float local_1a8;
  float local_1a4;
  string *local_19c;
  string *local_198;
  float local_194;
  string *local_18c;
  string *local_188;
  float local_184;
  string *local_17c;
  float local_178;
  float local_174;
  string *local_16c;
  float local_168;
  float local_164;
  float afStack_15c [8];
  float afStack_13c [8];
  int aiStack_11c [8];
  string *local_fc;
  string *local_f8;
  float local_f4;
  string *local_ec;
  float local_e8;
  float local_e4;
  string *local_dc;
  float local_d8;
  float local_d4;
  string *local_cc;
  float local_c8;
  float local_c4;
  string *local_bc;
  float local_b8;
  float local_b4;
  string *local_ac;
  float local_a8;
  float local_a4;
  string *local_9c;
  float local_98;
  float local_94;
  string *local_8c;
  float local_88;
  float local_84;
  string *local_7c;
  float local_78;
  float local_74;
  string *local_6c;
  string *local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_2) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_6c = (string *)0x0;
    local_68 = (string *)0x0;
    local_64 = 0.0;
    local_2ec = (int *)0x0;
    iVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    piVar11 = informationManager;
    uVar9 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar8 = *piVar11 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar9 >> 0x10)) {
      local_2f4 = (int *)0x0;
    }
    else {
      local_2f4 = *(int **)(iVar8 + -8);
    }
    local_2f8 = (int *)0x0;
    if (local_2f4 != (int *)0xffffffdc) {
      local_2f8 = (int *)local_2f4[9];
    }
    local_2fc = (int *)0x0;
    if (local_2f4 != (int *)0xffffffdc) {
      local_2fc = (int *)local_2f4[0xb];
    }
    psVar10 = (string *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_1);
    iVar8 = 0;
    for (local_2a0 = (undefined4 *)**(undefined4 **)psVar10; local_2a0 != *(undefined4 **)psVar10;
        local_2a0 = (undefined4 *)*local_2a0) {
      iVar8 = iVar8 + 1;
    }
    if (iVar8 == 0) {
      puVar14 = (undefined4 *)*piVar11;
      iVar8 = 0;
      for (local_2a4 = (undefined4 *)*puVar14; local_2a4 != puVar14;
          local_2a4 = (undefined4 *)*local_2a4) {
        iVar8 = iVar8 + 1;
      }
      if (iVar8 == 0) {
        cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))
                          (*(undefined4 *)(this + 0xc),param_1,puVar14,puVar14);
        if (cVar6 != '\0') {
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 1;
          (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
        }
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
        iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar7 = *(int *)(this + 0x14);
        goto LAB_08583ed9;
      }
    }
    local_304 = (string *)0x0;
    local_308 = 0.0;
    iVar8 = 0;
    do {
      afStack_15c[iVar8] = 0.0;
      afStack_13c[iVar8] = 0.0;
      aiStack_11c[iVar8] = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 1.0;
    local_3c = 1.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_4c = 0.70710677;
    local_48 = 0.0;
    local_44 = 0.70710677;
    local_5c = 0.70710677;
    local_58 = 0.0;
    local_54 = -0.70710677;
    pfVar12 = (float *)(**(code **)(*local_2f4 + 0x1c))(local_2f4);
    local_1ac = *pfVar12;
    local_1a8 = pfVar12[1];
    local_1a4 = pfVar12[2];
    iVar8 = (**(code **)(*local_2f8 + 0x40))(local_2f8);
    local_2a8 = *(int **)*piVar11;
    psVar15 = (string *)param_1;
    if (local_2a8 != (int *)*piVar11) {
      do {
        iVar13 = local_2a8[2];
        local_19c = (string *)(*(float *)(iVar13 + 8) - local_1ac);
        local_198 = (string *)(*(float *)(iVar13 + 0xc) - local_1a8);
        local_194 = *(float *)(iVar13 + 0x10) - local_1a4;
        if (0.0 <= local_194) {
          if (0.0 <= (float)local_19c) {
            local_2e4 = (string *)0x1;
          }
          else {
            local_2e4 = (string *)0x0;
          }
        }
        else if (0.0 <= (float)local_19c) {
          local_2e4 = (string *)0x2;
        }
        else {
          local_2e4 = (string *)0x3;
        }
        fVar1 = (float)local_19c * local_5c + (float)local_198 * local_58 + local_194 * local_54;
        if (0.0 <= local_4c * (float)local_19c + local_48 * (float)local_198 + local_44 * local_194)
        {
          if (0.0 <= fVar1) {
            local_2e8 = (string *)0x5;
          }
          else {
            local_2e8 = (string *)0x4;
          }
        }
        else if (0.0 <= fVar1) {
          local_2e8 = (string *)0x6;
        }
        else {
          local_2e8 = (string *)0x7;
        }
        psVar18 = (string *)local_2a8[2];
        psVar15 = *(string **)(psVar18 + 4);
        local_18c = local_19c;
        local_188 = local_198;
        local_184 = local_194;
        local_6c = local_19c;
        local_68 = local_198;
        local_64 = local_194;
        lVar21 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        lVar21 = (longdouble)*(float *)(psVar15 + iVar8 * 4) /
                 ((lVar21 - (longdouble)*(float *)(psVar18 + 0x20)) *
                  (longdouble)*(float *)(psVar18 + 0x24) + (longdouble)_DAT_0866ebd4);
        if (*(char *)local_2a8[2] == '\0') {
          lVar21 = lVar21 * (longdouble)_DAT_08686c54;
        }
        local_2dc = (float)lVar21;
        afStack_15c[(int)local_2e4] = local_2dc + afStack_15c[(int)local_2e4];
        afStack_15c[(int)local_2e8] = local_2dc + afStack_15c[(int)local_2e8];
        local_308 = local_308 + local_2dc;
        if (afStack_13c[(int)local_2e4] < local_2dc) {
          afStack_13c[(int)local_2e4] = local_2dc;
          if (aiStack_11c[(int)local_2e4] == 0) {
            psVar15 = operator_new(8);
            iVar13 = local_2a8[2];
            *(undefined ***)psVar15 = &PTR__FireDanger_0870f248;
            *(int *)(psVar15 + 4) = iVar13;
            if (psVar15 == (string *)0x0) {
              uVar26 = extraout_ECX_04;
              std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
              paVar28 = (allocator *)&local_16c;
              puVar27 = &DAT_08663f96;
              std::string::string((string *)&local_17c,"",paVar28);
              ref2::Debug::Debug((Debug *)local_29c,4,(string *)&local_17c,0,&local_19c,puVar27,
                                 paVar28,uVar26);
              std::operator<<(local_28c,"AI::Allocation failed");
              psVar18 = (string *)&local_19c;
              ref2::Debug::~Debug((Debug *)local_29c);
              std::string::_Rep::_M_dispose((allocator *)(local_17c + -0xc));
              std::string::~string(psVar18);
            }
            aiStack_11c[(int)local_2e4] = (int)psVar15;
          }
          else {
            *(int *)(aiStack_11c[(int)local_2e4] + 4) = local_2a8[2];
          }
        }
        if (afStack_13c[(int)local_2e8] < local_2dc) {
          if (aiStack_11c[(int)local_2e8] == 0) {
            psVar15 = operator_new(8);
            iVar13 = local_2a8[2];
            *(undefined ***)psVar15 = &PTR__FireDanger_0870f248;
            *(int *)(psVar15 + 4) = iVar13;
            if (psVar15 == (string *)0x0) {
              std::string::string((string *)&local_fc,"",(allocator *)&local_19c);
              paVar28 = (allocator *)&local_17c;
              puVar27 = &DAT_08663f96;
              std::string::string((string *)&local_18c,"",paVar28);
              ref2::Debug::Debug((Debug *)local_29c,4,(string *)&local_18c,0,&local_fc,puVar27,
                                 paVar28,psVar18);
              std::operator<<(local_28c,"AI::Allocation failed");
              ref2::Debug::~Debug((Debug *)local_29c);
              std::string::_Rep::_M_dispose((allocator *)(local_18c + -0xc));
              std::string::~string((string *)&local_fc);
            }
            aiStack_11c[(int)local_2e8] = (int)psVar15;
          }
          else {
            *(int *)(aiStack_11c[(int)local_2e8] + 4) = local_2a8[2];
          }
        }
        local_2a8 = (int *)*local_2a8;
      } while (local_2a8 != (int *)*piVar11);
    }
    uVar9 = (**(code **)(*local_2fc + 0x30))(local_2fc);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar13 = *informationManager + (uVar9 & 0xffff) * 8,
       (uint)*(ushort *)(iVar13 + -2) != uVar9 >> 0x10)) {
      local_314 = 0;
    }
    else {
      local_314 = *(int *)(iVar13 + -8);
    }
    local_2b8 = (int *)**(int **)psVar10;
    psVar18 = psVar10;
    if (local_2b8 != *(int **)psVar10) {
      do {
        psVar15 = *(string **)local_2b8[2];
        if ((((uint)psVar15 & 0xffff) == 0) ||
           (psVar18 = (string *)(*informationManager + ((uint)psVar15 & 0xffff) * 8),
           (uint)*(ushort *)(psVar18 + -2) != (uint)psVar15 >> 0x10)) {
          psVar19 = (string *)0x0;
        }
        else {
          psVar19 = *(string **)(psVar18 + -8);
        }
        if ((((psVar19 != (string *)0x0) &&
             (iVar13 = (**(code **)(*(int *)psVar19 + 0x30))(psVar19), iVar13 != iVar7)) &&
            (iVar25 = iVar7, iVar29 = iVar13, cVar6 = vehicleOccupied((uint)psVar15,iVar7),
            cVar6 != '\0')) && ((*(uint *)(psVar19 + 0x10) >> 3 & 1) != 0)) {
          pfVar12 = (float *)(**(code **)(*(int *)psVar19 + 0x1c))(psVar19,iVar25,iVar13,iVar29);
          local_19c = (string *)(*pfVar12 - local_1ac);
          local_198 = (string *)(pfVar12[1] - local_1a8);
          local_194 = pfVar12[2] - local_1a4;
          fVar1 = local_194 * local_34 + (float)local_19c * local_3c + (float)local_198 * local_38;
          if (0.0 <= local_2c * (float)local_19c + local_28 * (float)local_198 +
                     local_24 * local_194) {
            if (0.0 <= fVar1) {
              local_2e4 = (string *)0x1;
            }
            else {
              local_2e4 = (string *)0x0;
            }
          }
          else if (0.0 <= fVar1) {
            local_2e4 = (string *)0x2;
          }
          else {
            local_2e4 = (string *)0x3;
          }
          fVar1 = (float)local_19c * local_5c + (float)local_198 * local_58 + local_194 * local_54;
          if (0.0 <= local_4c * (float)local_19c + local_48 * (float)local_198 +
                     local_44 * local_194) {
            if (0.0 <= fVar1) {
              local_2e8 = (string *)0x5;
            }
            else {
              local_2e8 = (string *)0x4;
            }
          }
          else if (0.0 <= fVar1) {
            local_2e8 = (string *)0x6;
          }
          else {
            local_2e8 = (string *)0x7;
          }
          local_fc = local_19c;
          local_f8 = local_198;
          local_f4 = local_194;
          local_6c = local_19c;
          local_68 = local_198;
          local_64 = local_194;
          pfVar12 = (float *)(**(code **)(*(int *)psVar19 + 0x1c))(psVar19);
          local_19c = (string *)(local_1ac - *pfVar12);
          local_198 = (string *)(local_1a8 - pfVar12[1]);
          local_194 = local_1a4 - pfVar12[2];
          local_318 = SQRT(local_194 * local_194 +
                           (float)local_19c * (float)local_19c + (float)local_198 * (float)local_198
                          );
          if (local_318 <= _DAT_08679588) {
            local_318 = 5.0;
          }
          piVar11 = (int *)0x0;
          if (psVar19 != (string *)0xffffffdc) {
            piVar11 = *(int **)(psVar19 + 0x2c);
          }
          local_fc = local_19c;
          local_f8 = local_198;
          local_f4 = local_194;
          if ((local_314 != 0) && (piVar11 != (int *)0x0)) {
            uVar9 = (**(code **)(*piVar11 + 0x30))(piVar11);
            if (((uVar9 & 0xffff) == 0) ||
               (iVar13 = *informationManager + (uVar9 & 0xffff) * 8,
               (uint)*(ushort *)(iVar13 + -2) != uVar9 >> 0x10)) {
              iVar13 = 0;
            }
            else {
              iVar13 = *(int *)(iVar13 + -8);
            }
            if ((iVar13 != 0) && (*(int *)(local_314 + 0x20) == *(int *)(iVar13 + 0x20))) {
              local_318 = local_318 * _DAT_086648e8;
            }
          }
          psVar15 = (string *)&local_2b4;
          local_2b4 = (**(code **)(**(int **)(psVar19 + 0x20) + 0x88))(*(int **)(psVar19 + 0x20));
          psVar18 = psVar19;
          do {
            iVar13 = 0;
            if (psVar18 != (string *)0xffffffdc) {
              iVar13 = *(int *)(psVar18 + 0x30);
            }
            iVar13 = *(int *)(iVar13 + 8);
            local_31c = *(float *)(iVar13 + iVar8 * 4) / local_318;
            cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar13,iVar13);
            psVar16 = extraout_ECX_00;
            if ((cVar6 != '\0') &&
               (uVar26 = (**(code **)(*(int *)param_1 + 0x70))(param_1), psVar16 = extraout_ECX_02,
               psVar18 = (string *)param_1, (char)uVar26 != '\0')) {
              puVar14 = (undefined4 *)
                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar26,uVar26);
              psVar16 = (string *)0x0;
              psVar18 = (string *)*puVar14;
              for (local_2ac = *(string **)psVar18; local_2ac != psVar18;
                  local_2ac = *(string **)local_2ac) {
                psVar16 = psVar16 + 1;
              }
              if (local_304 < psVar16) {
                puVar14 = (undefined4 *)
                          (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],psVar18,psVar18);
                local_fc = (string *)*puVar14;
                puVar14 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                local_18c = *(string **)*puVar14;
                psVar18 = (string *)&local_2b0;
                puVar14 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                psVar16 = (string *)*puVar14;
                local_16c = local_18c;
                if (local_18c != psVar16) {
                  uVar9 = *(uint *)(local_18c + 8);
                  while ((uVar9 != local_2b0 &&
                         (local_16c = *(string **)local_16c, local_16c != psVar16))) {
                    uVar9 = *(uint *)(local_16c + 8);
                  }
                }
                local_19c = local_16c;
                local_17c = psVar16;
                local_ec = psVar16;
                if (local_fc != local_16c) {
                  psVar18 = local_304 + 1;
                  iVar13 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                  local_31c = local_31c * *(float *)(iVar13 + 8);
                  psVar16 = extraout_ECX_03;
                  local_304 = psVar18;
                }
              }
            }
            piVar11 = (int *)(**(code **)(**(int **)(psVar19 + 0x20) + 0x78))
                                       (*(undefined4 *)(psVar19 + 0x20),psVar15,psVar16,psVar16);
            if (piVar11 == (int *)0x0) {
              local_2b0 = 0xffffffff;
            }
            else {
              local_2b0 = (**(code **)(*piVar11 + 0x58))(piVar11,iVar7,psVar18,psVar18);
            }
            if (((local_2b0 & 0xffff) == 0) ||
               (iVar13 = *informationManager + (local_2b0 & 0xffff) * 8,
               (uint)*(ushort *)(iVar13 + -2) != local_2b0 >> 0x10)) {
              psVar18 = (string *)0x0;
            }
            else {
              psVar18 = *(string **)(iVar13 + -8);
            }
          } while (psVar18 != (string *)0x0);
          afStack_15c[(int)local_2e4] = local_31c + afStack_15c[(int)local_2e4];
          afStack_15c[(int)local_2e8] = local_31c + afStack_15c[(int)local_2e8];
          local_308 = local_308 + local_31c;
          psVar18 = (string *)0x0;
          if (afStack_13c[(int)local_2e4] < local_31c) {
            piVar11 = (int *)aiStack_11c[(int)local_2e4];
            afStack_13c[(int)local_2e4] = local_31c;
            if (piVar11 != (int *)0x0) {
              cVar6 = (**(code **)(*piVar11 + 0xc))(piVar11);
              if (cVar6 != '\0') {
                *(undefined4 *)(aiStack_11c[(int)local_2e4] + 4) = *(undefined4 *)local_2b8[2];
                goto LAB_08584a3f;
              }
              piVar11 = (int *)aiStack_11c[(int)local_2e4];
              psVar18 = local_2e4;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 4))(piVar11);
              }
            }
            puVar14 = operator_new(8);
            uVar26 = *(undefined4 *)local_2b8[2];
            *puVar14 = &PTR__InfoDanger_0870d8a8;
            puVar14[1] = uVar26;
            if (puVar14 == (undefined4 *)0x0) {
              psVar15 = (string *)&local_ec;
              uVar26 = extraout_EDX;
              std::string::string(psVar15,"",(allocator *)&local_fc);
              paVar28 = (allocator *)&local_18c;
              puVar27 = &DAT_08663f96;
              std::string::string((string *)&local_19c,"",paVar28);
              psVar18 = (string *)local_29c;
              ref2::Debug::Debug((Debug *)psVar18,4,(string *)&local_19c,0,psVar15,puVar27,paVar28,
                                 uVar26);
              std::operator<<(local_28c,"AI::Allocation failed");
              ref2::Debug::~Debug((Debug *)psVar18);
              std::string::_Rep::_M_dispose((allocator *)(local_19c + -0xc));
              std::string::~string(psVar15);
            }
            aiStack_11c[(int)local_2e4] = (int)puVar14;
          }
LAB_08584a3f:
          if (afStack_13c[(int)local_2e8] < local_31c) {
            afStack_13c[(int)local_2e8] = local_31c;
            piVar11 = (int *)aiStack_11c[(int)local_2e8];
            if (piVar11 != (int *)0x0) {
              cVar6 = (**(code **)(*piVar11 + 0xc))(piVar11);
              if (cVar6 != '\0') {
                *(undefined4 *)(aiStack_11c[(int)local_2e8] + 4) = *(undefined4 *)local_2b8[2];
                goto LAB_08583742;
              }
              piVar11 = (int *)aiStack_11c[(int)local_2e8];
              psVar18 = local_2e8;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 4))(piVar11);
              }
            }
            puVar14 = operator_new(8);
            uVar26 = *(undefined4 *)local_2b8[2];
            *puVar14 = &PTR__InfoDanger_0870d8a8;
            puVar14[1] = uVar26;
            if (puVar14 == (undefined4 *)0x0) {
              psVar15 = (string *)&local_ec;
              uVar26 = extraout_ECX_01;
              std::string::string(psVar15,"",(allocator *)&local_fc);
              paVar28 = (allocator *)&local_18c;
              puVar27 = &DAT_08663f96;
              std::string::string((string *)&local_19c,"",paVar28);
              psVar18 = (string *)local_29c;
              ref2::Debug::Debug((Debug *)psVar18,4,(string *)&local_19c,0,psVar15,puVar27,paVar28,
                                 uVar26);
              std::operator<<(local_28c,"AI::Allocation failed");
              ref2::Debug::~Debug((Debug *)psVar18);
              std::string::_Rep::_M_dispose((allocator *)(local_19c + -0xc));
              std::string::~string(psVar15);
            }
            aiStack_11c[(int)local_2e8] = (int)puVar14;
          }
        }
LAB_08583742:
        local_2b8 = (int *)*local_2b8;
      } while (local_2b8 != (int *)*(int *)psVar10);
    }
    piVar11 = IAIPathfinding::instance;
    uVar20 = (ushort)(local_308 < 0.0) << 8 | (ushort)NAN(local_308) << 10 |
             (ushort)(local_308 == 0.0) << 0xe;
    uVar26 = CONCAT22((short)((uint)local_2b8 >> 0x10),uVar20);
    if ((char)(uVar20 >> 8) != '\0') {
LAB_08583e1c:
      cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar26,uVar26);
      if (((cVar6 != '\0') &&
          (cVar6 = (**(code **)(*(int *)param_1 + 0x70))(param_1), psVar18 = (string *)param_1,
          cVar6 != '\0')) &&
         (piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],psVar15,psVar15),
         *(int **)*piVar11 == (int *)*piVar11)) {
        iVar7 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        local_308 = local_308 * *(float *)(iVar7 + 8);
      }
      if (local_308 <= 0.0) {
        cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))
                          (*(undefined4 *)(this + 0xc),param_1,psVar18,psVar18);
        if (cVar6 != '\0') {
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 1;
          (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
        }
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x14) + iVar7 * 4) = 0;
        if (local_2ec != (int *)0x0) {
          (**(code **)(*local_2ec + 4))(local_2ec);
        }
        iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar7 = *(int *)(this + 0x14);
LAB_08583ed9:
        *(undefined4 *)(iVar7 + iVar8 * 4) = 0;
        return (longdouble)0;
      }
      (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      if (*(int *)(*(int *)(this + 0x28) + iVar7 * 4) != 0) {
        iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar7 = *(int *)(this + 0x1c);
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(bool *)(iVar8 + iVar7) = local_2ec != *(int **)(*(int *)(this + 0x28) + iVar13 * 4);
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x14) + iVar7 * 4) = 0;
        if (local_2ec != (int *)0x0) {
          (**(code **)(*local_2ec + 4))(local_2ec);
        }
        this_00 = *(BBPTakeCover **)(this + 0xc);
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        piVar11 = *(int **)(*(int *)(this + 0x28) + iVar7 * 4);
        (**(code **)(*piVar11 + 0x10))(piVar11,&local_7c);
        cVar6 = (**(code **)(*piVar11 + 0xc))(piVar11);
        if (cVar6 == '\0') {
          BBPTakeCover::init(this_00,(EVP_PKEY_CTX *)param_1);
        }
        else {
          BBPTakeCover::init(this_00,(EVP_PKEY_CTX *)param_1);
        }
        pfVar12 = (float *)(**(code **)(*local_2f4 + 0x1c))(local_2f4);
        pAVar5 = AIRadio::m_instance;
        local_9c = (string *)((float)local_7c - *pfVar12);
        local_98 = local_78 - pfVar12[1];
        local_94 = local_74 - pfVar12[2];
        fVar1 = SQRT(local_94 * local_94 + (float)local_9c * (float)local_9c + local_98 * local_98);
        if (fVar1 <= _DAT_0866d614) {
          fVar1 = 10.0;
        }
        fVar1 = fVar1 * _DAT_08665fa0;
        local_8c = local_9c;
        local_88 = local_98;
        local_84 = local_94;
        uVar26 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        lVar22 = (longdouble)AIRadio::getMessageStrength(pAVar5,0x29,uVar26);
        lVar21 = (longdouble)_DAT_0866ebd4;
        iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar7 = *(int *)(this + 0x14);
        lVar23 = (longdouble)DecleiningSlopeCurve::calculate(local_308);
        lVar24 = (longdouble)SCurve::calculate(fVar1);
        lVar21 = (lVar24 * (longdouble)(float)lVar23 - (longdouble)_DAT_086b6b68) *
                 (longdouble)(float)(lVar22 + lVar21) * (longdouble)param_3;
        *(float *)(iVar7 + iVar8 * 4) = (float)lVar21;
        return lVar21;
      }
      (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar7 = *(int *)(this + 0x14);
      goto LAB_08583209;
    }
    local_324 = 0.0;
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    local_2ec = *(int **)(*(int *)(this + 0x28) + iVar7 * 4);
    iVar8 = 0;
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 0x28) + iVar7 * 4) = 0;
    do {
      fVar1 = afStack_15c[iVar8];
      if (local_324 < fVar1) {
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        piVar17 = *(int **)(*(int *)(this + 0x28) + iVar7 * 4);
        if (piVar17 != (int *)0x0) {
          (**(code **)(*piVar17 + 4))(piVar17);
        }
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(int *)(*(int *)(this + 0x28) + iVar7 * 4) = aiStack_11c[iVar8];
        local_324 = fVar1;
      }
      else {
        piVar17 = (int *)aiStack_11c[iVar8];
        if (piVar17 != (int *)0x0) {
          (**(code **)(*piVar17 + 4))(piVar17);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    if (*(int *)(*(int *)(this + 0x28) + iVar7 * 4) == 0) {
      uVar26 = 0;
    }
    else {
      local_328 = 0;
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      piVar17 = *(int **)(*(int *)(this + 0x28) + iVar7 * 4);
      cVar6 = (**(code **)(*piVar17 + 0xc))(piVar17);
      if (cVar6 != '\0') {
        uVar9 = piVar17[1] & 0xffff;
        if ((uVar9 == 0) ||
           (iVar7 = *informationManager + uVar9 * 8,
           (uint)*(ushort *)(iVar7 + -2) != (uint)piVar17[1] >> 0x10)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + -8);
        }
        if (iVar7 != 0) {
          piVar17 = (int *)0x0;
          if (iVar7 != -0x24) {
            piVar17 = *(int **)(iVar7 + 0x2c);
          }
          if (piVar17 != (int *)0x0) {
            uVar9 = (**(code **)(*piVar17 + 0x30))(piVar17);
            if (((uVar9 & 0xffff) == 0) ||
               (iVar7 = *informationManager + (uVar9 & 0xffff) * 8,
               (uint)*(ushort *)(iVar7 + -2) != uVar9 >> 0x10)) {
              local_328 = 0;
            }
            else {
              local_328 = *(int *)(iVar7 + -8);
            }
          }
        }
      }
      psVar18 = (string *)&local_fc;
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      piVar17 = *(int **)(*(int *)(this + 0x28) + iVar7 * 4);
      cVar6 = (**(code **)(*piVar17 + 0x10))(piVar17,psVar18);
      uVar26 = extraout_ECX;
      if (cVar6 != '\0') {
        local_30c = 0.0;
        local_2e0 = 1.0;
        pfVar12 = (float *)(**(code **)(*local_2f8 + 0x24))(local_2f8);
        local_32c = pfVar12[3] - *pfVar12;
        if (local_32c < pfVar12[5] - pfVar12[2]) {
          local_32c = pfVar12[5] - pfVar12[2];
        }
        fVar1 = pfVar12[1];
        fVar2 = pfVar12[4];
        local_19c = (string *)0x0;
        local_198 = (string *)0x0;
        local_194 = 0.0;
        (**(code **)(*IAIEnvironment::instance + 0x18))
                  (IAIEnvironment::instance,param_1,&local_19c,psVar18);
        psVar10 = local_19c;
        psVar15 = local_198;
        if (local_19c != local_198) {
          do {
            uVar9 = *(uint *)psVar10 & 0xffff;
            if ((uVar9 == 0) ||
               (iVar7 = *informationManager + uVar9 * 8,
               (uint)*(ushort *)(iVar7 + -2) != *(uint *)psVar10 >> 0x10)) {
              psVar18 = (string *)0x0;
            }
            else {
              psVar18 = *(string **)(iVar7 + -8);
            }
            if (((psVar18 != (string *)0x0) && ((*(uint *)(psVar18 + 0x10) & 1) != 0)) &&
               ((*(uint *)(psVar18 + 0x10) >> 1 & 1) != 0)) {
              piVar17 = (int *)0x0;
              if (psVar18 != (string *)0xffffffdc) {
                piVar17 = *(int **)(psVar18 + 0x24);
              }
              if (piVar17 != (int *)0x0) {
                local_334 = 0;
                if (psVar18 != (string *)0xffffffdc) {
                  local_334 = *(int *)(psVar18 + 0x28);
                }
                if ((local_334 != 0) &&
                   ((local_328 == 0 || (*(int *)(local_328 + 0x20) != *(int *)(psVar18 + 0x20))))) {
                  puVar14 = (undefined4 *)(**(code **)(*(int *)psVar18 + 0x1c))(psVar18);
                  local_18c = (string *)*puVar14;
                  local_188 = (string *)puVar14[1];
                  local_16c = (string *)((float)local_18c - (float)local_fc);
                  local_168 = (float)local_188 - (float)local_f8;
                  local_184 = (float)puVar14[2];
                  local_164 = local_184 - local_f4;
                  fVar3 = (float)local_16c * (float)local_16c + local_168 * local_168 +
                          local_164 * local_164;
                  local_17c = local_16c;
                  local_178 = local_168;
                  local_174 = local_164;
                  if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
                    if (_DAT_08665f9c <= ABS(fVar3)) {
                      fVar3 = 1.0 / SQRT(fVar3);
                      local_17c = (string *)((float)local_16c * fVar3);
                      local_178 = local_168 * fVar3;
                      local_174 = fVar3 * local_164;
                    }
                    else {
                      local_17c = (string *)0x0;
                      local_178 = 0.0;
                      local_174 = 0.0;
                    }
                  }
                  local_dc = local_16c;
                  local_d8 = local_168;
                  local_d4 = local_164;
                  lVar21 = (longdouble)(**(code **)(*piVar17 + 0x28))(piVar17);
                  lVar21 = lVar21 * (longdouble)_DAT_0866ebcc;
                  local_cc = (string *)(float)((longdouble)(float)local_17c * lVar21);
                  local_c8 = (float)((longdouble)local_178 * lVar21);
                  local_c4 = (float)(lVar21 * (longdouble)local_174);
                  local_16c = (string *)
                              (float)((longdouble)(float)local_17c * lVar21 +
                                     (longdouble)(float)local_18c);
                  local_168 = (float)((longdouble)local_178 * lVar21 + (longdouble)(float)local_188)
                  ;
                  local_164 = (float)(lVar21 * (longdouble)local_174 + (longdouble)local_184);
                  local_dc = local_16c;
                  local_d8 = local_168;
                  local_d4 = local_164;
                  lVar21 = (longdouble)(**(code **)(*piVar17 + 0x28))(piVar17);
                  lVar21 = lVar21 * (longdouble)_DAT_08674bc8;
                  local_2c4 = (string *)0x0;
                  local_2c0 = 0.0;
                  local_bc = (string *)(float)((longdouble)(float)local_17c * lVar21);
                  local_b8 = (float)((longdouble)local_178 * lVar21);
                  local_b4 = (float)(lVar21 * (longdouble)local_174);
                  local_2cc = (string *)
                              (float)((longdouble)(float)local_17c * lVar21 +
                                     (longdouble)(float)local_18c);
                  local_168 = (float)((longdouble)local_178 * lVar21 + (longdouble)(float)local_188)
                  ;
                  local_2c8 = (float)(lVar21 * (longdouble)local_174 + (longdouble)local_184);
                  local_2d4 = (float)local_dc;
                  local_2d0 = local_d4;
                  uVar26 = 2;
                  local_16c = local_2cc;
                  local_164 = local_2c8;
                  local_cc = local_2cc;
                  local_c8 = local_168;
                  local_c4 = local_2c8;
                  iVar7 = (**(code **)(**(int **)(local_2fc[1] + 0x20) + 0x98))
                                    (*(int **)(local_2fc[1] + 0x20),2);
                  cVar6 = (**(code **)(*piVar11 + 0x54))
                                    (piVar11,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),&local_2d4,
                                     &local_2cc,&local_2c4);
                  psVar15 = local_198;
                  if (cVar6 != '\0') {
                    local_bc = local_2c4;
                    local_b8 = 0.0;
                    local_b4 = local_2c0;
                    pfVar12 = (float *)(**(code **)(*piVar17 + 0x24))(piVar17);
                    fVar3 = pfVar12[3] - *pfVar12;
                    if (fVar3 < pfVar12[5] - pfVar12[2]) {
                      fVar3 = pfVar12[5] - pfVar12[2];
                    }
                    fVar3 = (fVar3 / local_32c) * _DAT_08679274;
                    fVar4 = ((pfVar12[4] - pfVar12[1]) / (fVar2 - fVar1)) * _DAT_086648e8;
                    if (fVar3 < 0.0) {
                      fVar3 = 0.0;
                    }
                    if (fVar4 < 0.0) {
                      fVar4 = 0.0;
                    }
                    if (1.0 < fVar3) {
                      fVar3 = 1.0;
                    }
                    if (1.0 < fVar4) {
                      fVar4 = 1.0;
                    }
                    fVar4 = fVar4 * _DAT_0866ebcc;
                    fVar3 = fVar3 * _DAT_08674bac;
                    pfVar12 = (float *)(**(code **)(*(int *)psVar18 + 0x1c))(psVar18);
                    local_16c = (string *)(*pfVar12 - local_1ac);
                    local_168 = pfVar12[1] - local_1a8;
                    local_164 = pfVar12[2] - local_1a4;
                    local_338 = SQRT(local_164 * local_164 +
                                     (float)local_16c * (float)local_16c + local_168 * local_168) *
                                (fVar3 + fVar4);
                    piVar17 = *(int **)(*(int *)(local_334 + 4) + 0x20);
                    local_ac = local_16c;
                    local_a8 = local_168;
                    local_a4 = local_164;
                    this_01 = (AIObjectCover *)(**(code **)(*piVar17 + 0x98))(piVar17,0);
                    iVar7 = AIObjectCover::getPortalCount(this_01);
                    if (iVar7 != 0) {
                      local_338 = local_338 * _DAT_08665fa0;
                    }
                    piVar17 = *(int **)(*(int *)(local_334 + 4) + 0x20);
                    iVar7 = (**(code **)(*piVar17 + 0x98))(piVar17,0,psVar18,psVar18);
                    local_2dc = *(float *)(*(int *)(iVar7 + 8) + 8) / local_338;
                    cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
                    if ((cVar6 != '\0') &&
                       (uVar9 = (**(code **)(*(int *)param_1 + 0x70))(param_1),
                       psVar18 = (string *)param_1, (char)uVar9 != '\0')) {
                      puVar14 = (undefined4 *)
                                (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar9,uVar9);
                      psVar15 = (string *)
                                std::
                                __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                                          (*(undefined4 *)*puVar14,(undefined4 *)*puVar14,
                                           uVar9 & 0xffff0000);
                      if (local_304 < psVar15) {
                        puVar14 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))
                                            (param_1,this[4],uVar26,uVar26);
                        local_ac = (string *)*puVar14;
                        puVar14 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_9c = *(string **)*puVar14;
                        puVar14 = (undefined4 *)
                                  (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                        local_29c[0] = (string *)*puVar14;
                        local_7c = local_9c;
                        if ((local_9c != local_29c[0]) &&
                           (*(int *)(local_9c + 8) != *(int *)psVar10)) {
                          do {
                            local_7c = *(string **)local_7c;
                            if (local_7c == local_29c[0]) break;
                          } while (*(int *)(local_7c + 8) != *(int *)psVar10);
                        }
                        local_16c = local_7c;
                        psVar18 = psVar10;
                        local_8c = local_29c[0];
                        if (local_ac != local_7c) {
                          local_304 = local_304 + 1;
                          iVar7 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                          local_2dc = local_2dc * *(float *)(iVar7 + 8);
                          psVar18 = (string *)param_1;
                        }
                      }
                    }
                    if (local_30c < local_2dc) {
                      local_30c = local_2dc;
                      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                      local_2e0 = local_2e0 * _DAT_086b66e0;
                      *(undefined4 *)(*(int *)(this + 8) + iVar7 * 4) = *(undefined4 *)psVar10;
                      local_e8 = local_b8;
                      local_ec = local_bc;
                      local_e4 = local_b4;
                      psVar18 = (string *)this;
                      psVar15 = local_198;
                    }
                    else {
                      psVar15 = local_198;
                      if (0.0 < local_2dc) {
                        local_2e0 = ((local_2dc / local_30c) * _DAT_0867460c + _DAT_0866ebd4) *
                                    local_2e0;
                      }
                    }
                  }
                }
              }
            }
            psVar10 = psVar10 + 4;
          } while (psVar10 != psVar15);
        }
        if (local_30c <= 0.0) {
          local_308 = 0.0;
        }
        else {
          local_308 = local_308 * local_2e0;
        }
        uVar26 = std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                           ((uint *)local_19c,(int)local_194 - (int)local_19c >> 2);
        goto LAB_08583e1c;
      }
    }
    cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))
                      (*(undefined4 *)(this + 0xc),param_1,uVar26,uVar26);
    if (cVar6 != '\0') {
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 1;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 0x14) + iVar7 * 4) = 0;
    if (local_2ec != (int *)0x0) {
      (**(code **)(*local_2ec + 4))(local_2ec);
    }
  }
  else {
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
    cVar6 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    if (cVar6 != '\0') {
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar7 * 4);
    }
  }
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar7 = *(int *)(this + 0x14);
LAB_08583209:
  *(float *)(iVar7 + iVar8 * 4) = (float)(longdouble)0;
  return (longdouble)0;
}


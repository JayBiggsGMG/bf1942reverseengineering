// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857A8B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBMedicAssist::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBMedicAssist::calculateUrgency
          (BBMedicAssist *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  AIRadio *pAVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  undefined4 uVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  undefined4 *puVar18;
  float *pfVar19;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar20;
  void *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar21;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *piVar22;
  Weapon **ppWVar23;
  size_t __n;
  int *piVar24;
  Weapon **ppWVar25;
  longdouble lVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  longdouble lVar31;
  Pos2 *pPVar32;
  undefined1 *puVar33;
  size_t sVar34;
  allocator *paVar35;
  Weapon **ppWVar36;
  float local_21c;
  int local_200;
  float local_1f8;
  int local_1e4;
  undefined4 local_1d4;
  undefined4 local_1c4;
  uint local_1bc;
  float local_1b4;
  float local_1b0;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  Weapon **local_16c;
  Weapon **local_168;
  Weapon **local_164;
  float *local_15c;
  float local_158;
  float local_154;
  float *local_14c;
  float local_148;
  float local_144;
  float *local_13c [4];
  float *local_12c;
  float *local_11c;
  float local_118;
  float local_114;
  float *local_10c;
  float local_108;
  float local_104;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar21 = informationManager;
  if (param_2) {
    iVar5 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
    piVar24 = informationManager;
    piVar3 = IAIEnvironment::instance;
    piVar21 = IAIPathfinding::instance;
    local_1c4 = 0xffffffff;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_174 = 0;
    local_170 = 0;
    uVar9 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar7 = *piVar24 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar9 >> 0x10)) {
      piVar24 = (int *)0x0;
    }
    else {
      piVar24 = *(int **)(iVar7 + -8);
    }
    pfVar10 = (float *)(**(code **)(*piVar24 + 0x1c))(piVar24);
    uVar14 = extraout_ECX;
    if (((piVar24[1] & 0x40U) == 0) && ((piVar24[1] & 0x10U) == 0)) {
      lVar26 = (longdouble)(**(code **)(*piVar3 + 0xb4))(piVar3,*pfVar10,pfVar10[2]);
      lVar27 = (longdouble)(**(code **)(*piVar3 + 0x9c))(piVar3,*pfVar10,pfVar10[2]);
      uVar14 = extraout_ECX_02;
      if (_DAT_0866ebcc < (float)((longdouble)(float)lVar26 - lVar27)) {
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar5 + *(int *)(this + 0x1c)) = 1;
        (**(code **)(*(int *)param_1 + 0x7c))(param_1,0xffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(float *)(*(int *)(this + 0x14) + iVar5 * 4) = (float)(longdouble)0;
        return (longdouble)0;
      }
    }
    local_1e4 = 0;
    if (piVar24 != (int *)0xffffffdc) {
      local_1e4 = piVar24[0xb];
    }
    if (local_1e4 == 0) {
      local_1d4 = 0xfffffffe;
    }
    else {
      piVar22 = *(int **)(*(int *)(local_1e4 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar22 + 0x98))(piVar22,2,uVar14,uVar14);
      local_1d4 = *(undefined4 *)(*(int *)(iVar7 + 0x14) + 4);
    }
    uVar9 = iVar5 << 2;
    pvVar11 = operator_new__(uVar9);
    if (pvVar11 == (void *)0x0) {
      uVar14 = extraout_EDX;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar35 = (allocator *)local_13c;
      puVar33 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar35);
      ref2::Debug::Debug((Debug *)&local_11c,4,(string *)&local_14c,0,&local_16c,puVar33,paVar35,
                         uVar14);
      std::operator<<((ostream *)&local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)&local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
      std::string::~string((string *)&local_16c);
    }
    pvVar12 = operator_new__(uVar9);
    if (pvVar12 == (void *)0x0) {
      uVar14 = extraout_EDX_00;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar35 = (allocator *)local_13c;
      puVar33 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar35);
      ref2::Debug::Debug((Debug *)&local_11c,4,(string *)&local_14c,0,&local_16c,puVar33,paVar35,
                         uVar14);
      std::operator<<((ostream *)&local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)&local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
      std::string::~string((string *)&local_16c);
    }
    pvVar13 = operator_new__(uVar9);
    if (pvVar13 == (void *)0x0) {
      uVar14 = extraout_EDX_01;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar35 = (allocator *)local_13c;
      puVar33 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar35);
      ref2::Debug::Debug((Debug *)&local_11c,4,(string *)&local_14c,0,&local_16c,puVar33,paVar35,
                         uVar14);
      std::operator<<((ostream *)&local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)&local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
      std::string::~string((string *)&local_16c);
    }
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        *(undefined4 *)((int)pvVar11 + iVar7 * 4) = 0xffffffff;
        *(undefined4 *)((int)pvVar12 + iVar7 * 4) = 0;
        *(undefined4 *)((int)pvVar13 + iVar7 * 4) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    piVar22 = (int *)0x0;
    if (piVar24 != (int *)0xffffffdc) {
      piVar22 = (int *)piVar24[0xd];
    }
    piVar24 = (int *)(**(code **)(*piVar22 + 0x20))(piVar22);
    ppWVar23 = (Weapon **)0x0;
    iVar7 = piVar24[1] - *piVar24 >> 2;
    local_16c = (Weapon **)0x0;
    local_168 = (Weapon **)0x0;
    local_164 = (Weapon **)0x0;
    if (iVar7 != 0) {
      ppWVar23 = (Weapon **)std::__default_alloc_template<true,0>::allocate(iVar7 * 4);
    }
    local_164 = ppWVar23 + iVar7;
    iVar7 = 0;
    pvVar20 = (void *)*piVar24;
    __n = piVar24[1] - (int)pvVar20;
    sVar34 = __n;
    ppWVar36 = ppWVar23;
    local_16c = ppWVar23;
    local_168 = ppWVar23;
    memmove(ppWVar23,pvVar20,__n);
    ppWVar23 = (Weapon **)(__n + (int)ppWVar23);
    ppWVar25 = local_16c;
    local_168 = ppWVar23;
    for (uVar9 = 0; uVar9 < (uint)((int)ppWVar23 - (int)ppWVar25 >> 2); uVar9 = uVar9 + 1) {
      if ((((*(int *)(iVar7 + (int)ppWVar25) != 0) &&
           (cVar4 = WeaponTemplate::getHealing
                              (*(WeaponTemplate **)(*(int *)(iVar7 + (int)ppWVar25) + 0xc)),
           ppWVar23 = local_168, ppWVar25 = local_16c, cVar4 != '\0')) &&
          (iVar8 = (**(code **)(**(int **)((int)local_16c + iVar7) + 0x28))
                             (*(int **)((int)local_16c + iVar7),pvVar20,sVar34,ppWVar36),
          ppWVar23 = local_168, ppWVar25 = local_16c, 1 < iVar8)) && (iVar8 = 0, 0 < iVar5)) {
        do {
          if (*(int *)((int)pvVar12 + iVar8 * 4) <
              *(int *)(*(int *)(*(int *)(*(int *)(iVar7 + (int)local_16c) + 0xc) + 0x3c) + iVar8 * 4
                      )) {
            *(uint *)((int)pvVar11 + iVar8 * 4) = uVar9;
            *(undefined4 *)((int)pvVar12 + iVar8 * 4) =
                 *(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(iVar7 + (int)local_16c) + 0xc) + 0x3c) + iVar8 * 4);
            fVar1 = *(float *)(*(int *)(*(int *)(iVar7 + (int)local_16c) + 0xc) + 0x1c);
            *(float *)((int)pvVar13 + iVar8 * 4) = fVar1 * fVar1;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar7 = iVar7 + 4;
    }
    local_1b0 = 0.0;
    local_1b4 = 0.0;
    local_1bc = 0;
    piVar24 = *(int **)(this + 0x28);
    local_178 = 0;
    if (*(int *)(this + 0x2c) - (int)piVar24 >> 2 == 0) {
      piVar24 = *(int **)(this + 0x2c);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x28),piVar24,0,
                 &local_178);
    }
    else {
      pvVar20 = *(void **)(this + 0x2c);
      memmove(piVar24,pvVar20,0);
      *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) - ((int)pvVar20 - (int)piVar24 & 0xfffffffcU);
    }
    (**(code **)(*piVar3 + 0xc))
              (piVar3,(vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x28),pfVar10,
               param_1);
    pAVar2 = AIRadio::m_instance;
    local_1f8 = 0.0;
    uVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar26 = (longdouble)AIRadio::getMessageStrength(pAVar2,0x28,uVar14);
    pAVar2 = AIRadio::m_instance;
    uVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar27 = (longdouble)AIRadio::getMessageStrength(pAVar2,0x36,uVar14);
    pfVar15 = *(float **)(this + 0x28);
    pfVar16 = *(float **)(this + 0x2c);
    if (pfVar15 != pfVar16) {
      do {
        uVar9 = (uint)*pfVar15 & 0xffff;
        if ((uVar9 == 0) ||
           (iVar5 = *informationManager + uVar9 * 8,
           (uint)*(ushort *)(iVar5 + -2) != (uint)*pfVar15 >> 0x10)) {
          piVar24 = (int *)0x0;
        }
        else {
          piVar24 = *(int **)(iVar5 + -8);
        }
        if ((piVar24 != (int *)0x0) && ((*(byte *)(piVar24 + 4) & 1) != 0)) {
          piVar22 = (int *)0x0;
          if (piVar24 != (int *)0xffffffdc) {
            piVar22 = (int *)piVar24[9];
          }
          iVar5 = (**(code **)(*piVar22 + 0x40))(piVar22);
          if (*(int *)((int)pvVar11 + iVar5 * 4) == -1) {
LAB_0857b650:
            pfVar16 = *(float **)(this + 0x2c);
          }
          else {
            lVar28 = (longdouble)(**(code **)(*piVar22 + 0x14))(piVar22);
            fVar1 = (float)lVar28;
            if (fVar1 < _DAT_086859cc) {
              if (fVar1 <= 0.0) goto LAB_0857aebc;
              pfVar16 = (float *)(**(code **)(*piVar24 + 0x1c))(piVar24);
              (**(code **)(*piVar3 + 0xa8))(piVar3,*pfVar16,pfVar16[2],&local_2c);
              iVar8 = (**(code **)(*piVar24 + 0x28))(piVar24);
              iVar7 = iVar8 + 0x10;
              if (local_24 * *(float *)(iVar8 + 0x18) +
                  local_28 * *(float *)(iVar8 + 0x14) + local_2c * *(float *)(iVar8 + 0x10) <
                  _DAT_086b6770) goto LAB_0857b650;
              local_200 = 0;
              if (piVar24 != (int *)0xffffffdc) {
                iVar7 = piVar24[0xc];
                local_200 = iVar7;
              }
              piVar17 = *(int **)(*(int *)(local_200 + 4) + 0x20);
              iVar7 = (**(code **)(*piVar17 + 0x98))(piVar17,3,iVar7,iVar7);
              if (*(char *)(*(int *)(iVar7 + 8) + 0x17) != '\0') goto LAB_0857b33f;
              local_15c = (float *)(*pfVar16 - *pfVar10);
              local_158 = pfVar16[1] - pfVar10[1];
              local_154 = pfVar16[2] - pfVar10[2];
              pvVar20 = pvVar13;
              local_14c = local_15c;
              local_148 = local_158;
              local_144 = local_154;
              if (*(float *)((int)pvVar13 + iVar5 * 4) <
                  local_154 * local_154 +
                  (float)local_15c * (float)local_15c + local_158 * local_158) {
                if (local_1e4 == 0) {
LAB_0857aebc:
                  pfVar16 = *(float **)(this + 0x2c);
                  goto LAB_0857aec8;
                }
                piVar17 = *(int **)(*(int *)(local_200 + 4) + 0x20);
                iVar7 = (**(code **)(*piVar17 + 0x98))(piVar17,3,local_200,local_200);
                iVar7 = *(int *)(iVar7 + 8);
                if (*(char *)(iVar7 + 0x15) == '\0') {
                  ref2::pos3ToPos2XZ((Pos3 *)pfVar16,(Pos2 *)&local_174);
                  local_184 = local_174;
                  local_180 = local_170;
                  cVar4 = (**(code **)(*piVar21 + 0x78))(piVar21,local_1d4,&local_184,iVar7);
                  pvVar20 = extraout_ECX_00;
                  if (cVar4 != '\x01') goto LAB_0857aebc;
                }
                else {
                  pPVar32 = (Pos2 *)&local_18c;
                  local_18c = 0;
                  local_188 = 0;
                  local_194 = 0.0;
                  local_190 = 0.0;
                  local_19c = 0;
                  local_198 = 0;
                  local_1a4 = 0.0;
                  local_1a0 = 0.0;
                  iVar8 = iVar7;
                  pfVar19 = (float *)ref2::pos3ToPos2XZ((Pos3 *)pfVar16,pPVar32);
                  local_190 = pfVar19[1];
                  local_194 = *pfVar19;
                  iVar7 = (**(code **)(*piVar24 + 0x28))(piVar24,pPVar32,iVar7,iVar8);
                  local_14c = *(float **)(iVar7 + 0x20);
                  local_148 = *(float *)(iVar7 + 0x24);
                  local_144 = *(float *)(iVar7 + 0x28);
                  ref2::vec3ToVec2XZ((Vec3 *)&local_14c,(Vec2 *)&local_1a4);
                  local_1a4 = -local_1a4;
                  local_1a0 = -local_1a0;
                  lVar28 = (longdouble)(**(code **)(*piVar22 + 0x28))(piVar22);
                  lVar28 = (lVar28 + (longdouble)*(float *)((int)pvVar13 + iVar5 * 4)) -
                           (longdouble)_DAT_0866ebd4;
                  lVar29 = (longdouble)local_1a4 * lVar28;
                  lVar28 = lVar28 * (longdouble)local_1a0;
                  local_1a4 = (float)lVar29;
                  local_1a0 = (float)lVar28;
                  local_194 = (float)(lVar29 + (longdouble)local_194);
                  local_190 = (float)(lVar28 + (longdouble)local_190);
                  cVar4 = (**(code **)(*piVar21 + 0x54))
                                    (piVar21,local_1d4,&local_18c,&local_194,&local_19c);
                  pvVar20 = extraout_ECX_01;
                  if (cVar4 == '\0') goto LAB_0857b650;
                }
              }
              cVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],pvVar20,pvVar20);
              if ((cVar4 == '\0') ||
                 (uVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar14 == '\0')) {
LAB_0857b289:
                local_21c = (float)piVar24[5];
                lVar28 = (longdouble)SCurve::calculate(fVar1);
                lVar31 = (longdouble)*pfVar16 - (longdouble)*pfVar10;
                lVar29 = (longdouble)pfVar16[1] - (longdouble)pfVar10[1];
                lVar30 = (longdouble)pfVar16[2] - (longdouble)pfVar10[2];
              }
              else {
                piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                           (param_1,this[4],uVar14,uVar14);
                uVar9 = 0;
                for (puVar18 = *(undefined4 **)*piVar17; puVar18 != (undefined4 *)*piVar17;
                    puVar18 = (undefined4 *)*puVar18) {
                  uVar9 = uVar9 + 1;
                }
                if (uVar9 <= local_1bc) goto LAB_0857b289;
                local_15c = (float *)(**(code **)(*(int *)param_1 + 0x50))
                                               (param_1,this[4],puVar18,puVar18);
                local_15c = (float *)*local_15c;
                puVar18 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                local_13c[0] = *(float **)*puVar18;
                puVar18 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
                local_12c = (float *)*puVar18;
                local_11c = local_13c[0];
                if ((local_13c[0] != local_12c) && (local_13c[0][2] != *pfVar15)) {
                  do {
                    local_11c = (float *)*local_11c;
                    if (local_11c == local_12c) break;
                  } while (local_11c[2] != *pfVar15);
                }
                local_14c = local_11c;
                local_10c = local_12c;
                if (local_15c == local_11c) goto LAB_0857b289;
                local_1bc = local_1bc + 1;
                iVar5 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                local_21c = (float)piVar24[5] * *(float *)(iVar5 + 8);
                lVar28 = (longdouble)SCurve::calculate(fVar1);
                lVar31 = (longdouble)*pfVar16 - (longdouble)*pfVar10;
                lVar29 = (longdouble)pfVar16[1] - (longdouble)pfVar10[1];
                lVar30 = (longdouble)pfVar16[2] - (longdouble)pfVar10[2];
              }
              local_118 = (float)lVar29;
              local_11c = (float *)(float)lVar31;
              local_10c = (float *)(float)lVar31;
              local_108 = (float)lVar29;
              local_114 = (float)lVar30;
              local_104 = (float)lVar30;
              lVar29 = (longdouble)local_21c /
                       (SQRT(lVar30 * lVar30 + lVar31 * lVar31 + lVar29 * lVar29) * lVar28);
              local_1b0 = (float)((longdouble)local_1b0 + lVar29);
              lVar28 = (longdouble)1 + lVar27;
              if ((*(byte *)((int)piVar24 + 6) & 0x40) != 0) {
                lVar28 = (longdouble)1 + lVar26;
              }
              lVar29 = lVar29 * (longdouble)(float)lVar28;
              if ((longdouble)local_1b4 < lVar29) {
                local_1b4 = (float)lVar29;
                iVar5 = (**(code **)(*piVar22 + 0x40))(piVar22);
                local_1c4 = *(undefined4 *)((int)pvVar11 + iVar5 * 4);
                local_1f8 = *pfVar15;
                pfVar16 = *(float **)(this + 0x2c);
                goto LAB_0857aec8;
              }
            }
LAB_0857b33f:
            pfVar16 = *(float **)(this + 0x2c);
          }
        }
LAB_0857aec8:
        pfVar15 = pfVar15 + 1;
      } while (pfVar15 != pfVar16);
    }
    cVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],pfVar15,pfVar15);
    if (((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar4 != '\0'))
       && (piVar21 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],piVar24,piVar24),
          *(int **)*piVar21 == (int *)*piVar21)) {
      iVar5 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_1b0 = local_1b0 * *(float *)(iVar5 + 8);
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete__(pvVar11);
    }
    if (pvVar13 != (void *)0x0) {
      operator_delete__(pvVar13);
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete__(pvVar12);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar5 = *(int *)(this + 0x14);
    lVar26 = (longdouble)DecleiningSlopeCurve::calculate(local_1b0);
    *(float *)(iVar5 + iVar7 * 4) =
         (float)(lVar26 * (longdouble)_DAT_08674604 * (longdouble)param_3);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar5 = *(int *)(this + 0x1c);
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(bool *)(iVar7 + iVar5) = *(float *)(*(int *)(this + 8) + iVar8 * 4) != local_1f8;
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 8) + iVar7 * 4) = local_1f8;
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar5,local_1c4,param_1);
    BBPMedicAssist::init
              (*(BBPMedicAssist **)(this + 0xc),*(EVP_PKEY_CTX **)(*(int *)(this + 8) + iVar5 * 4));
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar5 * 4);
    std::__simple_alloc<dice::bf::ai::Weapon*,std::__default_alloc_template<true,0>>::deallocate
              (local_16c,(int)local_164 - (int)local_16c >> 2);
    return (longdouble)fVar1;
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar9 = *(uint *)(*(int *)(this + 8) + iVar5 * 4);
  uVar6 = uVar9 & 0xffff;
  if ((uVar6 == 0) || (iVar5 = *piVar21 + uVar6 * 8, (uint)*(ushort *)(iVar5 + -2) != uVar9 >> 0x10)
     ) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21 = *(int **)(iVar5 + -8);
  }
  if (piVar21 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar21 + 0x30))(piVar21);
    iVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    if (iVar5 == iVar7) {
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar5 + *(int *)(this + 0x1c)) = 0;
      cVar4 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
      if (cVar4 == '\0') {
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined4 *)(*(int *)(this + 0x14) + iVar5 * 4) = 0;
      }
      goto LAB_0857a9a1;
    }
  }
  iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar5 = *(int *)(this + 0x1c);
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  fVar1 = *(float *)(*(int *)(this + 0x14) + iVar8 * 4);
  *(bool *)(iVar7 + iVar5) =
       (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar5 * 4) = 0;
  (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
LAB_0857a9a1:
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar5 * 4);
}


// Original: calculateFireStrength
// Cleaned: calculateFireStrength
// Address: 0x0858B5F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::calculateFireStrength(dice::bf::ai::Bot*,
   dice::bf::ai::Information*, int, float const*, float const*, bool, dice::bf::ai::Information*) */

longdouble
dice::bf::ai::(anonymous_namespace)::calculateFireStrength
          (Bot *param_1,Information *param_2,int param_3,float *param_4,float *param_5,bool param_6,
          Information *param_7)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  Information *pIVar14;
  float *pfVar15;
  AIObjectControlInfo *pAVar16;
  int *piVar17;
  undefined4 uVar18;
  AIStrategicObjectManager *this;
  AIObjectUnit *pAVar19;
  Information *pIVar20;
  float fVar21;
  AIPlayer *this_00;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  Weapon **ppWVar22;
  int iVar23;
  int iVar24;
  size_t __n;
  int *piVar25;
  Weapon **ppWVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  float local_210;
  int *local_200;
  float local_1f8;
  float local_1f0;
  bool local_1e5;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  float local_1d0;
  int local_1c8;
  int *local_1b8;
  Weapon **local_1a4;
  float local_1a0;
  Weapon **local_19c;
  Weapon **local_198;
  int *local_194;
  undefined1 local_190 [4];
  Weapon **local_18c;
  Weapon **local_188;
  Weapon **local_184;
  Weapon **local_17c;
  float local_178;
  float local_174;
  Weapon **local_16c;
  float local_168;
  float local_164;
  Weapon **local_15c;
  float local_158;
  float local_154;
  float afStack_4c [15];
  
  piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
  iVar8 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
  bVar3 = false;
  pfVar9 = (float *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
  local_1dc = 0;
  if (param_2 != (Information *)0xffffffdc) {
    local_1dc = *(int *)(param_2 + 0x30);
  }
  piVar25 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    piVar25 = *(int **)(param_2 + 0x24);
  }
  local_1e0 = 0;
  if (param_2 != (Information *)0xffffffdc) {
    local_1e0 = *(int *)(param_2 + 0x24);
  }
  cVar6 = '\0';
  if ((param_2 != param_7) || (!param_6)) {
    cVar6 = '\x01';
  }
  cVar4 = (**(code **)(**(int **)(param_2 + 0x20) + 0x6c))(*(int **)(param_2 + 0x20));
  piVar12 = informationManager;
  if (cVar4 == '\0') {
    uVar18 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar10 = (**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
    if (iVar10 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      piVar17 = (int *)(**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
      uVar13 = (**(code **)(*piVar17 + 0x58))(piVar17,uVar18);
    }
    iVar10 = *piVar12;
    if (((uVar13 & 0xffff) == 0) ||
       (iVar10 = iVar10 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar13 >> 0x10))
    {
      pIVar20 = (Information *)0x0;
    }
    else {
      pIVar20 = *(Information **)(iVar10 + -8);
    }
    iVar11 = 0;
    if (pIVar20 != (Information *)0xffffffdc) {
      iVar11 = *(int *)(pIVar20 + 0x30);
    }
    if ((iVar11 != 0) && (param_7 != pIVar20)) {
      piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      pAVar19 = (AIObjectUnit *)(**(code **)(*piVar12 + 0x98))(piVar12,3,iVar10,iVar10);
      cVar4 = AIObjectUnit::isOccupied(pAVar19);
      if (cVar4 != '\0') {
        local_1e4 = 0;
        if (pIVar20 != (Information *)0xffffffdc) {
          local_1e4 = *(int *)(pIVar20 + 0x2c);
        }
        local_1e5 = false;
        goto LAB_0858b6d1;
      }
    }
    local_1e4 = 0;
    local_1e5 = true;
  }
  else {
    local_1e4 = 0;
    if (param_2 != (Information *)0xffffffdc) {
      local_1e4 = *(int *)(param_2 + 0x2c);
    }
    local_1e5 = local_1e4 == 0;
  }
LAB_0858b6d1:
  iVar10 = (**(code **)(*piVar25 + 0x40))(piVar25);
  piVar25 = *(int **)(*(int *)(local_1dc + 4) + 0x20);
  iVar11 = (**(code **)(*piVar25 + 0x98))(piVar25,3);
  cVar4 = *(char *)(*(int *)(iVar11 + 8) + 0x16);
  local_1c8 = 0;
  if (cVar4 != '\0') {
    this_00 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
    piVar25 = (int *)AIPlayer::getSoldier(this_00);
    uVar13 = (**(code **)(*piVar25 + 0x58))(piVar25,param_3);
    if (((uVar13 & 0xffff) == 0) ||
       (iVar11 = *informationManager + (uVar13 & 0xffff) * 8,
       (uint)*(ushort *)(iVar11 + -2) != uVar13 >> 0x10)) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iVar11 + -8);
    }
    piVar25 = (int *)0x0;
    if (iVar11 != -0x24) {
      piVar25 = *(int **)(iVar11 + 0x24);
    }
    local_1c8 = (**(code **)(*piVar25 + 0x40))(piVar25);
  }
  iVar11 = 0;
  if (0 < iVar8) {
    do {
      if (cVar6 == '\0') {
        fVar21 = 0.0;
      }
      else {
        fVar21 = *(float *)(*(int *)(local_1dc + 8) + iVar11 * 4);
      }
      afStack_4c[iVar11] = fVar21;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar8);
  }
  cVar5 = (**(code **)(**(int **)(param_2 + 0x20) + 0x6c))(*(int **)(param_2 + 0x20));
  piVar25 = informationManager;
  if (cVar5 == '\0') {
    iVar11 = (**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
    if (iVar11 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      piVar12 = (int *)(**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
      uVar13 = (**(code **)(*piVar12 + 0x58))(piVar12,param_3);
    }
    fVar21 = _DAT_08679270;
    iVar11 = *piVar25;
    if (((uVar13 & 0xffff) == 0) ||
       (iVar11 = iVar11 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar13 >> 0x10))
    {
      pIVar20 = (Information *)0x0;
    }
    else {
      pIVar20 = *(Information **)(iVar11 + -8);
    }
    iVar24 = 0;
    if (pIVar20 != (Information *)0xffffffdc) {
      iVar24 = *(int *)(pIVar20 + 0x30);
    }
    cVar6 = '\0';
    local_1f0 = _DAT_08679270;
    if ((pIVar20 != param_7) || (!param_6)) {
      cVar6 = '\x01';
    }
    if (cVar6 != '\0') {
      piVar25 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
      pAVar19 = (AIObjectUnit *)(**(code **)(*piVar25 + 0x98))(piVar25,3,cVar6,cVar6);
      cVar5 = AIObjectUnit::isOccupied(pAVar19);
      iVar11 = extraout_ECX_04;
      if ((cVar5 != '\0') && (iVar23 = 0, 0 < iVar8)) {
        do {
          afStack_4c[iVar23] =
               fVar21 * *(float *)(*(int *)(iVar24 + 8) + iVar23 * 4) + afStack_4c[iVar23];
          iVar23 = iVar23 + 1;
        } while (iVar23 < iVar8);
      }
    }
  }
  else {
    iVar11 = extraout_ECX;
    pIVar20 = param_2;
    if ((*(uint *)(param_2 + 0x10) >> 4 & 1) == 0) {
      local_1f0 = _DAT_086859c8;
    }
    else {
      local_1f0 = _DAT_08679270;
    }
  }
  piVar25 = informationManager;
  piVar12 = (int *)(**(code **)(**(int **)(pIVar20 + 0x20) + 0x80))
                             (*(undefined4 *)(pIVar20 + 0x20),local_190,iVar11,iVar11);
  if (piVar12 == (int *)0x0) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = (**(code **)(*piVar12 + 0x58))(piVar12,param_3,cVar6,cVar6);
  }
  iVar11 = *piVar25;
  if (((uVar13 & 0xffff) == 0) ||
     (iVar11 = iVar11 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar13 >> 0x10)) {
    pIVar14 = (Information *)0x0;
  }
  else {
    pIVar14 = *(Information **)(iVar11 + -8);
  }
  while (pIVar14 != (Information *)0x0) {
    if (pIVar14 != param_2) {
      iVar24 = 0;
      if (pIVar14 != (Information *)0xffffffdc) {
        iVar24 = *(int *)(pIVar14 + 0x30);
      }
      cVar6 = '\0';
      if ((pIVar14 != param_7) || (!param_6)) {
        cVar6 = '\x01';
      }
      if (cVar6 != '\0') {
        piVar25 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
        pAVar19 = (AIObjectUnit *)(**(code **)(*piVar25 + 0x98))(piVar25,3,cVar6,cVar6);
        cVar6 = AIObjectUnit::isOccupied(pAVar19);
        iVar11 = extraout_ECX_03;
        if ((cVar6 != '\0') && (iVar23 = 0, 0 < iVar8)) {
          do {
            afStack_4c[iVar23] =
                 local_1f0 * *(float *)(*(int *)(iVar24 + 8) + iVar23 * 4) + afStack_4c[iVar23];
            iVar23 = iVar23 + 1;
          } while (iVar23 < iVar8);
        }
      }
    }
    piVar25 = informationManager;
    piVar12 = (int *)(**(code **)(**(int **)(pIVar20 + 0x20) + 0x78))
                               (*(undefined4 *)(pIVar20 + 0x20),local_190,iVar11,iVar11);
    if (piVar12 == (int *)0x0) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = (**(code **)(*piVar12 + 0x58))(piVar12,param_3,piVar12,piVar12);
    }
    iVar11 = *piVar25;
    if (((uVar13 & 0xffff) == 0) ||
       (iVar11 = iVar11 + (uVar13 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar13 >> 0x10))
    {
      pIVar14 = (Information *)0x0;
    }
    else {
      pIVar14 = *(Information **)(iVar11 + -8);
    }
  }
  local_194 = *(int **)*piVar7;
  if (local_194 != (int *)*piVar7) {
    local_1d0 = 0.0;
    bVar2 = true;
    if (local_194 != (int *)*piVar7) {
      do {
        uVar13 = *(uint *)local_194[2] & 0xffff;
        if ((uVar13 == 0) ||
           (iVar11 = *informationManager + uVar13 * 8,
           (uint)*(ushort *)(iVar11 + -2) != *(uint *)local_194[2] >> 0x10)) {
          piVar25 = (int *)0x0;
        }
        else {
          piVar25 = *(int **)(iVar11 + -8);
        }
        if (piVar25 != (int *)0x0) {
          iVar11 = 0;
          if (piVar25 != (int *)0xffffffdc) {
            iVar11 = piVar25[0xc];
          }
          cVar6 = (**(code **)(*(int *)piVar25[8] + 0x6c))((int *)piVar25[8]);
          piVar12 = informationManager;
          if (cVar6 == '\0') {
            iVar24 = (**(code **)(*(int *)piVar25[8] + 0x8c))((int *)piVar25[8]);
            if (iVar24 == 0) {
              uVar13 = 0xffffffff;
            }
            else {
              piVar17 = (int *)(**(code **)(*(int *)piVar25[8] + 0x8c))((int *)piVar25[8]);
              uVar13 = (**(code **)(*piVar17 + 0x58))(piVar17,param_3);
            }
            if (((uVar13 & 0xffff) == 0) ||
               (iVar24 = *piVar12 + (uVar13 & 0xffff) * 8,
               (uint)*(ushort *)(iVar24 + -2) != uVar13 >> 0x10)) {
              iVar24 = 0;
            }
            else {
              iVar24 = *(int *)(iVar24 + -8);
            }
            piVar12 = (int *)0x0;
            if (iVar24 != -0x24) {
              piVar12 = *(int **)(iVar24 + 0x24);
            }
          }
          else {
            piVar12 = (int *)0x0;
            if (piVar25 != (int *)0xffffffdc) {
              piVar12 = (int *)piVar25[9];
            }
          }
          if ((iVar11 != 0) && (piVar12 != (int *)0x0)) {
            if (local_1e4 == 0) {
              bVar2 = false;
              pfVar15 = (float *)(**(code **)(*piVar25 + 0x1c))(piVar25);
              local_17c = (Weapon **)(*pfVar15 - *pfVar9);
              local_178 = pfVar15[1] - pfVar9[1];
              local_174 = pfVar15[2] - pfVar9[2];
              fVar21 = local_174 * local_174 +
                       (float)local_17c * (float)local_17c + local_178 * local_178;
              local_18c = local_17c;
              local_188 = (Weapon **)local_178;
              local_184 = (Weapon **)local_174;
              if (ABS(fVar21 - 1.0) < _DAT_08665f9c) {
LAB_0858bd42:
                iVar24 = 0;
              }
              else {
                if (_DAT_08665f9c <= ABS(fVar21)) {
                  fVar21 = 1.0 / SQRT(fVar21);
                  local_18c = (Weapon **)((float)local_17c * fVar21);
                  local_188 = (Weapon **)(local_178 * fVar21);
                  local_184 = (Weapon **)(fVar21 * local_174);
                  goto LAB_0858bd42;
                }
                local_18c = (Weapon **)0x0;
                local_188 = (Weapon **)0x0;
                local_184 = (Weapon **)0x0;
                iVar24 = -0x4e21;
              }
              local_16c = local_17c;
              local_168 = local_178;
              local_164 = local_174;
              if (iVar24 == 0) {
                piVar25 = *(int **)(*(int *)(local_1e0 + 4) + 0x20);
                pAVar16 = (AIObjectControlInfo *)
                          (**(code **)(*piVar25 + 0x98))(piVar25,5,extraout_ECX_00,extraout_ECX_00);
                cVar6 = AIObjectControlInfo::validateCameraDirection(pAVar16,(Vec3 *)&local_18c);
                if (cVar6 != '\0') {
                  local_1e5 = false;
                  bVar2 = true;
                }
              }
            }
            if ((!bVar2) ||
               (iVar24 = (**(code **)(*piVar12 + 0x40))(piVar12), 0.0 <= afStack_4c[iVar24])) {
              iVar24 = (**(code **)(*piVar12 + 0x40))(piVar12);
              fVar21 = afStack_4c[iVar24];
              if ((byte)(0.0 < fVar21 | (byte)((ushort)((ushort)NAN(fVar21) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar21 == 0.0) << 0xe) >> 8)) == 0x40) {
                if (cVar4 == '\0') {
                  local_210 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
                }
                else {
                  local_210 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
                  fVar21 = *(float *)(*(int *)(iVar11 + 8) + local_1c8 * 4);
                  if (local_210 < fVar21) {
                    local_210 = fVar21;
                  }
                }
                if (local_1d0 < local_210) goto LAB_0858bb2a;
              }
            }
            else {
              bVar3 = true;
              if (cVar4 == '\0') {
                local_1d0 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
              }
              else {
                fVar21 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
                local_210 = *(float *)(*(int *)(iVar11 + 8) + local_1c8 * 4);
                if (local_210 <= fVar21) {
                  local_210 = fVar21;
                }
LAB_0858bb2a:
                local_1d0 = local_210;
              }
            }
          }
        }
        local_194 = (int *)*local_194;
      } while (local_194 != (int *)*piVar7);
    }
    if (local_1e5) {
LAB_0858bafd:
      return (longdouble)0;
    }
    if (bVar3) {
      return (longdouble)0 * (longdouble)0 - (longdouble)local_1d0;
    }
    goto LAB_0858b9d8;
  }
  if (local_1e4 != 0) goto LAB_0858b9d8;
  piVar7 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    piVar7 = *(int **)(param_2 + 0x34);
  }
  if (piVar7 == (int *)0x0) goto LAB_0858bafd;
  local_1f8 = 0.0;
  piVar7 = (int *)(**(code **)(*piVar7 + 0x20))(piVar7);
  ppWVar22 = (Weapon **)0x0;
  iVar11 = piVar7[1] - *piVar7 >> 2;
  local_18c = (Weapon **)0x0;
  local_188 = (Weapon **)0x0;
  local_184 = (Weapon **)0x0;
  if (iVar11 != 0) {
    ppWVar22 = (Weapon **)std::__default_alloc_template<true,0>::allocate(iVar11 * 4);
  }
  local_184 = ppWVar22 + iVar11;
  __n = piVar7[1] - *piVar7;
  ppWVar26 = (Weapon **)((int)ppWVar22 + __n);
  local_18c = ppWVar22;
  local_188 = ppWVar22;
  memmove(ppWVar22,(void *)*piVar7,__n);
  for (local_198 = local_18c; local_198 != ppWVar26; local_198 = local_198 + 1) {
    if ((*local_198 != (Weapon *)0x0) &&
       (fVar21 = *(float *)(*(int *)(*local_198 + 0xc) + 0x1c), local_1f8 < fVar21)) {
      local_1f8 = fVar21;
    }
  }
  local_188 = ppWVar26;
  std::__simple_alloc<dice::bf::ai::Weapon*,std::__default_alloc_template<true,0>>::deallocate
            (local_18c,(int)local_184 - (int)local_18c >> 2);
  local_18c = (Weapon **)0x0;
  local_188 = (Weapon **)0x0;
  local_184 = (Weapon **)0x0;
  local_19c = (Weapon **)0x0;
  (**(code **)(*IAIEnvironment::instance + 0x28))
            (IAIEnvironment::instance,&local_18c,param_1,local_1f8);
  local_1d0 = 0.0;
  if (local_18c == local_188) {
    piVar7 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                              (IAIMain::instance,param_3,&local_18c,&local_18c);
    iVar11 = *piVar7;
    uVar18 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar11 = (**(code **)(iVar11 + 0x7c))(piVar7,uVar18);
    local_200 = (int *)0x0;
    if (iVar11 == -1) {
      iVar24 = *piVar7;
      uVar18 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar24 = (**(code **)(iVar24 + 0x78))(piVar7,uVar18);
      uVar18 = extraout_ECX_02;
      if (iVar24 == -1) goto LAB_0858c2ae;
    }
    else {
LAB_0858c2ae:
      this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      local_200 = (int *)AIStrategicObjectManager::getStrategicObject(this,iVar11);
      uVar18 = extraout_ECX_01;
    }
    if (local_200 != (int *)0x0) {
      pfVar9 = (float *)(**(code **)(*local_200 + 0xc))(local_200,param_3,uVar18,uVar18);
      fVar21 = pfVar9[1];
      fVar1 = *pfVar9;
      local_17c = (Weapon **)0x0;
      local_178 = 0.0;
      local_174 = 0.0;
      piVar7 = local_200;
      local_1b8 = (int *)local_200[0x46];
      while (local_1b8 != (int *)local_200[0x47]) {
        piVar25 = (int *)*local_1b8;
        if (piVar25[param_3 + 0x1c] != 0) {
          pfVar9 = (float *)(**(code **)(*piVar25 + 0xc))(piVar25,param_3,piVar7,piVar7);
          local_1a4 = (Weapon **)(*pfVar9 - fVar1);
          local_1a0 = pfVar9[1] - fVar21;
          local_16c = local_1a4;
          local_168 = local_1a0;
          ref2::vec2ToVec3XZ((Vec2 *)&local_1a4,(Vec3 *)&local_17c);
          iVar11 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                             ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_17c);
          if (iVar11 == 0) {
            piVar7 = *(int **)(*(int *)(local_1e0 + 4) + 0x20);
            pAVar16 = (AIObjectControlInfo *)
                      (**(code **)(*piVar7 + 0x98))(piVar7,5,local_1e0,local_1e0);
            cVar6 = AIObjectControlInfo::validateCameraDirection(pAVar16,(Vec3 *)&local_17c);
            if (cVar6 != '\0') {
              local_1e5 = false;
            }
          }
        }
        piVar7 = local_1b8 + 1;
        local_1b8 = piVar7;
      }
    }
    if (!local_1e5) {
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                ((uint *)local_18c,(int)local_184 - (int)local_18c >> 2);
      return (longdouble)_DAT_08679588;
    }
  }
  else {
    ppWVar22 = local_188;
    for (local_19c = local_18c; local_19c != ppWVar22; local_19c = local_19c + 1) {
      uVar13 = (uint)*local_19c & 0xffff;
      if ((uVar13 == 0) ||
         (iVar11 = *informationManager + uVar13 * 8,
         (uint)*(ushort *)(iVar11 + -2) != (uint)*local_19c >> 0x10)) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = *(int **)(iVar11 + -8);
      }
      if (piVar7 != (int *)0x0) {
        iVar11 = 0;
        if (piVar7 != (int *)0xffffffdc) {
          iVar11 = piVar7[0xc];
        }
        cVar6 = (**(code **)(*(int *)piVar7[8] + 0x6c))((int *)piVar7[8]);
        piVar25 = informationManager;
        if (cVar6 == '\0') {
          iVar24 = (**(code **)(*(int *)piVar7[8] + 0x8c))((int *)piVar7[8]);
          if (iVar24 == 0) {
            uVar13 = 0xffffffff;
          }
          else {
            piVar12 = (int *)(**(code **)(*(int *)piVar7[8] + 0x8c))((int *)piVar7[8]);
            uVar13 = (**(code **)(*piVar12 + 0x58))(piVar12,param_3);
          }
          if (((uVar13 & 0xffff) == 0) ||
             (iVar24 = *piVar25 + (uVar13 & 0xffff) * 8,
             (uint)*(ushort *)(iVar24 + -2) != uVar13 >> 0x10)) {
            iVar24 = 0;
          }
          else {
            iVar24 = *(int *)(iVar24 + -8);
          }
          piVar25 = (int *)0x0;
          if (iVar24 != -0x24) {
            piVar25 = *(int **)(iVar24 + 0x24);
          }
        }
        else {
          piVar25 = (int *)0x0;
          if (piVar7 != (int *)0xffffffdc) {
            piVar25 = (int *)piVar7[9];
          }
        }
        ppWVar22 = local_188;
        if ((iVar11 != 0) && (piVar25 != (int *)0x0)) {
          bVar3 = false;
          pfVar15 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7);
          local_17c = (Weapon **)(*pfVar15 - *pfVar9);
          local_178 = pfVar15[1] - pfVar9[1];
          local_174 = pfVar15[2] - pfVar9[2];
          local_16c = local_17c;
          local_168 = local_178;
          local_164 = local_174;
          local_15c = local_17c;
          local_158 = local_178;
          local_154 = local_174;
          iVar24 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                             ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_17c);
          if (iVar24 == 0) {
            piVar7 = *(int **)(*(int *)(local_1e0 + 4) + 0x20);
            pAVar16 = (AIObjectControlInfo *)
                      (**(code **)(*piVar7 + 0x98))(piVar7,5,local_1e0,local_1e0);
            cVar6 = AIObjectControlInfo::validateCameraDirection(pAVar16,(Vec3 *)&local_17c);
            if (cVar6 != '\0') {
              bVar3 = true;
            }
          }
          if ((!bVar3) ||
             (iVar24 = (**(code **)(*piVar25 + 0x40))(piVar25), 0.0 <= afStack_4c[iVar24])) {
            iVar24 = (**(code **)(*piVar25 + 0x40))(piVar25);
            fVar21 = afStack_4c[iVar24];
            ppWVar22 = local_188;
            if ((byte)(0.0 < fVar21 | (byte)((ushort)((ushort)NAN(fVar21) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar21 == 0.0) << 0xe) >> 8)) == 0x40) {
              if (cVar4 == '\0') {
                local_210 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
              }
              else {
                local_210 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
                fVar21 = *(float *)(*(int *)(iVar11 + 8) + local_1c8 * 4);
                if (local_210 < fVar21) {
                  local_210 = fVar21;
                }
              }
              if (local_1d0 < local_210) goto LAB_0858c0e2;
            }
          }
          else if (cVar4 == '\0') {
            local_1d0 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
            ppWVar22 = local_188;
          }
          else {
            fVar21 = *(float *)(*(int *)(iVar11 + 8) + iVar10 * 4);
            local_210 = *(float *)(*(int *)(iVar11 + 8) + local_1c8 * 4);
            if (local_210 <= fVar21) {
              local_210 = fVar21;
            }
LAB_0858c0e2:
            ppWVar22 = local_188;
            local_1d0 = local_210;
          }
        }
      }
    }
  }
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            ((uint *)local_18c,(int)local_184 - (int)local_18c >> 2);
LAB_0858b9d8:
  lVar30 = (longdouble)0;
  iVar11 = 0;
  lVar29 = lVar30;
  lVar28 = lVar30;
  if (0 < iVar8) {
    do {
      lVar27 = (longdouble)afStack_4c[iVar11] * (longdouble)afStack_4c[iVar11];
      if (lVar28 < lVar27) {
        lVar28 = lVar27;
      }
      local_210 = (float)lVar28;
      lVar28 = (longdouble)local_210;
      if (lVar30 < (longdouble)param_5[iVar11]) {
        if (lVar29 < lVar27) {
          lVar29 = lVar27;
        }
        local_210 = (float)lVar29;
        lVar29 = (longdouble)local_210;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar8);
  }
  if (lVar29 <= lVar30) {
    lVar29 = lVar28 * (longdouble)_DAT_086648e8;
  }
  else if (cVar4 == '\0') {
    lVar29 = lVar29 - (longdouble)param_4[iVar10];
  }
  else {
    lVar30 = (longdouble)param_4[local_1c8];
    if (lVar30 <= (longdouble)param_4[iVar10]) {
      lVar30 = (longdouble)param_4[iVar10];
    }
    lVar29 = lVar29 - lVar30;
  }
  return lVar29;
}


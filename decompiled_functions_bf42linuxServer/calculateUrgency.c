// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x085636C0


/* dice::bf::ai::BBAvoid::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBAvoid::calculateUrgency(BBAvoid *this,Bot *param_1,bool param_2,float param_3)

{
  code *pcVar1;
  void *__dest;
  void *__src;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar10;
  undefined4 extraout_ECX;
  BBAvoid *extraout_ECX_00;
  BBAvoid *extraout_ECX_01;
  BBAvoid *extraout_ECX_02;
  BBAvoid *extraout_ECX_03;
  BBAvoid *pBVar11;
  BBAvoid *extraout_ECX_04;
  BBAvoid *extraout_ECX_05;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  int *piVar17;
  ushort uVar18;
  longdouble lVar19;
  longdouble lVar20;
  int aiStackY_278 [5];
  float fStackY_264;
  undefined4 in_stack_fffffdb8;
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [12];
  float local_230;
  float local_224;
  BBAvoid *local_220;
  byte local_219;
  float local_218;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_214;
  float local_210;
  float local_20c;
  int *local_208;
  uint local_204;
  float local_200;
  int local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  uint *local_1ec;
  float local_1e8;
  undefined **local_1e4;
  float local_1e0;
  undefined **local_1dc;
  float local_1d8;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  undefined **local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_19c;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_3c;
  float local_38;
  float local_34;
  undefined **local_2c;
  float local_28;
  float local_24;
  
  if (param_2) {
    local_230 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_5c = 0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_58 = 0;
    local_54 = 0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_74 = 0.0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    piVar17 = informationManager;
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *piVar17 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = *(int **)(iVar4 + -8);
    }
    cVar2 = (**(code **)(*(int *)piVar17[8] + 0x6c))((int *)piVar17[8]);
    if (cVar2 == '\0') {
      uVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      iVar4 = (**(code **)(*(int *)piVar17[8] + 0x8c))((int *)piVar17[8]);
      if (iVar4 == 0) {
        local_204 = 0xffffffff;
      }
      else {
        piVar16 = (int *)(**(code **)(*(int *)piVar17[8] + 0x8c))((int *)piVar17[8]);
        local_204 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
      }
    }
    else {
      local_204 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    }
    (**(code **)(*(int *)piVar17[8] + 0x3c))((int *)piVar17[8]);
    local_1f0 = 0.0;
    local_1f8 = 0.0;
    local_208 = (int *)0x0;
    if (piVar17 != (int *)0xffffffdc) {
      local_208 = (int *)piVar17[0xb];
    }
    piVar16 = (int *)0x0;
    if (piVar17 != (int *)0xffffffdc) {
      piVar16 = (int *)piVar17[9];
    }
    local_1cc = 0.0;
    local_1c8 = 0.0;
    local_1c4 = 0.0;
    pfVar6 = (float *)(**(code **)(*piVar17 + 0x28))(piVar17);
    (**(code **)(*piVar16 + 0x2c))(&local_1bc,piVar16);
    local_1cc = *pfVar6 * (float)local_1bc + pfVar6[4] * local_1b8 + pfVar6[8] * local_1b4;
    local_1c8 = pfVar6[1] * (float)local_1bc + pfVar6[5] * local_1b8 + pfVar6[9] * local_1b4;
    local_1c4 = (float)local_1bc * pfVar6[2] + local_1b8 * pfVar6[6] + local_1b4 * pfVar6[10];
    pfVar6 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
    local_1bc = (undefined **)(local_1cc + *pfVar6);
    local_1b8 = local_1c8 + pfVar6[1];
    local_1b4 = local_1c4 + pfVar6[2];
    local_2c = local_1bc;
    local_28 = local_1b8;
    local_24 = local_1b4;
    lVar19 = (longdouble)(**(code **)(*piVar16 + 0x30))(piVar16);
    local_200 = (float)lVar19;
    pfVar6 = (float *)(**(code **)(*local_208 + 0x14))(local_208);
    local_3c = *pfVar6;
    local_38 = pfVar6[1];
    local_34 = pfVar6[2];
    local_20c = SQRT(local_34 * local_34 + local_38 * local_38 + local_3c * local_3c);
    iVar4 = (**(code **)(**(int **)(local_208[1] + 0x20) + 0x98))(*(int **)(local_208[1] + 0x20),2);
    local_210 = *(float *)(*(int *)(iVar4 + 0x14) + 0x2c);
    local_214 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x28);
    __dest = *(void **)(this + 0x28);
    local_1d0 = 0;
    if (*(int *)(this + 0x2c) - (int)__dest >> 2 == 0) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
                (local_214,*(undefined4 *)(this + 0x2c),0,&local_1d0);
    }
    else {
      __src = *(void **)(this + 0x2c);
      memmove(__dest,__src,0);
      *(uint *)(local_214 + 4) = *(int *)(local_214 + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
    }
    piVar16 = IAIEnvironment::instance;
    puVar14 = auStack_240;
    local_1dc = local_2c;
    local_1d8 = local_24;
    local_1bc = &PTR_includeInformation_0870cf38;
    iVar4 = *IAIEnvironment::instance;
    uVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1,local_24,1,local_24);
    piVar16 = (int *)(**(code **)(iVar4 + 0xdc))(piVar16,uVar7);
    local_218 = local_210 * local_20c + local_200;
    (**(code **)(*piVar16 + 0x14))(piVar16,&local_1dc,local_218,local_214,&local_1bc);
    local_1e4 = local_2c;
    local_1e0 = local_24;
    piVar16 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
    (**(code **)(*piVar16 + 0x14))(piVar16,&local_1e4,local_218,local_214,&local_1bc);
    local_219 = (byte)((uint)piVar17[1] >> 0x16) & 1;
    local_1fc = ((piVar17[1] & 0x10U) != 0) + 2;
    local_220 = (BBAvoid *)(**(code **)(*(int *)param_1 + 0x198))(param_1);
    if ((((uint)local_220 & 0xffff) == 0) ||
       (iVar4 = *informationManager + ((uint)local_220 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != (uint)local_220 >> 0x10)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + -8);
    }
    if ((iVar4 != 0) &&
       (cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x6c))(*(int **)(iVar4 + 0x20)),
       cVar2 == '\0')) {
      uVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      iVar8 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
      if (iVar8 == 0) {
        local_220 = (BBAvoid *)0xffffffff;
      }
      else {
        piVar17 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
        local_220 = (BBAvoid *)(**(code **)(*piVar17 + 0x58))(piVar17,uVar7);
      }
    }
    local_1ec = *(uint **)(this + 0x28);
    puVar12 = *(uint **)(this + 0x2c);
    pBVar11 = this;
    puVar13 = auStack_240;
    if (local_1ec != puVar12) {
      do {
        uVar5 = *local_1ec & 0xffff;
        pBVar11 = (BBAvoid *)0x0;
        if ((uVar5 == 0) ||
           (pBVar11 = (BBAvoid *)(*informationManager + uVar5 * 8),
           (uint)*(ushort *)(pBVar11 + -2) != *local_1ec >> 0x10)) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17 = *(int **)(pBVar11 + -8);
        }
        puVar14 = puVar13;
        if (piVar17 != (int *)0x0) {
          iVar4 = *(int *)piVar17[8];
          *(int **)(puVar13 + -0x10) = (int *)piVar17[8];
          pcVar1 = *(code **)(iVar4 + 0xb8);
          *(undefined4 *)(puVar13 + -0x14) = 0x8563bd9;
          cVar2 = (*pcVar1)();
          if (cVar2 == '\0') {
LAB_08563c34:
            iVar4 = *(int *)piVar17[8];
            *(int **)(puVar13 + -0x10) = (int *)piVar17[8];
            pcVar1 = *(code **)(iVar4 + 0x6c);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563c40;
            cVar2 = (*pcVar1)();
            if (cVar2 == '\0') {
              iVar4 = *(int *)param_1;
              *(Bot **)(puVar13 + -0x10) = param_1;
              pcVar1 = *(code **)(iVar4 + 0xd8);
              *(undefined4 *)(puVar13 + -0x14) = 0x856422f;
              uVar7 = (*pcVar1)();
              iVar4 = *(int *)piVar17[8];
              *(int **)(puVar13 + -0x10) = (int *)piVar17[8];
              pcVar1 = *(code **)(iVar4 + 0x8c);
              *(undefined4 *)(puVar13 + -0x14) = 0x856423f;
              iVar4 = (*pcVar1)();
              if (iVar4 == 0) {
                uVar5 = 0xffffffff;
                pBVar11 = extraout_ECX_04;
              }
              else {
                iVar4 = *(int *)piVar17[8];
                *(int **)(puVar13 + -0x10) = (int *)piVar17[8];
                pcVar1 = *(code **)(iVar4 + 0x8c);
                *(undefined4 *)(puVar13 + -0x14) = 0x8564263;
                piVar16 = (int *)(*pcVar1)();
                iVar4 = *piVar16;
                *(undefined4 *)(puVar13 + -0xc) = uVar7;
                *(int **)(puVar13 + -0x10) = piVar16;
                pcVar1 = *(code **)(iVar4 + 0x58);
                *(undefined4 *)(puVar13 + -0x14) = 0x856426c;
                uVar5 = (*pcVar1)();
                pBVar11 = extraout_ECX_05;
              }
            }
            else {
              uVar5 = *local_1ec;
              pBVar11 = extraout_ECX_00;
            }
            piVar16 = (int *)0x0;
            if (piVar17 != (int *)0xffffffdc) {
              piVar16 = (int *)piVar17[9];
            }
            if (piVar16 == (int *)0x0) {
LAB_08564210:
              puVar12 = *(uint **)(this + 0x2c);
              goto LAB_0856402d;
            }
            if (local_204 == uVar5) {
LAB_08564200:
              puVar12 = *(uint **)(this + 0x2c);
              pBVar11 = this;
              goto LAB_0856402d;
            }
            pBVar11 = local_220;
            if ((BBAvoid *)*local_1ec == local_220) goto LAB_08564210;
            if ((local_219 != 0) && (((uint)piVar17[1] >> 0x16 & 1) != 0)) goto LAB_08564200;
            local_1ac = 0.0;
            local_1a8 = 0.0;
            local_1a4 = 0.0;
            iVar4 = *piVar17;
            *(int **)(puVar13 + -0x10) = piVar17;
            pcVar1 = *(code **)(iVar4 + 0x28);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563cc0;
            pfVar6 = (float *)(*pcVar1)();
            iVar4 = *piVar16;
            *(int **)(puVar13 + -0xc) = piVar16;
            *(float **)(puVar13 + -0x10) = &local_19c;
            pcVar1 = *(code **)(iVar4 + 0x2c);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563cd1;
            (*pcVar1)();
            local_1ac = *pfVar6 * local_19c + pfVar6[4] * local_198 + pfVar6[8] * local_194;
            local_1a8 = pfVar6[1] * local_19c + pfVar6[5] * local_198 + pfVar6[9] * local_194;
            local_1a4 = local_19c * pfVar6[2] + local_198 * pfVar6[6] + local_194 * pfVar6[10];
            iVar4 = *piVar17;
            *(int **)(puVar13 + -0x14) = piVar17;
            pcVar1 = *(code **)(iVar4 + 0x1c);
            *(undefined4 *)(puVar13 + -0x18) = 0x8563d47;
            pfVar6 = (float *)(*pcVar1)();
            local_19c = local_1ac + *pfVar6;
            local_198 = local_1a8 + pfVar6[1];
            local_194 = local_1a4 + pfVar6[2];
            local_18c = local_19c - (float)local_2c;
            local_188 = local_198 - local_28;
            local_184 = local_194 - local_24;
            local_17c = local_18c;
            local_178 = local_188;
            local_174 = local_184;
            local_6c = local_18c;
            local_68 = local_188;
            local_64 = local_184;
            if (((uint)piVar17[4] >> 2 & 1) == 0) {
              local_230 = 0.0;
              local_7c = 0.0;
              local_78 = 0.0;
              local_224 = 0.0;
            }
            else {
              piVar9 = (int *)0x0;
              if (piVar17 != (int *)0xffffffdc) {
                piVar9 = (int *)piVar17[0xb];
              }
              iVar4 = *piVar9;
              *(int **)(puVar13 + -0x14) = piVar9;
              pcVar1 = *(code **)(iVar4 + 0x14);
              *(undefined4 *)(puVar13 + -0x18) = 0x8563e26;
              pfVar6 = (float *)(*pcVar1)();
              local_7c = *pfVar6;
              local_78 = pfVar6[1];
              local_230 = pfVar6[2];
              local_224 = SQRT(local_230 * local_230 + local_78 * local_78 + local_7c * local_7c);
            }
            local_78 = local_78 - local_38;
            local_7c = local_7c - local_3c;
            local_230 = local_230 - local_34;
            iVar4 = *piVar16;
            *(int **)(puVar13 + -0x14) = piVar16;
            pcVar1 = *(code **)(iVar4 + 0x30);
            *(undefined4 *)(puVar13 + -0x18) = 0x8563ed5;
            local_74 = local_230;
            lVar19 = (longdouble)(*pcVar1)();
            *(float **)(puVar13 + -0x18) = &local_1e8;
            *(undefined4 **)(puVar13 + -0x1c) = &local_8c;
            *(float *)(puVar13 + -0x20) = (float)(lVar19 + (longdouble)local_200);
            *(float *)(puVar13 + -0x24) = local_210;
            *(int *)(puVar13 + -0x28) = local_1fc;
            *(float **)(puVar13 + -0x2c) = &local_7c;
            *(float **)(puVar13 + -0x30) = &local_6c;
            *(BBAvoid **)(puVar13 + -0x34) = this;
            *(undefined4 *)(puVar13 + -0x38) = 0x8563f08;
            lVar20 = (longdouble)
                     collisionPredicted(*(BBAvoid **)(puVar13 + -0x34),*(Vec3 **)(puVar13 + -0x30),
                                        *(Vec3 **)(puVar13 + -0x2c),*(int *)(puVar13 + -0x28),
                                        *(float *)(puVar13 + -0x24),*(float *)(puVar13 + -0x20),
                                        *(Vec3 **)(puVar13 + -0x1c),*(float **)(puVar13 + -0x18));
            puVar14 = puVar13 + -4;
            lVar19 = (longdouble)0;
            local_1f4 = (float)lVar20;
            if (lVar20 <= lVar19) {
              puVar12 = *(uint **)(this + 0x2c);
              pBVar11 = extraout_ECX_01;
              goto LAB_0856402d;
            }
            lVar20 = (longdouble)local_1e8;
            uVar18 = (ushort)(lVar20 < lVar19) << 8 | (ushort)(NAN(lVar20) || NAN(lVar19)) << 10 |
                     (ushort)(lVar20 == lVar19) << 0xe;
            uVar7 = CONCAT22(extraout_var,uVar18);
            if ((char)(uVar18 >> 8) == '@') {
LAB_08563f59:
              *(undefined4 *)(puVar13 + -8) = uVar7;
              *(uint *)(puVar13 + -0xc) = *local_1ec;
              *(Bot **)(puVar13 + -0x10) = param_1;
              *(BBAvoid **)(puVar13 + -0x14) = this;
              *(undefined4 *)(puVar13 + -0x18) = 0x8563f70;
              addSlowMovingPathfindingObstacle
                        (*(BBAvoid **)(puVar13 + -0x14),*(Bot **)(puVar13 + -0x10),
                         *(uint *)(puVar13 + -0xc));
            }
            else {
              iVar4 = *IAIPathfindingSetup::instance;
              *(int **)(puVar13 + -0x14) = IAIPathfindingSetup::instance;
              pcVar1 = *(code **)(iVar4 + 0x8c);
              *(undefined4 *)(puVar13 + -0x18) = 0x8563f45;
              lVar19 = (longdouble)(*pcVar1)();
              lVar20 = (longdouble)local_224;
              uVar18 = (ushort)(lVar19 < lVar20) << 8 | (ushort)(NAN(lVar19) || NAN(lVar20)) << 10 |
                       (ushort)(lVar19 == lVar20) << 0xe;
              uVar7 = CONCAT22(extraout_var_00,uVar18);
              if ((char)(uVar18 >> 8) == '\0') goto LAB_08563f59;
            }
            puVar14 = puVar13 + -4;
            puVar15 = puVar13 + -4;
            iVar4 = *IAIPathfindingSetup::instance;
            *(int **)(puVar13 + -0x14) = IAIPathfindingSetup::instance;
            pcVar1 = *(code **)(iVar4 + 0x8c);
            *(undefined4 *)(puVar13 + -0x18) = 0x8563f84;
            lVar19 = (longdouble)(*pcVar1)();
            pBVar11 = extraout_ECX_02;
            if (lVar19 <= (longdouble)local_224) {
              piVar16 = (int *)0x0;
              if (piVar17 != (int *)0xffffffdc) {
                piVar16 = (int *)piVar17[9];
              }
              iVar4 = *piVar16;
              *(int **)(puVar13 + -0x14) = piVar16;
              pcVar1 = *(code **)(iVar4 + 0x48);
              *(undefined4 *)(puVar13 + -0x18) = 0x8563fad;
              lVar19 = (longdouble)(*pcVar1)();
              lVar19 = ((lVar19 * SQRT((longdouble)local_74 * (longdouble)local_74 +
                                       (longdouble)local_78 * (longdouble)local_78 +
                                       (longdouble)local_7c * (longdouble)local_7c)) /
                       SQRT((longdouble)local_64 * (longdouble)local_64 +
                            (longdouble)local_6c * (longdouble)local_6c +
                            (longdouble)local_68 * (longdouble)local_68)) * (longdouble)local_1f4;
              local_1f4 = (float)lVar19;
              local_1f0 = (float)((longdouble)local_1f0 + lVar19);
              if (lVar19 <= (longdouble)local_1f8) goto LAB_08564021;
              local_1f8 = (float)lVar19;
              iVar4 = *(int *)param_1;
              *(Bot **)(puVar13 + -0x14) = param_1;
              pcVar1 = *(code **)(iVar4 + 0xe0);
              *(undefined4 *)(puVar13 + -0x18) = 0x8564180;
              iVar4 = (*pcVar1)();
              *(uint *)(*(int *)(this + 8) + iVar4 * 4) = *local_1ec;
              iVar4 = **(int **)(this + 0xc);
              *(float *)(puVar13 + -0x10) = local_1e8;
              *(float **)(puVar13 + -0x14) = &local_7c;
              *(uint *)(puVar13 + -0x18) = *local_1ec;
              *(undefined4 **)(puVar13 + -0x1c) = &local_8c;
              *(Bot **)(puVar13 + -0x20) = param_1;
              *(undefined4 *)(puVar13 + -0x24) = *(undefined4 *)(this + 0xc);
              pcVar1 = *(code **)(iVar4 + 0x18);
              *(undefined4 *)(puVar13 + -0x28) = 0x85641bb;
              (*pcVar1)();
              pBVar11 = extraout_ECX_03;
            }
            puVar12 = *(uint **)(this + 0x2c);
          }
          else {
            iVar4 = *(int *)param_1;
            *(Bot **)(puVar13 + -0x10) = param_1;
            pcVar1 = *(code **)(iVar4 + 0xd8);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563bef;
            uVar7 = (*pcVar1)();
            iVar4 = *(int *)piVar17[8];
            *(int **)(puVar13 + -0x10) = (int *)piVar17[8];
            pcVar1 = *(code **)(iVar4 + 0xbc);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563bff;
            piVar16 = (int *)(*pcVar1)();
            if (piVar16 == (int *)0x0) {
              iVar4 = -1;
            }
            else {
              *(undefined4 *)(puVar13 + -4) = extraout_ECX;
              *(undefined4 *)(puVar13 + -8) = extraout_ECX;
              iVar4 = *piVar16;
              *(undefined4 *)(puVar13 + -0xc) = uVar7;
              *(int **)(puVar13 + -0x10) = piVar16;
              pcVar1 = *(code **)(iVar4 + 0x58);
              *(undefined4 *)(puVar13 + -0x14) = 0x8563c15;
              iVar4 = (*pcVar1)();
            }
            iVar8 = *(int *)param_1;
            *(Bot **)(puVar13 + -0x10) = param_1;
            pcVar1 = *(code **)(iVar8 + 0xd0);
            *(undefined4 *)(puVar13 + -0x14) = 0x8563c29;
            iVar8 = (*pcVar1)();
            puVar15 = puVar13;
            if (iVar4 != iVar8) goto LAB_08563c34;
LAB_08564021:
            puVar12 = *(uint **)(this + 0x2c);
            pBVar11 = this;
            puVar14 = puVar15;
          }
        }
LAB_0856402d:
        local_1ec = local_1ec + 1;
        puVar13 = puVar14;
      } while (local_1ec != puVar12);
    }
    if ((byte)(local_1f0 < 0.0 | (byte)((ushort)((ushort)NAN(local_1f0) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_1f0 == 0.0) << 0xe) >> 8)) == 0x40) {
      *(uint **)(puVar14 + -4) = puVar12;
      *(uint **)(puVar14 + -8) = puVar12;
      iVar4 = **(int **)(this + 0xc);
      *(Bot **)(puVar14 + -0xc) = param_1;
      *(undefined4 *)(puVar14 + -0x10) = *(undefined4 *)(this + 0xc);
      pcVar1 = *(code **)(iVar4 + 4);
      *(undefined4 *)(puVar14 + -0x14) = 0x856406b;
      uVar3 = (*pcVar1)();
      iVar4 = *(int *)param_1;
      *(Bot **)(puVar14 + -0x10) = param_1;
      pcVar1 = *(code **)(iVar4 + 0xe0);
      *(undefined4 *)(puVar14 + -0x14) = 0x856407b;
      iVar4 = (*pcVar1)();
      *(undefined1 *)(iVar4 + *(int *)(this + 0x1c)) = uVar3;
      iVar4 = **(int **)(this + 0xc);
      *(Bot **)(puVar14 + -0xc) = param_1;
      *(undefined4 *)(puVar14 + -0x10) = *(undefined4 *)(this + 0xc);
      pcVar1 = *(code **)(iVar4 + 8);
      *(undefined4 *)(puVar14 + -0x14) = 0x8564096;
      (*pcVar1)();
      iVar4 = *(int *)param_1;
      *(Bot **)(puVar14 + -0x10) = param_1;
      pcVar1 = *(code **)(iVar4 + 0xe0);
      *(undefined4 *)(puVar14 + -0x14) = 0x85640a4;
      iVar4 = (*pcVar1)();
      *(undefined4 *)(*(int *)(this + 0x14) + iVar4 * 4) = 0;
      return (longdouble)0;
    }
    *(BBAvoid **)(puVar14 + -4) = pBVar11;
    *(BBAvoid **)(puVar14 + -8) = pBVar11;
    iVar4 = *(int *)param_1;
    *(uint *)(puVar14 + -0xc) = (uint)(byte)this[4];
    *(Bot **)(puVar14 + -0x10) = param_1;
    pcVar1 = *(code **)(iVar4 + 0x74);
    *(undefined4 *)(puVar14 + -0x14) = 0x85640cf;
    cVar2 = (*pcVar1)();
    if (cVar2 != '\0') {
      iVar4 = *(int *)param_1;
      *(Bot **)(puVar14 + -0x10) = param_1;
      pcVar1 = *(code **)(iVar4 + 0x70);
      *(undefined4 *)(puVar14 + -0x14) = 0x856413e;
      cVar2 = (*pcVar1)();
      if (cVar2 != '\0') {
        iVar4 = *(int *)param_1;
        *(Bot **)(puVar14 + -0x10) = param_1;
        pcVar1 = *(code **)(iVar4 + 0xe4);
        *(undefined4 *)(puVar14 + -0x14) = 0x8564154;
        iVar4 = (*pcVar1)();
        local_1f0 = local_1f0 * *(float *)(iVar4 + 8);
      }
    }
    iVar4 = *(int *)param_1;
    *(Bot **)(puVar14 + -0x10) = param_1;
    pcVar1 = *(code **)(iVar4 + 0xe0);
    *(undefined4 *)(puVar14 + -0x14) = 0x85640e5;
    iVar4 = (*pcVar1)();
    *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = param_3 * local_1f0;
    iVar4 = *(int *)param_1;
    *(Bot **)(puVar14 + -0x10) = param_1;
    pcVar1 = *(code **)(iVar4 + 0xe0);
    *(undefined4 *)(puVar14 + -0x14) = 0x8564105;
    iVar10 = (*pcVar1)();
    iVar4 = *(int *)param_1;
    iVar8 = *(int *)(this + 0x1c);
    *(Bot **)(puVar14 + -0x10) = param_1;
    pcVar1 = *(code **)(iVar4 + 0xe0);
    *(undefined4 *)(puVar14 + -0x14) = 0x856411b;
    iVar4 = (*pcVar1)();
    *(bool *)(iVar10 + iVar8) = *(int *)(*(int *)(this + 8) + iVar4 * 4) == 0;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar4 + *(int *)(this + 0x1c)) = 0;
    cVar2 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    puVar14 = auStack_23c;
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(this + 0xc) + 8))
                (*(undefined4 *)(this + 0xc),param_1,in_stack_fffffdb8);
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = (float)(longdouble)0;
      return (longdouble)0;
    }
  }
  iVar4 = *(int *)param_1;
  *(Bot **)(puVar14 + -0x10) = param_1;
  pcVar1 = *(code **)(iVar4 + 0xe0);
  *(undefined4 *)(puVar14 + -0x14) = 0x856374f;
  iVar4 = (*pcVar1)();
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar4 * 4);
}


// Original: objectClipAndRender
// Cleaned: objectClipAndRender
// Address: 0x08603010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::objectClipAndRender(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float*, int, dice::bf::ai::Brush const*, bool, int) */

void dice::bf::ai::LocalMap::objectClipAndRender
               (IObject *param_1,IObject *param_2,float *param_3,int param_4,Brush *param_5,
               bool param_6,int param_7)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  Vec3 *pVVar9;
  undefined4 uVar10;
  string *psVar11;
  uint uVar12;
  BaseVector3 *pBVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  size_t __n;
  AIObjectCover *this;
  uint uVar19;
  BaseVector3 *pBVar20;
  BaseVector3 *extraout_ECX;
  BaseVector3 *pBVar21;
  BaseVector3 *extraout_ECX_00;
  BaseVector3 *extraout_ECX_01;
  BaseVector3 *extraout_ECX_02;
  BaseVector3 *extraout_ECX_03;
  BaseVector3 *extraout_ECX_04;
  undefined4 extraout_ECX_05;
  Vec3 *pVVar22;
  Vec3 *pVVar23;
  BaseVector3 *pBVar24;
  undefined3 in_stack_00000019;
  IObject **in_stack_fffffcbc;
  string *psVar25;
  IObject *pIVar26;
  Vec3 *pVVar27;
  IObject *pIVar28;
  float *local_334;
  float local_330;
  int local_320;
  int local_31c;
  int local_314;
  uint local_30c;
  BaseVector3 *local_308;
  int local_300;
  uint local_2fc;
  uint local_2f4;
  int local_2f0;
  int local_2ec;
  uint local_2e8;
  BaseVector3 *local_2e0;
  IObject *local_2c0;
  Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> local_2bc [4];
  Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> local_2b8 [4];
  Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> local_2b4 [4];
  int *local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_29c;
  float local_298;
  BaseVector3 *local_294;
  float local_28c;
  float local_288;
  float local_284;
  float local_27c;
  float local_278;
  float local_274;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  BaseVector3 *local_168;
  float local_164;
  BaseVector3 *local_15c;
  BaseVector3 *local_158;
  BaseVector3 *local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c [4];
  float local_11c;
  float local_118;
  float local_114;
  BaseVector3 *local_110;
  float local_10c;
  float local_108;
  float local_104;
  BaseVector3 *local_100;
  float local_fc;
  int local_ec;
  float local_e8;
  float local_e4;
  string *local_e0;
  undefined1 local_dc;
  undefined4 local_d4;
  float local_cc;
  BaseVector3 *local_c8;
  BaseVector3 *local_c4;
  float local_bc;
  float local_b8;
  BaseVector3 *local_b4;
  BaseVector3 *local_ac;
  BaseVector3 *local_a8;
  BaseVector3 *local_a4;
  float local_9c;
  float local_98;
  BaseVector3 *local_94;
  float local_8c;
  float local_88;
  BaseVector3 *local_84;
  float local_7c;
  BaseVector3 *local_78;
  float local_74;
  float local_6c;
  BaseVector3 *local_68;
  float local_64;
  float local_5c;
  float local_58;
  BaseVector3 *local_54;
  float local_4c;
  float local_48;
  BaseVector3 *local_44;
  float local_3c;
  undefined4 local_38;
  float local_34;
  int local_2c [7];
  
  uVar7 = ref2::world::getGeometry((world *)param_2,(IObject *)0x0,in_stack_fffffcbc);
  piVar8 = (int *)ref2::world::getCollisionMesh((world *)param_2,(IObject *)0x0,in_stack_fffffcbc);
  if (piVar8 == (int *)0x0) {
    return;
  }
  pVVar9 = (Vec3 *)(**(code **)(*piVar8 + 0x14))(piVar8);
  uVar10 = (**(code **)(*piVar8 + 0x10))(piVar8);
  if (pVVar9 != (Vec3 *)0x0) {
    (**(code **)(*piVar8 + 0xc))(piVar8,(BaseVector3 *)(pVVar9 + -1),uVar10,uVar10);
  }
  psVar11 = (string *)(**(code **)(**(int **)(param_2 + 0x4c) + 0x14))(*(int **)(param_2 + 0x4c));
  std::string::string((string *)local_2c,psVar11);
  uVar12 = (**(code **)(*piVar8 + 0x20))(piVar8);
  pBVar13 = (BaseVector3 *)(**(code **)(*piVar8 + 0x18))(piVar8);
  iVar14 = (**(code **)(*piVar8 + 0x24))(piVar8);
  pfVar15 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
  if (pVVar9 != (Vec3 *)0x0) {
    (**(code **)(*piVar8 + 0xc))(piVar8,uVar10,pfVar15,pfVar15);
  }
  if ((pBVar13 != (BaseVector3 *)0x0) && (uVar12 != 0)) {
    iVar16 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
    local_3c = *(float *)(iVar16 + 0x30);
    local_38 = *(undefined4 *)(iVar16 + 0x34);
    local_34 = *(float *)(iVar16 + 0x38);
    if ((0.0 <= local_3c) &&
       (((local_3c < (float)MapPos::mSizeX && (0.0 <= local_34)) &&
        (local_34 < (float)MapPos::mSizeZ)))) {
      local_2e0 = (BaseVector3 *)0x0;
      if (IAIMeshLoader::instance != (int *)0x0) {
        local_2e0 = (BaseVector3 *)
                    (**(code **)(*IAIMeshLoader::instance + 8))
                              (IAIMeshLoader::instance,uVar7,piVar8,piVar8);
      }
      pfVar17 = (float *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
      if (local_2e0 == (BaseVector3 *)0x0) {
        local_2e8 = 0;
        local_2ec = 0;
        local_2f0 = 0;
      }
      else {
        local_2e8 = (**(code **)(*(int *)local_2e0 + 0x20))(local_2e0);
        local_2ec = (**(code **)(*(int *)local_2e0 + 0x24))(local_2e0);
        local_2f0 = (**(code **)(*(int *)local_2e0 + 0x1c))(local_2e0);
      }
      pfVar18 = local_12c;
      local_17c = 0.0;
      local_178 = 0.0;
      local_174 = 0.0;
      local_16c = 0.0;
      local_168 = (BaseVector3 *)0x0;
      local_164 = 0.0;
      iVar16 = 2;
      do {
        iVar16 = iVar16 + -1;
        *pfVar18 = 0.0;
        pfVar18[1] = 0.0;
        pfVar18[2] = 0.0;
        pfVar18 = pfVar18 + 3;
      } while (iVar16 != -1);
      local_108 = 0.0;
      pVVar23 = (Vec3 *)0x1;
      local_104 = 0.0;
      local_100 = (BaseVector3 *)0x0;
      local_15c = (BaseVector3 *)0x0;
      local_158 = (BaseVector3 *)0x0;
      local_154 = (BaseVector3 *)0x0;
      local_14c = *pfVar15;
      local_148 = pfVar15[1];
      local_144 = pfVar15[2];
      local_13c = local_14c;
      local_138 = local_148;
      local_134 = local_144;
      if ((BaseVector3 *)0x1 < pBVar13) {
        pVVar9 = (Vec3 *)&local_13c;
        pfVar18 = pfVar15;
        do {
          local_334 = pfVar18 + 4;
          local_330 = *local_334;
          if (local_14c < local_330) {
            local_330 = local_14c;
          }
          local_14c = local_330;
          local_330 = pfVar18[5];
          if (local_148 < local_330) {
            local_330 = local_148;
          }
          local_148 = local_330;
          local_330 = pfVar18[6];
          if (local_144 < local_330) {
            local_330 = local_144;
          }
          local_144 = local_330;
          local_330 = *local_334;
          if (local_330 <= local_13c) {
            local_330 = local_13c;
          }
          local_13c = local_330;
          local_330 = pfVar18[5];
          if (local_330 <= local_138) {
            local_330 = local_138;
          }
          local_138 = local_330;
          local_330 = pfVar18[6];
          if (local_330 <= local_134) {
            local_330 = local_134;
          }
          pVVar23 = pVVar23 + 1;
          local_134 = local_330;
          pfVar18 = local_334;
        } while (pVVar23 < pBVar13);
      }
      local_cc = local_13c - local_14c;
      local_c8 = (BaseVector3 *)(local_138 - local_148);
      pBVar20 = (BaseVector3 *)(local_134 - local_144);
      pBVar13 = (BaseVector3 *)&local_cc;
      local_dc = 1;
      local_d4 = 0;
      local_e8 = local_14c;
      local_e4 = local_144;
      pBVar21 = pBVar20;
      local_c4 = pBVar20;
      local_bc = local_cc;
      local_b8 = (float)local_c8;
      local_b4 = pBVar20;
      (anonymous_namespace)::ObjectImage::init((ObjectImage *)&local_ec,(EVP_PKEY_CTX *)pBVar13);
      local_2f4 = 0;
      if (local_2e8 != 0) {
        do {
          iVar16 = (uint)*(ushort *)(local_2ec + local_2f4 * 8) * 0x10;
          local_12c[0] = *(float *)(local_2f0 + iVar16);
          local_12c[1] = *(float *)(local_2f0 + 4 + iVar16);
          local_12c[2] = *(float *)(local_2f0 + 8 + iVar16);
          iVar16 = (uint)*(ushort *)(local_2ec + 2 + local_2f4 * 8) * 0x10;
          local_12c[3] = *(float *)(local_2f0 + iVar16);
          local_11c = *(float *)(local_2f0 + 4 + iVar16);
          local_118 = *(float *)(local_2f0 + 8 + iVar16);
          iVar16 = (uint)*(ushort *)(local_2ec + 4 + local_2f4 * 8) * 0x10;
          local_114 = *(float *)(local_2f0 + iVar16);
          local_cc = local_12c[3] - local_12c[0];
          local_110 = *(BaseVector3 **)(local_2f0 + 4 + iVar16);
          pBVar13 = (BaseVector3 *)&local_ac;
          local_10c = *(float *)(local_2f0 + 8 + iVar16);
          local_c8 = (BaseVector3 *)(local_11c - local_12c[1]);
          local_c4 = (BaseVector3 *)(local_118 - local_12c[2]);
          pBVar20 = (BaseVector3 *)&local_cc;
          local_ac = (BaseVector3 *)(local_114 - local_12c[0]);
          local_a8 = (BaseVector3 *)((float)local_110 - local_12c[1]);
          local_a4 = (BaseVector3 *)(local_10c - local_12c[2]);
          pBVar21 = (BaseVector3 *)pVVar23;
          ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((ref2 *)&local_bc,pBVar13,pBVar20);
          pVVar23 = (Vec3 *)local_158;
          local_108 = local_bc;
          local_104 = local_b8;
          local_100 = local_b4;
          fVar3 = local_bc * local_bc + local_b8 * local_b8 + (float)local_b4 * (float)local_b4;
          if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
            if (_DAT_08665f9c <= ABS(fVar3)) {
              fVar3 = 1.0 / SQRT(fVar3);
              local_108 = local_bc * fVar3;
              local_104 = local_b8 * fVar3;
              local_100 = (BaseVector3 *)(fVar3 * (float)local_b4);
            }
            else {
              local_108 = 0.0;
              local_104 = 0.0;
              local_100 = (BaseVector3 *)0x0;
            }
          }
          local_fc = -(local_12c[2] * (float)local_100 +
                      local_12c[1] * local_104 + local_12c[0] * local_108);
          if (local_158 == local_154) {
            pBVar20 = (BaseVector3 *)local_12c;
            pBVar13 = local_158;
            pBVar21 = (BaseVector3 *)pVVar9;
            std::
            vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>
            ::_M_insert_aux((vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>
                             *)&local_15c,local_158,pBVar20,pVVar9);
          }
          else {
            if (local_158 != (BaseVector3 *)0x0) {
              pVVar9 = (Vec3 *)local_12c;
              for (iVar16 = 0xd; iVar16 != 0; iVar16 = iVar16 + -1) {
                *(undefined4 *)pVVar23 = *(undefined4 *)pVVar9;
                pVVar9 = (Vec3 *)(pVVar9 + 4);
                pVVar23 = (Vec3 *)(pVVar23 + 4);
              }
            }
            local_158 = local_158 + 0x34;
          }
          local_2f4 = local_2f4 + 1;
        } while (local_2f4 < local_2e8);
      }
      local_2f4 = 0;
      local_ac = (BaseVector3 *)0x0;
      local_a8 = (BaseVector3 *)0x0;
      local_a4 = (BaseVector3 *)0x0;
      local_bc = 0.0;
      local_b8 = 0.0;
      local_b4 = (BaseVector3 *)0x0;
      local_cc = 0.0;
      local_c8 = (BaseVector3 *)0x0;
      local_c4 = (BaseVector3 *)0x0;
      if (uVar12 != 0) {
        do {
          if (*(short *)(iVar14 + 6 + local_2f4 * 8) != 99) {
            uVar19 = (uint)*(ushort *)(iVar14 + local_2f4 * 8);
            local_12c[0] = pfVar15[uVar19 * 4];
            local_12c[1] = pfVar15[uVar19 * 4 + 1];
            local_12c[2] = pfVar15[uVar19 * 4 + 2];
            uVar19 = (uint)*(ushort *)(iVar14 + 2 + local_2f4 * 8);
            local_12c[3] = pfVar15[uVar19 * 4];
            local_11c = pfVar15[uVar19 * 4 + 1];
            local_118 = pfVar15[uVar19 * 4 + 2];
            uVar19 = (uint)*(ushort *)(iVar14 + 4 + local_2f4 * 8);
            local_114 = pfVar15[uVar19 * 4];
            local_8c = local_12c[3] - local_12c[0];
            local_88 = local_11c - local_12c[1];
            local_84 = (BaseVector3 *)(local_118 - local_12c[2]);
            pBVar21 = (BaseVector3 *)pfVar15[uVar19 * 4 + 1];
            local_10c = pfVar15[uVar19 * 4 + 2];
            pBVar13 = (BaseVector3 *)&local_7c;
            pBVar20 = (BaseVector3 *)&local_8c;
            local_78 = (BaseVector3 *)((float)pBVar21 - local_12c[1]);
            local_74 = local_10c - local_12c[2];
            local_7c = local_114 - local_12c[0];
            local_110 = pBVar21;
            ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                      ((ref2 *)&local_9c,pBVar13,pBVar20);
            local_108 = local_9c;
            local_104 = local_98;
            local_100 = local_94;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_108);
            local_fc = -((float)local_100 * local_12c[2] +
                        local_104 * local_12c[1] + local_12c[0] * local_108);
            pVVar23 = (Vec3 *)local_2e0;
            if (local_2e0 == (BaseVector3 *)0x0) {
              local_300 = 0;
              if (0 < (int)param_5) {
                pVVar9 = (Vec3 *)&local_16c;
                do {
                  local_74 = local_10c - local_144;
                  local_78 = (BaseVector3 *)((float)local_110 - local_148);
                  local_7c = local_114 - local_14c;
                  local_9c = local_12c[3] - local_14c;
                  local_98 = local_11c - local_148;
                  local_94 = (BaseVector3 *)(local_118 - local_144);
                  local_5c = local_12c[0] - local_14c;
                  pVVar23 = (Vec3 *)&local_8c;
                  local_58 = local_12c[1] - local_148;
                  pBVar20 = (BaseVector3 *)(local_12c[2] - local_144);
                  pBVar13 = (BaseVector3 *)pVVar9;
                  pBVar21 = pBVar20;
                  local_8c = local_9c;
                  local_88 = local_98;
                  local_84 = local_94;
                  local_6c = local_7c;
                  local_68 = local_78;
                  local_64 = local_74;
                  local_54 = pBVar20;
                  local_4c = local_5c;
                  local_48 = local_58;
                  local_44 = pBVar20;
                  pBVar24 = (BaseVector3 *)
                            (anonymous_namespace)::clipFaceToPlane
                                      ((Vec3 *)&local_5c,pVVar23,(Vec3 *)&local_6c,
                                       *(float *)(param_4 + local_300 * 4),(Vec3 *)&local_17c,pVVar9
                                      );
                  if ((char)pBVar24 != '\0') {
                    local_17c = local_17c + local_14c;
                    local_16c = local_14c + local_16c;
                    local_178 = local_178 + local_148;
                    local_168 = (BaseVector3 *)(local_148 + (float)local_168);
                    local_174 = local_174 + local_144;
                    local_164 = local_144 + local_164;
                    if (((byte)param_1[4] & 0x10) != 0) {
                      pBVar13 = (BaseVector3 *)&local_ec;
                      local_dc = 1;
                      pBVar21 = pBVar24;
                      Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::Bresenham
                                (local_2b4,(ObjectImage *)pBVar13);
                      pVVar23 = (Vec3 *)(int)ROUND(local_17c - local_e8);
                      Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::originalLine
                                (local_2b4,(int)pVVar23,(int)ROUND(local_174 - local_e4),
                                 (int)ROUND(local_16c - local_e8),(int)ROUND(local_164 - local_e4));
                      pBVar20 = pBVar24;
                    }
                    if (local_a8 == local_a4) {
                      pBVar13 = local_a8;
                      pBVar20 = (BaseVector3 *)&local_17c;
                      pBVar21 = local_a4;
                      std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                                 &local_ac,local_a8,(Vec3 *)&local_17c,local_a4);
                    }
                    else {
                      if (local_a8 != (BaseVector3 *)0x0) {
                        *(float *)local_a8 = local_17c;
                        *(float *)(local_a8 + 4) = local_178;
                        *(float *)(local_a8 + 8) = local_174;
                      }
                      local_a8 = local_a8 + 0xc;
                    }
                    if (local_a8 == local_a4) {
                      pBVar13 = local_a8;
                      pBVar20 = (BaseVector3 *)pVVar9;
                      std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                                 &local_ac,local_a8,pVVar9,pVVar23);
                    }
                    else {
                      if (local_a8 != (BaseVector3 *)0x0) {
                        *(float *)local_a8 = local_16c;
                        *(BaseVector3 **)(local_a8 + 4) = local_168;
                        *(float *)(local_a8 + 8) = local_164;
                      }
                      local_a8 = local_a8 + 0xc;
                      pVVar23 = (Vec3 *)pBVar21;
                    }
                    fVar4 = pfVar17[1] * local_17c;
                    fVar5 = local_17c * pfVar17[2];
                    local_17c = *pfVar17 * local_17c + pfVar17[4] * local_178 +
                                pfVar17[8] * local_174 + pfVar17[0xc];
                    fVar3 = local_178 * pfVar17[6];
                    local_178 = fVar4 + pfVar17[5] * local_178 + pfVar17[9] * local_174 +
                                pfVar17[0xd];
                    local_174 = fVar5 + fVar3 + local_174 * pfVar17[10] + pfVar17[0xe];
                    local_2ac = local_16c;
                    local_2a8 = (float)local_168;
                    local_2a4 = local_164;
                    fVar3 = pfVar17[1] * local_16c;
                    fVar4 = local_16c * pfVar17[2];
                    local_16c = *pfVar17 * local_16c + pfVar17[4] * (float)local_168 +
                                pfVar17[8] * local_164 + pfVar17[0xc];
                    fVar5 = (float)local_168 * pfVar17[6];
                    local_168 = (BaseVector3 *)
                                (fVar3 + pfVar17[5] * (float)local_168 + pfVar17[9] * local_164 +
                                pfVar17[0xd]);
                    local_164 = fVar4 + fVar5 + local_164 * pfVar17[10] + pfVar17[0xe];
                    pBVar21 = (BaseVector3 *)pVVar23;
                    if (((byte)param_1[4] & 4) != 0) {
                      renderLine((LocalMap *)param_1,(Vec3 *)&local_17c,pVVar9,(Brush *)_param_6,
                                 true);
                      pBVar21 = (BaseVector3 *)pVVar23;
                    }
                  }
                  local_300 = local_300 + 1;
                  pVVar23 = (Vec3 *)&local_17c;
                } while (local_300 < (int)param_5);
              }
            }
            else {
              local_320 = 0;
              for (local_2fc = 0;
                  local_2fc < (uint)(((int)local_158 - (int)local_15c >> 2) * -0x3b13b13b);
                  local_2fc = local_2fc + 1) {
                pVVar22 = (Vec3 *)&local_16c;
                pVVar23 = (Vec3 *)&local_17c;
                pBVar13 = local_15c + local_320;
                pBVar20 = (BaseVector3 *)pVVar23;
                pVVar27 = pVVar22;
                cVar6 = (anonymous_namespace)::clipFaceToFace
                                  ((Triangle *)local_12c,(Triangle *)pBVar13,pVVar23,pVVar22);
                pBVar21 = (BaseVector3 *)pVVar27;
                if (cVar6 != '\0') {
                  pBVar21 = extraout_ECX;
                  if (((byte)param_1[4] & 0x10) != 0) {
                    local_2b0 = &local_ec;
                    pBVar13 = (BaseVector3 *)0x0;
                    pVVar22 = (Vec3 *)&local_2b0;
                    local_dc = 1;
                    pVVar27 = pVVar9;
                    Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::calculateLine
                              ((Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> *)
                               pVVar22,(int)ROUND(local_17c - local_e8),
                               (int)ROUND(local_174 - local_e4),(int)ROUND(local_16c - local_e8),
                               (int)ROUND(local_164 - local_e4));
                    pBVar21 = extraout_ECX_01;
                    pBVar20 = (BaseVector3 *)pVVar9;
                  }
                  if (local_a8 == local_a4) {
                    pBVar13 = local_a8;
                    pBVar20 = (BaseVector3 *)pVVar23;
                    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                               &local_ac);
                    pBVar21 = extraout_ECX_00;
                  }
                  else {
                    if (local_a8 != (BaseVector3 *)0x0) {
                      *(float *)local_a8 = local_17c;
                      *(float *)(local_a8 + 4) = local_178;
                      *(float *)(local_a8 + 8) = local_174;
                    }
                    local_a8 = local_a8 + 0xc;
                    pVVar22 = pVVar27;
                  }
                  if (local_a8 == local_a4) {
                    pBVar20 = (BaseVector3 *)&local_16c;
                    pBVar13 = local_a8;
                    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                               &local_ac);
                  }
                  else {
                    if (local_a8 != (BaseVector3 *)0x0) {
                      *(float *)local_a8 = local_16c;
                      *(BaseVector3 **)(local_a8 + 4) = local_168;
                      *(float *)(local_a8 + 8) = local_164;
                    }
                    local_a8 = local_a8 + 0xc;
                    pBVar21 = (BaseVector3 *)pVVar22;
                  }
                  pVVar9 = (Vec3 *)local_168;
                  local_b4 = (BaseVector3 *)local_174;
                  local_cc = local_16c;
                  local_bc = local_17c;
                  local_b8 = local_178;
                  local_c8 = local_168;
                  local_c4 = (BaseVector3 *)local_164;
                  fVar3 = pfVar17[1] * local_17c;
                  fVar4 = local_17c * pfVar17[2];
                  local_17c = *pfVar17 * local_17c + pfVar17[4] * local_178 + pfVar17[8] * local_174
                              + pfVar17[0xc];
                  fVar5 = local_178 * pfVar17[6];
                  local_178 = fVar3 + pfVar17[5] * local_178 + pfVar17[9] * local_174 + pfVar17[0xd]
                  ;
                  local_174 = fVar4 + fVar5 + local_174 * pfVar17[10] + pfVar17[0xe];
                  local_68 = local_168;
                  local_6c = local_16c;
                  local_64 = local_164;
                  fVar4 = pfVar17[1] * local_16c;
                  fVar5 = local_16c * pfVar17[2];
                  local_16c = *pfVar17 * local_16c + pfVar17[4] * (float)local_168 +
                              pfVar17[8] * local_164 + pfVar17[0xc];
                  fVar3 = (float)local_168 * pfVar17[6];
                  local_168 = (BaseVector3 *)
                              (fVar4 + pfVar17[5] * (float)local_168 + pfVar17[9] * local_164 +
                              pfVar17[0xd]);
                  local_164 = fVar5 + fVar3 + local_164 * pfVar17[10] + pfVar17[0xe];
                  if (((byte)param_1[4] & 4) != 0) {
                    renderLine((LocalMap *)param_1,(Vec3 *)&local_17c,(Vec3 *)&local_16c,
                               (Brush *)_param_6,true);
                  }
                }
                local_320 = local_320 + 0x34;
              }
            }
          }
          local_2f4 = local_2f4 + 1;
        } while (local_2f4 < uVar12);
      }
      piVar8 = *(int **)(param_2 + 0x58);
      if ((_param_6 == (BaseVector3 *)0x0) && (piVar8 != (int *)0x0)) {
        pBVar13 = (BaseVector3 *)0x0;
        pBVar21 = (BaseVector3 *)pVVar23;
        this = (AIObjectCover *)(**(code **)(*piVar8 + 0x98))(piVar8,0,pVVar23,pVVar23);
        _param_6 = (BaseVector3 *)0x0;
        pBVar20 = (BaseVector3 *)pVVar23;
        if (this != (AIObjectCover *)0x0) {
          local_308 = (BaseVector3 *)0x0;
          while (_param_6 = (BaseVector3 *)AIObjectCover::getPortalCount(this),
                pBVar20 = (BaseVector3 *)pVVar23, local_308 < _param_6) {
            pfVar15 = &local_26c;
            iVar14 = 2;
            do {
              iVar14 = iVar14 + -1;
              *pfVar15 = 0.0;
              pfVar15[1] = 0.0;
              pfVar15[2] = 0.0;
              pfVar15 = pfVar15 + 3;
            } while (iVar14 != -1);
            local_248 = 0.0;
            local_244 = 0.0;
            local_240 = 0.0;
            pVVar23 = (Vec3 *)0x0;
            pfVar15 = (float *)AIObjectCover::getPortalVertex(this,(uint)local_308,0);
            local_26c = *pfVar15;
            local_268 = pfVar15[1];
            local_264 = pfVar15[2];
            pBVar13 = local_308;
            pfVar15 = (float *)AIObjectCover::getPortalNormal(this,(uint)local_308);
            local_248 = *pfVar15;
            local_244 = pfVar15[1];
            local_240 = pfVar15[2];
            local_23c = -(local_264 * local_240 + local_26c * local_248 + local_268 * local_244);
            if (local_2e0 == (BaseVector3 *)0x0) {
              local_314 = 0;
              pBVar20 = (BaseVector3 *)param_5;
              pBVar21 = (BaseVector3 *)pVVar9;
              if (0 < (int)param_5) {
                do {
                  for (pBVar24 = (BaseVector3 *)0x2; pBVar13 = local_308, pVVar23 = (Vec3 *)pBVar20,
                      pBVar21 = pBVar20,
                      pBVar20 = (BaseVector3 *)
                                AIObjectCover::getPortalVertexCount(this,(uint)local_308),
                      pBVar24 < pBVar20; pBVar24 = pBVar24 + 1) {
                    pfVar15 = (float *)AIObjectCover::getPortalVertex
                                                 (this,(uint)local_308,(uint)(pBVar24 + -1));
                    local_260 = *pfVar15;
                    local_25c = pfVar15[1];
                    local_258 = pfVar15[2];
                    pfVar15 = (float *)AIObjectCover::getPortalVertex
                                                 (this,(uint)local_308,(uint)pBVar24);
                    local_254 = *pfVar15;
                    local_250 = pfVar15[1];
                    local_24c = pfVar15[2];
                    local_294 = (BaseVector3 *)0x0;
                    local_2ac = 0.0;
                    local_288 = local_250 - local_148;
                    local_284 = local_24c - local_144;
                    local_28c = local_254 - local_14c;
                    local_2a8 = 0.0;
                    local_5c = local_260 - local_14c;
                    local_58 = local_25c - local_148;
                    local_2a4 = 0.0;
                    local_29c = 0.0;
                    local_54 = (BaseVector3 *)(local_258 - local_144);
                    local_298 = 0.0;
                    local_7c = local_26c - local_14c;
                    local_78 = (BaseVector3 *)(local_268 - local_148);
                    local_74 = local_264 - local_144;
                    local_27c = local_28c;
                    local_278 = local_288;
                    local_274 = local_284;
                    local_6c = local_7c;
                    local_68 = local_78;
                    local_64 = local_74;
                    local_4c = local_5c;
                    local_48 = local_58;
                    local_44 = local_54;
                    pBVar20 = (BaseVector3 *)
                              (anonymous_namespace)::clipFaceToPlane
                                        ((Vec3 *)&local_6c,(Vec3 *)&local_4c,(Vec3 *)&local_28c,
                                         *(float *)(param_4 + local_314 * 4),(Vec3 *)&local_2ac,
                                         (Vec3 *)&local_29c);
                    if ((char)pBVar20 != '\0') {
                      local_2ac = local_2ac + local_14c;
                      local_29c = local_14c + local_29c;
                      local_2a8 = local_2a8 + local_148;
                      local_298 = local_148 + local_298;
                      local_2a4 = local_2a4 + local_144;
                      local_294 = (BaseVector3 *)(local_144 + (float)local_294);
                      uVar12 = *(uint *)(param_1 + 4);
                      if ((uVar12 & 0x10) != 0) {
                        local_dc = 0;
                        uVar7 = extraout_ECX_05;
                        uVar10 = extraout_ECX_05;
                        Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::Bresenham
                                  (local_2bc,(ObjectImage *)&local_ec);
                        Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::calculateLine
                                  (local_2bc,(int)ROUND(local_2ac - local_e8),
                                   (int)ROUND(local_2a4 - local_e4),(int)ROUND(local_29c - local_e8)
                                   ,(int)ROUND((float)local_294 - local_e4),0,uVar7,uVar10);
                        uVar12 = *(uint *)(param_1 + 4);
                      }
                      fVar4 = pfVar17[1] * local_2ac;
                      fVar5 = local_2ac * pfVar17[2];
                      local_2ac = *pfVar17 * local_2ac + pfVar17[4] * local_2a8 +
                                  pfVar17[8] * local_2a4 + pfVar17[0xc];
                      fVar3 = local_2a8 * pfVar17[6];
                      local_2a8 = fVar4 + pfVar17[5] * local_2a8 + pfVar17[9] * local_2a4 +
                                  pfVar17[0xd];
                      local_2a4 = fVar5 + fVar3 + local_2a4 * pfVar17[10] + pfVar17[0xe];
                      local_8c = local_29c;
                      local_88 = local_298;
                      local_84 = local_294;
                      fVar3 = pfVar17[1] * local_29c;
                      fVar4 = local_29c * pfVar17[2];
                      local_29c = *pfVar17 * local_29c + pfVar17[4] * local_298 +
                                  pfVar17[8] * (float)local_294 + pfVar17[0xc];
                      fVar5 = local_298 * pfVar17[6];
                      local_298 = fVar3 + pfVar17[5] * local_298 + pfVar17[9] * (float)local_294 +
                                  pfVar17[0xd];
                      fVar3 = fVar4 + fVar5 + (float)local_294 * pfVar17[10] + pfVar17[0xe];
                      pBVar20 = local_294;
                      local_294 = (BaseVector3 *)fVar3;
                      if ((uVar12 & 4) != 0) {
                        pBVar20 = (BaseVector3 *)
                                  renderLine((LocalMap *)param_1,(Vec3 *)&local_2ac,
                                             (Vec3 *)&local_29c,(Brush *)0x0,false);
                      }
                    }
                  }
                  local_314 = local_314 + 1;
                } while (local_314 < (int)param_5);
              }
            }
            else {
              local_31c = 0;
              for (local_30c = 0;
                  uVar12 = (**(code **)(*(int *)local_2e0 + 0x20))(local_2e0,pBVar13,pVVar23,pVVar9)
                  , pBVar21 = (BaseVector3 *)pVVar9, local_30c < uVar12; local_30c = local_30c + 1)
              {
                pVVar23 = (Vec3 *)extraout_ECX_02;
                for (uVar12 = 2; pBVar13 = local_308, pVVar9 = pVVar23,
                    uVar19 = AIObjectCover::getPortalVertexCount(this,(uint)local_308),
                    uVar12 < uVar19; uVar12 = uVar12 + 1) {
                  pfVar15 = (float *)AIObjectCover::getPortalVertex(this,(uint)local_308,uVar12 - 1)
                  ;
                  local_260 = *pfVar15;
                  local_25c = pfVar15[1];
                  local_258 = pfVar15[2];
                  pfVar15 = (float *)AIObjectCover::getPortalVertex(this,(uint)local_308,uVar12);
                  local_254 = *pfVar15;
                  local_250 = pfVar15[1];
                  local_24c = pfVar15[2];
                  local_294 = (BaseVector3 *)0x0;
                  local_2ac = 0.0;
                  local_2a8 = 0.0;
                  local_2a4 = 0.0;
                  local_29c = 0.0;
                  local_298 = 0.0;
                  cVar6 = (anonymous_namespace)::clipFaceToFace
                                    ((Triangle *)&local_26c,(Triangle *)(local_15c + local_31c),
                                     (Vec3 *)&local_2ac,(Vec3 *)&local_29c);
                  pVVar23 = (Vec3 *)extraout_ECX_03;
                  if ((cVar6 != '\0') && (((byte)param_1[4] & 4) != 0)) {
                    pIVar26 = param_1;
                    pIVar28 = param_1;
                    pfVar15 = (float *)AIObjectCover::getPortalCenter(this,(uint)local_308);
                    local_28c = *pfVar15;
                    local_288 = pfVar15[1];
                    local_284 = pfVar15[2];
                    local_27c = local_248 + local_28c;
                    local_278 = local_288 + local_244;
                    local_274 = local_284 + local_240;
                    local_6c = local_28c - local_248;
                    local_68 = (BaseVector3 *)(local_288 - local_244);
                    local_64 = local_284 - local_240;
                    local_dc = 0;
                    local_5c = local_6c;
                    local_58 = (float)local_68;
                    local_54 = (BaseVector3 *)local_64;
                    local_4c = local_27c;
                    local_48 = local_278;
                    local_44 = (BaseVector3 *)local_274;
                    Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::Bresenham
                              (local_2b8,(ObjectImage *)&local_ec);
                    Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::calculateLine
                              (local_2b8,(int)ROUND(local_27c - local_e8),
                               (int)ROUND(local_274 - local_e4),(int)ROUND(local_5c - local_e8),
                               (int)ROUND((float)local_54 - local_e4),0,pIVar26,pIVar28);
                    local_27c = pfVar17[8] * local_240 +
                                pfVar17[4] * local_244 + *pfVar17 * local_248;
                    local_278 = pfVar17[1] * local_248 + pfVar17[5] * local_244 +
                                pfVar17[9] * local_240;
                    local_274 = pfVar17[2] * local_248 + local_244 * pfVar17[6] +
                                local_240 * pfVar17[10];
                    fVar4 = pfVar17[8] * local_284 + *pfVar17 * local_28c + pfVar17[4] * local_288 +
                            pfVar17[0xc];
                    fVar3 = local_288 * pfVar17[6];
                    local_288 = pfVar17[1] * local_28c + pfVar17[5] * local_288 +
                                pfVar17[9] * local_284 + pfVar17[0xd];
                    local_58 = local_288 - local_278;
                    local_284 = pfVar17[2] * local_28c + fVar3 + local_284 * pfVar17[10] +
                                pfVar17[0xe];
                    local_5c = fVar4 - local_27c;
                    local_54 = (BaseVector3 *)(local_284 - local_274);
                    local_7c = fVar4 + local_27c;
                    local_78 = (BaseVector3 *)(local_288 + local_278);
                    local_74 = local_284 + local_274;
                    local_28c = fVar4;
                    local_6c = local_7c;
                    local_68 = local_78;
                    local_64 = local_74;
                    local_4c = local_5c;
                    local_48 = local_58;
                    local_44 = local_54;
                    renderLine((LocalMap *)param_1,(Vec3 *)&local_6c,(Vec3 *)&local_4c,(Brush *)0x0,
                               false);
                    pVVar23 = (Vec3 *)extraout_ECX_04;
                  }
                }
                local_31c = local_31c + 0x34;
              }
            }
            pVVar9 = (Vec3 *)(local_308 + 1);
            local_308 = (BaseVector3 *)pVVar9;
          }
        }
      }
      uVar12 = *(uint *)(param_1 + 4);
      if ((uVar12 & 0x10) != 0) {
        (**(code **)(**(int **)(param_2 + 0x4c) + 0x14))
                  (*(int **)(param_2 + 0x4c),pBVar13,pBVar20,pBVar21);
        std::string::string((string *)&local_29c,"ObjectImages/",(allocator *)&local_28c);
        std::operator+((string *)&local_2ac,(string *)&local_29c);
        std::string::string((string *)&local_4c,"8BitPow2.raw",(allocator *)&local_5c);
        psVar11 = (string *)&local_2ac;
        psVar25 = (string *)&local_4c;
        std::operator+((string *)&local_27c,psVar11);
        std::string::~string((string *)&local_4c);
        ref2::io::File::File((File *)&local_4c);
        __n = ref2::io::File::open((File *)&local_4c,(char *)&local_27c,0,1,0,psVar11,psVar25);
        if ((char)__n != '\0') {
          psVar11 = local_e0;
          ref2::io::File::write((File *)&local_4c,(int)local_e0,(void *)(local_ec * local_ec),__n);
        }
        ref2::io::File::close((File *)&local_4c,(int)psVar11);
        ref2::io::File::~File((File *)&local_4c);
        std::string::~string((string *)&local_27c);
        LOCK();
        piVar8 = (int *)((int)local_2ac + -4);
        iVar14 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_2ac + -0xc));
        }
        LOCK();
        piVar8 = (int *)((int)local_29c + -4);
        iVar14 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar14 < 1) {
          _param_6 = (BaseVector3 *)
                     std::string::_Rep::_M_destroy((allocator *)((int)local_29c + -0xc));
          uVar12 = *(uint *)(param_1 + 4);
        }
        else {
          uVar12 = *(uint *)(param_1 + 4);
          _param_6 = (BaseVector3 *)param_1;
        }
      }
      pBVar13 = local_ac;
      if ((uVar12 & 8) != 0) {
        pvVar1 = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                   **)(param_1 + 0x38);
        local_2c0 = param_2;
        puVar2 = *(undefined4 **)(pvVar1 + 4);
        if (puVar2 == *(undefined4 **)(pvVar1 + 8)) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_insert_aux(pvVar1,puVar2,&local_2c0,_param_6);
          pBVar13 = local_ac;
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = param_2;
          }
          *(int *)(pvVar1 + 4) = *(int *)(pvVar1 + 4) + 4;
        }
      }
      for (; pBVar13 != local_a8; pBVar13 = pBVar13 + 0xc) {
      }
      std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                ((Vec3 *)local_ac,((int)local_a4 - (int)local_ac >> 2) * -0x55555555);
      pBVar13 = local_15c;
      if (local_e0 != (string *)0x0) {
        operator_delete__(local_e0);
        pBVar13 = local_15c;
      }
      for (; pBVar13 != local_158; pBVar13 = pBVar13 + 0x34) {
      }
      std::
      __simple_alloc<dice::bf::ai::(anonymous_namespace)::Triangle,std::__default_alloc_template<true,0>>
      ::deallocate((Triangle *)local_15c,((int)local_154 - (int)local_15c >> 2) * -0x3b13b13b);
      LOCK();
      piVar8 = (int *)(local_2c[0] + -4);
      iVar14 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      goto joined_r0x086030ef;
    }
  }
  LOCK();
  piVar8 = (int *)(local_2c[0] + -4);
  iVar14 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
joined_r0x086030ef:
  if (iVar14 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}


/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::resolveAvoidStartingPoint
 * Entry: 007007ac
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::resolveAvoidStartingPoint(std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) const */

void __thiscall dice::bf::ai::BotMain::resolveAvoidStartingPoint(BotMain *this,vector *param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  int iVar8;
  undefined8 uVar7;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  char cVar12;
  longlong lVar13;
  int *piVar14;
  __tree_node_base *p_Var15;
  int iVar16;
  ulonglong uVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  __tree_node_base *local_21c;
  undefined4 local_218;
  undefined4 local_214;
  float local_210;
  float local_20c;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  float local_1e8;
  float local_1e4;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  float local_13c;
  undefined4 local_138;
  float local_134;
  float local_130 [2];
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  uint local_118 [2];
  uint local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  undefined4 local_e0;
  int local_dc [3];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  
  lVar13 = (longlong)(int)param_1;
  iVar8 = FUN_007a44b8(this);
  piVar3 = (int *)lVar13;
  if (piVar3[1] != 0) {
    piVar3[1] = 0;
  }
  uVar2 = *(uint *)(iVar8 + 0xa0);
  if ((uVar2 & 0xffff) == 0) {
LAB_0070082c:
    uVar17 = 0;
  }
  else {
    puVar4 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8);
    if (uVar2 >> 0x10 != (uint)*(ushort *)(puVar4 + 1)) goto LAB_0070082c;
    uVar17 = (ulonglong)*puVar4;
  }
  piVar18 = (int *)uVar17;
  uVar7 = (**(code **)(*piVar18 + 0x1c))(uVar17);
  local_230 = (uint)local_230._1_3_;
  std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
            (lVar13,uVar7,local_230);
  if ((piVar18[1] & 0x400000U) != 0) {
    if (*(int *)(iVar8 + 0x1c8) != 0) {
      if (uVar17 == 0xffffffffffffffdc) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)piVar18[9];
      }
      local_160 = 0.0;
      local_15c = 0.0;
      local_158 = 0.0;
      (**(code **)(*piVar14 + 0x2c))(&local_10c,piVar14);
      pfVar9 = (float *)(**(code **)(*piVar18 + 0x28))(uVar17);
      local_158 = pfVar9[10] * local_104 + pfVar9[2] * local_10c + pfVar9[6] * local_108;
      dVar24 = (double)local_158;
      local_15c = pfVar9[9] * local_104 + pfVar9[1] * local_10c + pfVar9[5] * local_108;
      local_160 = pfVar9[8] * local_104 + *pfVar9 * local_10c + pfVar9[4] * local_108;
      pfVar9 = (float *)(**(code **)(*piVar18 + 0x1c))(uVar17);
      local_154 = *pfVar9 + local_160;
      local_150 = pfVar9[1] + local_15c;
      local_14c = pfVar9[2] + (float)dVar24;
      local_100 = local_154;
      local_fc = local_150;
      local_f8 = local_14c;
      puVar10 = (undefined4 *)(**(code **)(*piVar18 + 0x1c))(uVar17);
      local_218 = *puVar10;
      local_214 = puVar10[2];
      local_144 = puVar10[1];
      dVar22 = (double)local_14c;
      local_148 = local_218;
      local_140 = local_214;
      dVar19 = (double)(**(code **)(*piVar14 + 0x30))(piVar14);
      if (uVar17 == 0xffffffffffffffdc) {
        iVar16 = 0;
      }
      else {
        iVar16 = piVar18[0xb];
      }
      local_1c0 = local_218;
      local_1bc = local_214;
      piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
      cVar12 = (**(code **)(*IAIPathfinding::instance + 0x78))
                         (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar11 + 0x14) + 4),
                          &local_1c0);
      local_21c = *(__tree_node_base **)(iVar8 + 0x1d0);
      dVar21 = 3.4028234663852886e+38;
      local_210 = 0.0;
      dVar25 = (double)local_150;
      local_20c = 0.0;
      dVar23 = (double)local_14c;
      p_Var15 = (__tree_node_base *)(iVar8 + 0x1cc);
      while( true ) {
        if (local_21c == (__tree_node_base *)(iVar8 + 0x1cc)) break;
        uVar2 = *(uint *)(local_21c + 0xc);
        iVar11 = *(int *)(local_21c + 0x10);
        if (((uVar2 & 0xffff) == 0) ||
           (piVar18 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(piVar18 + 1))) {
          iVar6 = 0;
        }
        else {
          iVar6 = *piVar18;
        }
        if ((iVar6 != 0) && ((*(uint *)(iVar6 + 4) & 0x400000) == 0)) {
          local_f0 = (float)(dVar25 - (double)*(float *)(iVar11 + 0xc));
          local_ec = (float)(dVar23 - (double)*(float *)(iVar11 + 0x10));
          local_f4 = local_154 - *(float *)(iVar11 + 8);
          fVar1 = (float)((double)*(float *)(iVar11 + 4) + dVar19);
          dVar26 = (double)(local_ec * local_ec + local_f4 * local_f4 + local_f0 * local_f0);
          if ((dVar26 < (double)(fVar1 * fVar1)) && (dVar26 < dVar21)) {
            dVar21 = dVar26;
            p_Var15 = local_21c;
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_21c);
      }
      if (p_Var15 == (__tree_node_base *)(iVar8 + 0x1cc)) {
        uVar7 = 1;
      }
      else {
        uVar2 = *(uint *)(p_Var15 + 0xc);
        iVar8 = *(int *)(p_Var15 + 0x10);
        if (((uVar2 & 0xffff) == 0) ||
           (puVar10 = (undefined4 *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(puVar10 + 1))) {
          piVar18 = (int *)0x0;
        }
        else {
          piVar18 = (int *)*puVar10;
        }
        (**(code **)(*piVar18 + 0x1c))(piVar18);
        local_13c = *(float *)(iVar8 + 8);
        local_134 = *(float *)(iVar8 + 0x10);
        local_138 = *(undefined4 *)(iVar8 + 0xc);
        dVar21 = (double)((float)((double)*(float *)(iVar8 + 4) + dVar19) + 1.0);
        dVar25 = (double)local_134;
        dVar23 = (double)local_13c;
        (**(code **)(*piVar18 + 0x2c))(local_130,piVar18);
        dVar27 = (double)local_128;
        dVar26 = (double)local_130[0];
        dVar19 = (double)_sqrt((double)(float)(dVar26 * dVar26 + (double)(float)(dVar27 * dVar27)));
        if (1e-05 <= (float)dVar19) {
          dVar19 = (double)(1.0 / (float)dVar19);
          dVar26 = (double)(float)(dVar26 * dVar19);
          dVar19 = (double)(float)(dVar27 * dVar19);
          if ((piVar18[1] & 0x40U) == 0) {
            bVar5 = false;
            pfVar9 = (float *)(**(code **)(*piVar18 + 0x28))(piVar18);
            local_11c = pfVar9[2];
            local_124 = *pfVar9;
            local_120 = pfVar9[1];
            dVar29 = (double)local_11c;
            dVar28 = (double)local_124;
            dVar27 = (double)_sqrt((double)(local_124 * local_124 + (float)(dVar29 * dVar29)));
            if ((float)dVar27 < 1e-05) {
              uVar7 = 0;
              goto LAB_007013f0;
            }
            dVar20 = (double)(1.0 / (float)dVar27);
            dVar27 = (double)(float)(dVar29 * dVar20);
            dVar28 = (double)(float)(dVar28 * dVar20);
            if ((float)(dVar28 * (double)(float)((double)local_154 - dVar23) +
                       (double)(float)(dVar27 * (double)(float)(dVar22 - dVar25))) < 0.0) {
              dVar28 = -dVar28;
              dVar27 = -dVar27;
            }
            local_1b0 = (float)(dVar23 + (double)(float)(dVar28 * dVar21));
            fStack_1ac = (float)(dVar25 + (double)(float)(dVar27 * dVar21));
            local_200 = CONCAT44(local_1b0,fStack_1ac);
            dVar29 = (double)(float)(dVar28 * (double)(local_1b0 - local_154) +
                                    (double)(float)(dVar27 * (double)(float)((double)fStack_1ac -
                                                                            dVar22)));
            local_210 = local_154 + (float)(dVar28 * dVar29);
            dVar27 = dVar22 + (double)(float)(dVar27 * dVar29);
          }
          else {
            bVar5 = true;
            local_1b8 = (float)(dVar23 + (double)(float)(dVar26 * dVar21));
            fStack_1b4 = (float)(dVar25 + (double)(float)(dVar19 * dVar21));
            local_208 = CONCAT44(local_1b8,fStack_1b4);
            dVar27 = (double)(float)(dVar26 * (double)(local_1b8 - local_154) +
                                    (double)(float)(dVar19 * (double)(float)((double)fStack_1b4 -
                                                                            dVar22)));
            local_210 = local_154 + (float)(dVar26 * dVar27);
            dVar27 = dVar22 + (double)(float)(dVar19 * dVar27);
          }
          local_20c = (float)dVar27;
          dVar27 = (double)local_20c;
          fStack_1a4 = (float)(dVar27 - dVar24);
          local_1a8 = local_210 - local_160;
          local_1f8 = CONCAT44(local_1a8,fStack_1a4);
          if ((cVar12 == '\0') || ((piVar18[1] & 0x40U) != 0)) {
            piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
            local_198 = local_1a8;
            local_194 = fStack_1a4;
            iVar8 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
            cVar12 = (**(code **)(*IAIPathfinding::instance + 0x78))
                               (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4)
                                ,&local_198);
          }
          else {
            piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
            iVar8 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
            cVar12 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                               (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4)
                                ,&local_218,&local_1f8,0);
            if (cVar12 == '\0') {
              if (bVar5) {
                uVar7 = 0;
                goto LAB_007013f0;
              }
              local_1a0 = (float)(dVar23 + (double)(float)(dVar26 * dVar21));
              fStack_19c = (float)(dVar25 + (double)(float)(dVar19 * dVar21));
              local_1f0 = CONCAT44(local_1a0,fStack_19c);
              dVar27 = (double)(float)(dVar26 * (double)(local_1a0 - local_154) +
                                      (double)(float)(dVar19 * (double)(float)((double)fStack_19c -
                                                                              dVar22)));
              local_210 = local_154 + (float)(dVar26 * dVar27);
              local_20c = (float)(dVar22 + (double)(float)(dVar19 * dVar27));
              dVar27 = (double)local_20c;
              local_1f8 = CONCAT44(local_210 - local_160,(float)(dVar27 - dVar24));
              piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
              cVar12 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                                 (IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_218,&local_1f8,
                                  0);
              if (cVar12 == '\0') {
                uVar7 = 0;
                goto LAB_007013f0;
              }
            }
            cVar12 = '\x01';
          }
          local_e8 = local_1f8._0_4_;
          local_e4 = 0.0;
          local_e0 = local_1f8._4_4_;
          local_22c = local_22c & 0xffffff;
          std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                    (lVar13,&local_e8,local_22c);
          if (cVar12 == '\0') {
            local_dc[2] = (int)local_20c;
            local_a8 = (longlong)local_dc[2];
            local_dc[0] = (int)local_210;
            local_a0 = (longlong)local_dc[0];
            local_dc[1] = 0;
            piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
            iVar8 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
            (**(code **)(*IAIPathfinding::instance + 0x9c))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),local_dc
                       ,local_118);
            uStack_8c = local_110 ^ 0x80000000;
            uStack_94 = local_118[0] ^ 0x80000000;
            local_90 = 0x43300000;
            local_1e4 = (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0);
            local_98 = 0x43300000;
            local_18c = (float)(dVar25 - (double)local_1e4);
            local_1e8 = (float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0);
            local_190 = (float)(dVar23 - (double)local_1e8);
            if (dVar21 <= (double)(local_190 * local_190 + local_18c * local_18c)) {
              local_188 = (float)(dVar23 - (double)local_210);
              fStack_184 = (float)(dVar25 - (double)local_20c);
              local_180 = (float)((double)local_1e8 - (double)local_210);
              fStack_17c = (float)((double)local_1e4 - (double)local_20c);
              local_1e0 = CONCAT44(local_188,fStack_184);
              local_1d8 = CONCAT44(local_180,fStack_17c);
              if (0.0 <= (float)((double)local_188 * (double)local_180 +
                                (double)(float)((double)fStack_184 * (double)fStack_17c))) {
                dVar22 = (double)fStack_184;
                dVar19 = -(double)local_188;
                if ((float)(dVar22 * (double)local_180 +
                           (double)(float)(dVar19 * (double)fStack_17c)) < 0.0) {
                  dVar22 = -dVar22;
                  dVar19 = -dVar19;
                }
                dVar23 = (double)_sqrt((double)(float)(dVar22 * dVar22 +
                                                      (double)(float)(dVar19 * dVar19)));
                dVar23 = (double)(1.0 / (float)dVar23);
                local_cc = 0.0;
                local_228 = local_228 & 0xffffff;
                local_178 = local_210 + (float)((double)(float)(dVar22 * dVar23) * dVar21);
                fStack_174 = (float)(dVar27 + (double)(float)((double)(float)(dVar19 * dVar23) *
                                                             dVar21));
                local_1d0 = CONCAT44(local_178,fStack_174);
                dVar19 = (double)fStack_174;
                local_c8 = (float)(dVar19 - dVar24);
                local_d0 = local_178 - local_160;
                local_1f8 = CONCAT44(local_d0,local_c8);
                std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                          (lVar13,&local_d0,local_228);
                local_170 = local_1f8._0_4_;
                local_16c = local_1f8._4_4_;
                piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
                iVar8 = (**(code **)(*piVar18 + 0x98))(piVar18,2);
                cVar12 = (**(code **)(*IAIPathfinding::instance + 0x78))
                                   (IAIPathfinding::instance,
                                    *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_170);
                if (cVar12 != '\0') {
                  uVar7 = 1;
                  goto LAB_007013f0;
                }
                dVar25 = (double)(local_1d8._0_4_ * local_1d8._0_4_ +
                                 local_1d8._4_4_ * local_1d8._4_4_);
                local_1e0 = CONCAT44((float)((double)local_1e0._0_4_ * dVar23),
                                     (float)((double)local_1e0._4_4_ * dVar23));
                dVar22 = (double)_fabs((double)(float)(dVar25 - 1.0));
                if (1.1920929e-07 <= (float)dVar22) {
                  dVar22 = (double)_fabs(dVar25);
                  if (1.4210855e-14 <= (float)dVar22) {
                    dVar22 = (double)_sqrt(dVar25);
                    local_1d8 = CONCAT44(local_1d8._0_4_ * (1.0 / (float)dVar22),
                                         local_1d8._4_4_ * (1.0 / (float)dVar22));
                  }
                  else {
                    local_1d8 = 0;
                  }
                }
                if (0.86602 < local_1e0._0_4_ * local_1d8._0_4_ + local_1e0._4_4_ * local_1d8._4_4_)
                {
                  local_c0 = 0.0;
                  local_224 = local_224 & 0xffffff;
                  local_1d0._0_4_ =
                       local_1d0._0_4_ + (float)((double)(local_1e0._0_4_ * 2.0) * dVar21);
                  fVar1 = (float)(dVar19 + (double)(float)((double)(local_1e0._4_4_ * 2.0) * dVar21)
                                 );
                  local_c4 = local_1d0._0_4_ - local_160;
                  local_bc = (float)((double)fVar1 - dVar24);
                  local_1d0 = CONCAT44(local_1d0._0_4_,fVar1);
                  local_1f8 = CONCAT44(local_c4,local_bc);
                  std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                            (lVar13,&local_c4,local_224);
                }
              }
              local_1c8 = 0.0;
              local_1c4 = 0.0;
              iVar8 = (piVar3[1] + -1) * 0xc;
              local_168 = *(undefined4 *)(*piVar3 + iVar8);
              local_164 = *(undefined4 *)(*piVar3 + iVar8 + 8);
              piVar3 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
              cVar12 = (**(code **)(*IAIPathfinding::instance + 0x54))
                                 (IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_168,&local_1e8,
                                  &local_1c8);
              if (cVar12 == '\0') {
                uVar7 = 0;
              }
              else {
                local_b8 = local_1c8;
                local_b4 = 0.0;
                local_b0 = local_1c4;
                local_220 = local_220 & 0xffffff;
                std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                          (lVar13,&local_b8,local_220);
                uVar7 = 1;
              }
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 1;
          }
        }
        else {
          uVar7 = 0;
        }
      }
      goto LAB_007013f0;
    }
  }
  uVar7 = 1;
LAB_007013f0:
  FUN_007a4504(uVar7);
  return;
}



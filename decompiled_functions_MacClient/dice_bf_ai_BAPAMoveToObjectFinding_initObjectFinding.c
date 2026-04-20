/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::initObjectFinding
 * Entry: 006e463c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::initObjectFinding() */

void dice::bf::ai::BAPAMoveToObjectFinding::initObjectFinding(void)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar9;
  ulonglong uVar6;
  char cVar14;
  undefined8 uVar7;
  int iVar10;
  int *piVar11;
  ulonglong uVar8;
  float *pfVar12;
  uint uVar13;
  undefined1 uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  ulonglong uVar19;
  int *piVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined8 local_1b8;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8 [2];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  uint local_d0 [2];
  uint local_c8;
  uint *local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8 [3];
  int local_ac [3];
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  longlong local_90;
  longlong local_88;
  
  iVar9 = FUN_007a44b0();
  local_a0 = 0x43300000;
  local_98 = 0x43300000;
  uVar6 = (**(code **)(**(int **)(iVar9 + 0xac) + 0xd0))();
  if (((uVar6 & 0xffff) == 0) ||
     (puVar17 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar17 + 1))) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulonglong)*puVar17;
  }
  if (uVar6 == 0) {
    *(undefined1 *)(iVar9 + 0x6c) = 0;
  }
  else {
    uVar13 = *(uint *)(iVar9 + 100);
    if (((uVar13 & 0xffff) == 0) ||
       (puVar17 = (uint *)(*informationManager + ((uVar13 & 0xffff) - 1) * 8),
       uVar13 >> 0x10 != (uint)*(ushort *)(puVar17 + 1))) {
      uVar19 = 0;
    }
    else {
      uVar19 = (ulonglong)*puVar17;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(iVar9 + 0x6c) = 0;
    }
    else {
      piVar2 = (int *)uVar19;
      if (uVar19 == 0xffffffffffffffdc) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)piVar2[0xb];
      }
      if ((piVar16 == (int *)0x0) &&
         (cVar14 = (**(code **)(*(int *)piVar2[8] + 0x6c))(), cVar14 == '\0')) {
        uVar7 = (**(code **)(**(int **)(iVar9 + 0xac) + 0xd8))();
        iVar10 = (**(code **)(*(int *)piVar2[8] + 0x8c))();
        if (iVar10 == 0) {
          uVar8 = 0xffffffffffffffff;
        }
        else {
          piVar11 = (int *)(**(code **)(*(int *)piVar2[8] + 0x8c))();
          uVar8 = (**(code **)(*piVar11 + 0x58))(piVar11,uVar7);
        }
        if (((uVar8 & 0xffff) == 0) ||
           (puVar17 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)
                              ), (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar17 + 1))) {
          uVar8 = 0;
        }
        else {
          uVar8 = (ulonglong)*puVar17;
        }
        if (uVar8 != 0) {
          if (uVar8 == 0xffffffffffffffdc) {
            piVar16 = (int *)0x0;
          }
          else {
            piVar16 = *(int **)((int)uVar8 + 0x2c);
          }
        }
      }
      fVar1 = 3.4028235e+38;
      if (uVar19 == 0xffffffffffffffdc) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)piVar2[9];
      }
      if (piVar11 != (int *)0x0) {
        dVar24 = (double)(**(code **)(*piVar11 + 0x28))();
        fVar1 = (float)(dVar24 * 1.100000023841858);
      }
      dVar24 = (double)fVar1;
      piVar11 = (int *)uVar6;
      if (uVar6 == 0xffffffffffffffdc) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)piVar11[0xb];
      }
      iVar10 = (**(code **)(*piVar11 + 0x1c))(uVar6);
      dVar23 = (double)*(float *)(iVar10 + 8);
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x1c))(uVar6);
      local_1d0 = *pfVar12;
      local_1cc = (float)dVar23;
      local_1a4 = (float)dVar23;
      local_1a8 = local_1d0;
      iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))(*(int **)(piVar20[1] + 0x20),2);
      cVar14 = (**(code **)(*IAIPathfinding::instance + 0x78))
                         (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),
                          &local_1a8);
      if (cVar14 == '\0') {
        cVar14 = (**(code **)(*piVar20 + 0x20))(piVar20,local_e8);
        if (cVar14 == '\0') {
          *(undefined1 *)(iVar9 + 0x6c) = 0;
          goto LAB_006e51d8;
        }
        local_1d0 = local_e8[0];
        local_1cc = local_e0;
      }
      pfVar12 = (float *)(**(code **)(*piVar2 + 0x1c))(uVar19);
      local_194 = pfVar12[2];
      dVar27 = (double)local_194;
      local_198 = *pfVar12;
      local_19c = (float)(dVar27 - (double)local_1cc);
      local_d8 = pfVar12[1];
      local_1a0 = local_198 - local_1d0;
      local_dc = local_198;
      local_d4 = local_194;
      dVar23 = (double)_sqrt((double)(local_1a0 * local_1a0 + local_19c * local_19c));
      if ((float)dVar23 <= *(float *)(iVar9 + 0xb8)) {
        iVar10 = (**(code **)(*piVar11 + 0x28))(uVar6);
        dVar23 = (double)*(float *)(iVar10 + 0x28);
        iVar10 = (**(code **)(*piVar11 + 0x28))(uVar6);
        dVar25 = (double)*(float *)(iVar10 + 0x20);
        _sqrt((double)(float)(dVar25 * dVar25 + (double)(float)(dVar23 * dVar23)));
        local_1c0 = 0.0;
        local_118 = local_1d0 + -(float)(dVar25 * (double)*(float *)(iVar9 + 0x68));
        fStack_114 = local_1cc + -(float)(dVar23 * (double)*(float *)(iVar9 + 0x68));
        local_1bc = 0.0;
        local_120 = CONCAT44(local_118,fStack_114);
        iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))(*(int **)(piVar20[1] + 0x20),2)
        ;
        uVar13 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                           (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),
                            &local_1d0,&local_120,&local_1c0);
        if ((uVar13 & 0xff) != 0) {
          local_10c = (float)(dVar27 - (double)local_1bc);
          local_108 = local_dc;
          local_110 = local_dc - local_1c0;
          local_104 = (float)dVar27;
          dVar23 = (double)_sqrt((double)(local_110 * local_110 + local_10c * local_10c));
          uVar13 = ((uint)(byte)((*(float *)(iVar9 + 0xb8) <= (float)dVar23) << 1) << 0x1c) >> 0x1d;
        }
        if ((uVar13 & 0xff) == 0) {
          local_ac[2] = (int)local_1cc;
          local_88 = (longlong)local_ac[2];
          local_ac[0] = (int)local_1d0;
          local_90 = (longlong)local_ac[0];
          fStack_fc = (float)(dVar27 - (double)local_1cc);
          dVar25 = (double)(*(float *)(iVar9 + 0xb8) * *(float *)(iVar9 + 0xb8));
          local_c4 = (uint *)0x0;
          local_c0 = 0;
          local_100 = local_dc - local_1d0;
          dVar29 = (double)local_dc;
          local_bc = 0;
          local_ac[1] = 0;
          local_1b8 = CONCAT44(local_100,fStack_fc);
          iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                             (*(int **)(piVar20[1] + 0x20),2);
          (**(code **)(*IAIPathfinding::instance + 0xa0))
                    ((double)*(float *)(iVar9 + 0x68),IAIPathfinding::instance,
                     *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),local_ac);
          dVar23 = (double)_sqrt((double)(local_1b8._0_4_ * local_1b8._0_4_ +
                                         local_1b8._4_4_ * local_1b8._4_4_));
          if (((float)dVar23 < 0.001) || (local_c0 == 0)) {
            *(undefined1 *)(iVar9 + 0x6c) = 0;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
            ~__vec_deleter((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                            *)&local_c4);
            goto LAB_006e51d8;
          }
          dVar31 = 1.0;
          dVar26 = 0.0;
          fVar1 = 1.0 / (float)dVar23;
          local_1b8._4_4_ = local_1b8._4_4_ * fVar1;
          dVar32 = (double)local_1b8._4_4_;
          dVar30 = (double)(float)(dVar25 * 5.0);
          dVar33 = 4503601774854144.0;
          puVar18 = local_c4 + local_c0 * 3;
          local_1b8 = CONCAT44(local_1b8._0_4_ * fVar1,local_1b8._4_4_);
          dVar23 = dVar26;
          for (puVar17 = local_c4; puVar17 != local_c4 + local_c0 * 3; puVar17 = puVar17 + 3) {
            uStack_9c = puVar17[2] ^ 0x80000000;
            uStack_94 = *puVar17 ^ 0x80000000;
            dVar21 = (double)(float)((double)(CONCAT44(local_a0,puVar17[2]) ^ 0x80000000) - dVar33);
            local_f4 = (float)(dVar27 - dVar21);
            dVar22 = (double)(float)((double)(CONCAT44(local_98,*puVar17) ^ 0x80000000) - dVar33);
            local_f8 = (float)(dVar29 - dVar22);
            dVar28 = (double)(local_f8 * local_f8 + local_f4 * local_f4);
            if (dVar25 < dVar28) {
              local_f0 = (float)(dVar22 - (double)local_1d0);
              fStack_ec = (float)(dVar21 - (double)local_1cc);
              fStack_1ac = fStack_ec;
              local_1b0 = local_f0;
              dVar21 = (double)_sqrt((double)(local_f0 * local_f0 + fStack_ec * fStack_ec));
              dVar22 = (double)(float)(dVar28 / dVar30);
              fStack_1ac = fStack_1ac * (float)(dVar31 / (double)(float)dVar21);
              local_1b0 = local_1b0 * (float)(dVar31 / (double)(float)dVar21);
              dVar21 = dVar26;
              if ((dVar26 <= dVar22) && (dVar21 = dVar22, dVar31 < dVar22)) {
                dVar21 = dVar31;
              }
              dVar22 = (double)_fabs((double)(float)(dVar31 - (double)(local_1b0 * local_1b8._0_4_ +
                                                                      (float)((double)fStack_1ac *
                                                                             dVar32))));
              if (dVar23 < (double)(float)((double)(float)dVar22 * dVar21)) {
                dVar23 = (double)(float)((double)(float)dVar22 * dVar21);
                puVar18 = puVar17;
              }
            }
          }
          if (puVar18 == local_c4 + local_c0 * 3) {
            *(undefined1 *)(iVar9 + 0x6c) = 0;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
            ~__vec_deleter((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                            *)&local_c4);
            goto LAB_006e51d8;
          }
          uStack_9c = *puVar18 ^ 0x80000000;
          uVar13 = puVar18[2];
          uStack_94 = uVar13 ^ 0x80000000;
          *(float *)(iVar9 + 0x38) =
               (float)((double)(CONCAT44(local_a0,*puVar18) ^ 0x80000000) - 4503601774854144.0);
          *(float *)(iVar9 + 0x3c) = 0.0;
          *(float *)(iVar9 + 0x40) =
               (float)((double)(CONCAT44(local_98,uVar13) ^ 0x80000000) - 4503601774854144.0);
          std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
          ~__vec_deleter((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *
                         )&local_c4);
        }
        else {
          *(float *)(iVar9 + 0x38) = local_1c0;
          *(float *)(iVar9 + 0x3c) = 0.0;
          *(float *)(iVar9 + 0x40) = local_1bc;
        }
      }
      else {
        local_18c = (float)dVar27;
        local_190 = local_dc;
        local_188 = local_dc;
        local_184 = (float)dVar27;
        iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))(*(int **)(piVar20[1] + 0x20),2)
        ;
        cVar14 = (**(code **)(*IAIPathfinding::instance + 0x78))
                           (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),
                            &local_190);
        if (cVar14 == '\0') {
          bVar5 = true;
          bVar4 = true;
          bVar3 = false;
          if ((piVar16 != (int *)0x0) &&
             (cVar14 = (**(code **)(*piVar16 + 0x20))(piVar16,iVar9 + 0x38), cVar14 != '\0')) {
            bVar3 = true;
          }
          if (bVar3) {
            local_17c = *(undefined4 *)(iVar9 + 0x40);
            local_180 = *(undefined4 *)(iVar9 + 0x38);
            local_178 = local_180;
            local_174 = local_17c;
            iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                               (*(int **)(piVar20[1] + 0x20),2);
            cVar14 = (**(code **)(*IAIPathfinding::instance + 0x78))
                               (IAIPathfinding::instance,
                                *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&local_178);
            if (cVar14 != '\0') {
              bVar4 = false;
            }
          }
          if (!bVar4) {
            local_164 = *(float *)(iVar9 + 0x40);
            local_15c = (float)(dVar27 - (double)local_164);
            local_168 = *(float *)(iVar9 + 0x38);
            local_160 = local_dc - local_168;
            local_170 = local_dc;
            local_16c = (float)dVar27;
            if (local_160 * local_160 + local_15c * local_15c <=
                *(float *)(iVar9 + 0x68) * *(float *)(iVar9 + 0x68)) {
              bVar5 = false;
            }
          }
          if (bVar5) {
            local_158 = local_dc;
            local_1c8 = 0.0;
            local_1c4 = 0.0;
            local_154 = (float)dVar27;
            iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                               (*(int **)(piVar20[1] + 0x20),2);
            cVar14 = (**(code **)(*IAIPathfinding::instance + 0x54))
                               (IAIPathfinding::instance,
                                *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&local_158,&local_1d0,
                                &local_1c8);
            bVar3 = false;
            if (cVar14 != '\0') {
              local_144 = (float)((double)local_1c4 - dVar27);
              local_150 = local_dc;
              local_148 = local_1c8 - local_dc;
              local_14c = (float)dVar27;
              if (local_148 * local_148 + local_144 * local_144 <=
                  *(float *)(iVar9 + 0x68) * *(float *)(iVar9 + 0x68)) {
                bVar3 = true;
              }
            }
            if (bVar3) {
              *(float *)(iVar9 + 0x38) = local_1c8;
              *(float *)(iVar9 + 0x3c) = 0.0;
              *(float *)(iVar9 + 0x40) = local_1c4;
            }
            else {
              local_b8[2] = (int)dVar27;
              local_88 = (longlong)local_b8[2];
              local_b8[0] = (int)local_dc;
              local_90 = (longlong)local_b8[0];
              local_b8[1] = 0;
              iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                                 (*(int **)(piVar20[1] + 0x20),2);
              cVar14 = (**(code **)(*IAIPathfinding::instance + 0x9c))
                                 (IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),local_b8,local_d0);
              if (cVar14 == '\0') {
                *(undefined1 *)(iVar9 + 0x6c) = 0;
                goto LAB_006e51d8;
              }
              uStack_9c = local_d0[0] ^ 0x80000000;
              uStack_94 = local_c8 ^ 0x80000000;
              local_138 = (float)((double)(CONCAT44(local_a0,local_d0[0]) ^ 0x80000000) -
                                 4503601774854144.0);
              local_140 = local_dc;
              local_134 = (float)((double)(CONCAT44(local_98,local_c8) ^ 0x80000000) -
                                 4503601774854144.0);
              local_13c = (float)dVar27;
              iVar10 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                                 (*(int **)(piVar20[1] + 0x20),2);
              cVar14 = (**(code **)(*IAIPathfinding::instance + 0x54))
                                 (IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&local_140,&local_138
                                  ,&local_1c8);
              bVar3 = false;
              if (cVar14 != '\0') {
                local_124 = (float)((double)local_1c4 - dVar27);
                local_130 = local_dc;
                local_128 = local_1c8 - local_dc;
                local_12c = (float)dVar27;
                if (local_128 * local_128 + local_124 * local_124 <=
                    *(float *)(iVar9 + 0x68) * *(float *)(iVar9 + 0x68)) {
                  bVar3 = true;
                }
              }
              if (!bVar3) {
                *(undefined1 *)(iVar9 + 0x6c) = 0;
                goto LAB_006e51d8;
              }
              *(float *)(iVar9 + 0x38) = local_1c8;
              *(float *)(iVar9 + 0x3c) = 0.0;
              *(float *)(iVar9 + 0x40) = local_1c4;
            }
          }
        }
        else {
          *(float *)(iVar9 + 0x38) = local_dc;
          *(float *)(iVar9 + 0x3c) = local_d8;
          *(float *)(iVar9 + 0x40) = (float)dVar27;
        }
      }
      *(float *)(iVar9 + 0x54) = 0.0;
      *(undefined1 *)(iVar9 + 0xa6) = 0;
      if ((double)*(float *)(iVar9 + 0x68) < dVar24) {
        dVar24 = (double)*(float *)(iVar9 + 0x68);
      }
      uVar7 = 3;
      if (*(char *)(iVar9 + 0xa7) != '\0') {
        uVar7 = 2;
      }
      uVar15 = (**(code **)(**(int **)(iVar9 + 0xac) + 0xec))
                         (dVar24,*(int **)(iVar9 + 0xac),iVar9 + 0x38,uVar7);
      *(undefined1 *)(iVar9 + 0x6c) = uVar15;
    }
  }
LAB_006e51d8:
  FUN_007a44fc();
  return;
}



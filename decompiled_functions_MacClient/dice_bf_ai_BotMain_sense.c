/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::sense
 * Entry: 006fb778
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::BotMain::sense(double const&) */

void __thiscall dice::bf::ai::BotMain::sense(BotMain *this,double *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  BotMain *this_00;
  int iVar13;
  string *psVar14;
  undefined4 uVar15;
  float *pfVar16;
  AIObjectUnit *pAVar17;
  int *piVar18;
  int iVar19;
  float *pfVar20;
  undefined4 *puVar21;
  uint uVar22;
  char cVar24;
  int *piVar23;
  undefined8 uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined4 *puVar28;
  IPIUnit *this_01;
  int iVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double *pdStack0000001c;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined1 auStack_180 [4];
  uint local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int local_170 [3];
  BotMain *local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_14c;
  string asStack_148 [12];
  undefined4 *local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  uint local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined **local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  longlong local_a0;
  Mat4 *local_98;
  int *local_94;
  int *local_90;
  float *local_8c;
  BotMain *local_88;
  
  this_00 = (BotMain *)FUN_007a44c8(this);
  uVar26 = ZEXT48(&IAIEnvironment::instance);
  pdStack0000001c = param_1;
  dVar30 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  uVar22 = *(uint *)(this_00 + 0xa0);
  if (((uVar22 & 0xffff) == 0) ||
     (puVar21 = (undefined4 *)(*informationManager + ((uVar22 & 0xffff) - 1) * 8),
     uVar22 >> 0x10 != (uint)*(ushort *)(puVar21 + 1))) {
    local_94 = (int *)0x0;
  }
  else {
    local_94 = (int *)*puVar21;
  }
  piVar7 = local_94;
  iVar13 = (**(code **)(*(int *)local_94[8] + 0x10))();
  psVar14 = (string *)(**(code **)(**(int **)(iVar13 + 0x4c) + 0x14))();
  std::string::string(asStack_148,psVar14);
  local_98 = (Mat4 *)AIPlayer::getCameraTransformation(*(AIPlayer **)(this_00 + 0xb0));
  *(uint *)(this_00 + 0x124) = (uint)piVar7[1] >> 0x17 & 1;
  if (*(int *)(this_00 + 0x140) == 3) {
    *(undefined4 *)(this_00 + 0x140) = 0;
    iVar13 = *(int *)(this_00 + 0x120);
    iVar19 = *(int *)(this_00 + 0x13c);
    fVar1 = *(float *)(iVar13 + 0xf0);
    fVar2 = *(float *)(local_98 + 0x24);
    fVar3 = *(float *)(iVar13 + 0xec);
    fVar4 = *(float *)(local_98 + 0x20);
    fVar5 = *(float *)(iVar13 + 0xf4);
    fVar6 = *(float *)(local_98 + 0x28);
    *(int *)(this_00 + 0x13c) = iVar19 + 1;
    if (2 < iVar19 + 1) {
      *(undefined4 *)(this_00 + 0x13c) = 0;
    }
    if (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 <=
        (float)(&DAT_009450c4)[*(int *)(this_00 + 0x13c) * 2 + *(int *)(this_00 + 0x124) * 6]) {
      *(undefined4 *)(this_00 + 0x13c) = 0;
    }
  }
  dVar31 = (double)AIPlayer::getViewDistance(*(AIPlayer **)(this_00 + 0xb0));
  ref2::Frustum::setupFrustum
            (*(Frustum **)(this_00 + 0x11c),
             *(float *)(&DAT_009450c0 + *(int *)(this_00 + 0x124) * 0x18),1.0,0.01,(float)dVar31);
  ref2::Frustum::transform(*(Frustum **)(this_00 + 0x11c),local_98);
  puVar21 = (undefined4 *)uVar26;
  iVar13 = *(int *)(this_00 + 0x140);
  if (iVar13 == 2) {
LAB_006fbec8:
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar13 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar13) = "Sns2";
    *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
    local_8c = (float *)(**(code **)(*local_94 + 0x1c))();
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_170[0] = local_94[8];
    local_1a0 = local_1a0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_130,local_170,local_1a0);
    local_170[1] = 0;
    local_19c = local_19c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_130,local_170 + 1,local_19c);
    local_170[2] = 0;
    local_198 = local_198 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_130,local_170 + 2,local_198);
    local_90 = IBotManager::instance;
    piVar7 = (int *)*puVar21;
    dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
    dVar34 = 0.0;
    local_88 = this_00 + 0xc4;
    dVar33 = 30.0;
    dVar35 = *pdStack0000001c;
    for (dVar31 = dVar31 - dVar30;
        (*(uint *)(this_00 + 0x144) < *(uint *)(this_00 + 0x134) && (dVar31 < dVar35));
        dVar31 = dVar31 - dVar30) {
      local_17c = *(uint *)(*(int *)(this_00 + 0x130) + *(uint *)(this_00 + 0x144) * 8 + 4);
      __ZNKSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE4findIjEENSY_18__generic_iteratorILu7__bool80EEERKT_
                (&local_164,this_00 + 0xc0,&local_17c);
      if (local_164 == local_88) {
        if (((local_17c & 0xffff) == 0) ||
           (puVar10 = (uint *)(*informationManager + ((local_17c & 0xffff) - 1) * 8),
           local_17c >> 0x10 != (uint)*(ushort *)(puVar10 + 1))) {
          uVar26 = 0;
        }
        else {
          uVar26 = (ulonglong)*puVar10;
        }
        if (uVar26 != 0) {
          iVar13 = (int)uVar26;
          piVar23 = *(int **)(iVar13 + 0x20);
          piVar18 = (int *)(**(code **)(*local_90 + 0x24))(local_90,piVar23);
          if (piVar18 == (int *)0x0) {
            uVar27 = 0;
          }
          else {
            iVar19 = (**(code **)(*piVar18 + 0xc))();
            if (iVar19 < 1) {
              uVar27 = 0;
            }
            else {
              uVar27 = 1;
            }
          }
          dVar31 = (double)(**(code **)(*piVar23 + 0x48))(piVar23);
          pfVar20 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
          iVar19 = *(int *)(this_00 + 0x11c);
          fVar1 = pfVar20[1];
          fVar2 = *pfVar20;
          fVar3 = pfVar20[2];
          if ((double)(*(float *)(iVar19 + 0x6c) +
                      *(float *)(iVar19 + 0x68) * fVar3 +
                      *(float *)(iVar19 + 0x60) * fVar2 + *(float *)(iVar19 + 100) * fVar1) <=
              dVar31) {
            if ((double)(*(float *)(iVar19 + 0x7c) +
                        *(float *)(iVar19 + 0x78) * fVar3 +
                        *(float *)(iVar19 + 0x70) * fVar2 + *(float *)(iVar19 + 0x74) * fVar1) <=
                dVar31) {
              if ((double)(*(float *)(iVar19 + 0x8c) +
                          *(float *)(iVar19 + 0x88) * fVar3 +
                          *(float *)(iVar19 + 0x80) * fVar2 + *(float *)(iVar19 + 0x84) * fVar1) <=
                  dVar31) {
                if ((double)(*(float *)(iVar19 + 0x9c) +
                            *(float *)(iVar19 + 0x98) * fVar3 +
                            *(float *)(iVar19 + 0x90) * fVar2 + *(float *)(iVar19 + 0x94) * fVar1)
                    <= dVar31) {
                  if ((double)(*(float *)(iVar19 + 0xac) +
                              *(float *)(iVar19 + 0xa8) * fVar3 +
                              *(float *)(iVar19 + 0xa0) * fVar2 + *(float *)(iVar19 + 0xa4) * fVar1)
                      <= dVar31) {
                    uVar11 = (ulonglong)
                             (LZCOUNT(((uint)(byte)((dVar31 < (double)(*(float *)(iVar19 + 0xbc) +
                                                                      *(float *)(iVar19 + 0xb8) *
                                                                      fVar3 + *(float *)(iVar19 + 
                                                  0xb0) * fVar2 + *(float *)(iVar19 + 0xb4) * fVar1)
                                                  ) << 2) << 0x1c) >> 0x1e) << 0x20) >> 0x25;
                  }
                  else {
                    uVar11 = 0;
                  }
                }
                else {
                  uVar11 = 0;
                }
              }
              else {
                uVar11 = 0;
              }
            }
            else {
              uVar11 = 0;
            }
          }
          else {
            uVar11 = 0;
          }
          if (uVar11 != 0) {
            *(int **)(local_130 + 4) = piVar23;
            if (uVar26 == 0xffffffffffffffdc) {
              this_01 = (IPIUnit *)0x0;
            }
            else {
              this_01 = *(IPIUnit **)(iVar13 + 0x30);
            }
            if (this_01 == (IPIUnit *)0x0) {
              uVar11 = (ulonglong)local_12c;
              local_184 = local_184 & 0xffffff;
              if (uVar11 < 2) {
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                          (&local_130,2 - uVar11,local_184);
              }
              else if (2 < uVar11) {
                local_12c = 2;
              }
            }
            else if ((*(uint *)(iVar13 + 4) & 0x400000) == 0) {
              iVar19 = (**(code **)(**(int **)(*(int *)(this_01 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(int *)(this_01 + 4) + 0x20),3);
              if (*(char *)(*(int *)(iVar19 + 8) + 0x16) == '\0') {
                uVar11 = (ulonglong)local_12c;
                local_188 = local_188 & 0xffffff;
                if (uVar11 < 2) {
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                            (&local_130,2 - uVar11,local_188);
                }
                else if (2 < uVar11) {
                  local_12c = 2;
                }
              }
              else {
                iVar19 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
                uVar11 = IPIUnit::getOccupier(this_01,iVar19);
                if (((uVar11 & 0xffff) == 0) ||
                   (piVar18 = (int *)(*informationManager +
                                     (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar18 + 1))) {
                  iVar19 = 0;
                }
                else {
                  iVar19 = *piVar18;
                }
                if (iVar19 == 0) {
                  uVar11 = (ulonglong)local_12c;
                  local_18c = local_18c & 0xffffff;
                  if (uVar11 < 2) {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                              (&local_130,2 - uVar11,local_18c);
                  }
                  else if (2 < uVar11) {
                    local_12c = 2;
                  }
                }
                else {
                  *(undefined4 *)(local_130 + 8) = *(undefined4 *)(iVar19 + 0x20);
                }
              }
            }
            else {
              iVar19 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
              uVar11 = IPIUnit::getOccupiedObject(this_01,iVar19);
              if (((uVar11 & 0xffff) == 0) ||
                 (puVar10 = (uint *)(*informationManager +
                                    (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar10 + 1))) {
                uVar11 = 0;
              }
              else {
                uVar11 = (ulonglong)*puVar10;
              }
              if (uVar11 == 0) {
                uVar11 = (ulonglong)local_12c;
                local_190 = local_190 & 0xffffff;
                if (uVar11 < 2) {
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                            (&local_130,2 - uVar11,local_190);
                }
                else if (2 < uVar11) {
                  local_12c = 2;
                }
              }
              else {
                if (uVar11 == 0xffffffffffffffdc) {
                  iVar19 = 0;
                }
                else {
                  iVar19 = *(int *)((int)uVar11 + 0x30);
                }
                if ((iVar19 == 0) ||
                   (piVar18 = *(int **)(*(int *)(iVar19 + 4) + 0x20),
                   iVar19 = (**(code **)(*piVar18 + 0x98))(piVar18,3),
                   *(char *)(*(int *)(iVar19 + 8) + 0x16) == '\0')) {
                  uVar11 = (ulonglong)local_12c;
                  local_194 = local_194 & 0xffffff;
                  if (uVar11 < 2) {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                              (&local_130,2 - uVar11,local_194);
                  }
                  else if (2 < uVar11) {
                    local_12c = 2;
                  }
                }
                else {
                  *(undefined4 *)(local_130 + 8) = *(undefined4 *)((int)uVar11 + 0x20);
                }
              }
            }
            local_124 = *(undefined4 *)(local_98 + 0x30);
            local_120 = *(undefined4 *)(local_98 + 0x34);
            local_11c = *(undefined4 *)(local_98 + 0x38);
            pfVar20 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
            local_c0 = local_8c[1] - pfVar20[1];
            local_c4 = *local_8c - *pfVar20;
            local_bc = local_8c[2] - pfVar20[2];
            dVar32 = (double)_sqrt((double)(local_bc * local_bc +
                                           local_c4 * local_c4 + local_c0 * local_c0));
            if ((double)(float)dVar32 <= dVar34) {
              fVar1 = 1e+14;
            }
            else {
              fVar1 = (float)((double)(float)(dVar33 * dVar31) / (double)(float)dVar32);
            }
            iVar19 = (int)fVar1;
            local_a0 = (longlong)iVar19;
            if (iVar19 < 1) {
              iVar19 = 1;
            }
            else if (10 < iVar19) {
              iVar19 = 10;
            }
            local_178 = 0xffffffff;
            uVar11 = ZEXT48("MoreTests");
            iVar29 = 0;
LAB_006fca18:
            if (iVar29 < iVar19) {
              local_10c = (float)dVar34;
              local_108 = (float)dVar34;
              local_104 = (float)dVar34;
              if ((((*(uint *)(iVar13 + 4) & 0x400000) == 0) && (iVar29 == 0)) && (iVar19 != 1)) {
                local_10c = (float)dVar34;
                local_108 = (float)dVar34;
                local_104 = (float)dVar34;
                puVar21 = (undefined4 *)(**(code **)(*piVar23 + 0x1c))(piVar23);
                local_118 = *puVar21;
                local_114 = puVar21[1];
                local_110 = puVar21[2];
              }
              else if ((*(uint *)(iVar13 + 4) & 0x400000) == 0) {
                (**(code **)(*piVar7 + 0x5c))
                          (piVar7,&local_118,&local_10c,local_124,local_120,local_11c,piVar23);
              }
              else {
                (**(code **)(*piVar7 + 0x60))(piVar7,&local_118,&local_10c,piVar23,&local_178);
              }
              currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              iVar8 = currentCheckpoint * 4;
              *(char **)(&codeCheckpointsStr + iVar8) = "SnsBeginCollide2";
              *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0;
              uVar22 = (**(code **)(*piVar7 + 0x54))
                                 (0x3fe99999a0000000,piVar7,&local_124,&local_118,&local_130,
                                  uVar27 & 0xff);
              uVar9 = (ulonglong)(LZCOUNT(uVar22 & 0xff) << 0x20) >> 0x25;
              cVar24 = (**(code **)(*IBotManager::instance + 0x4c))();
              if (cVar24 != '\0') {
                uVar25 = 0xff;
                if (uVar9 != 0) {
                  uVar25 = 0xff0000;
                }
                local_d0 = local_118;
                local_cc = local_114;
                local_c8 = local_110;
                local_dc = local_124;
                local_d8 = local_120;
                local_d4 = local_11c;
                (**(code **)(*IAIDebugRenderer::instance + 8))
                          (0x3fa1111120000000,IAIDebugRenderer::instance,&local_dc,&local_d0,uVar25)
                ;
              }
              uVar22 = checkpointPassed(char*)::mask;
              uVar12 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              currentCheckpoint = uVar12;
              *(char **)(&codeCheckpointsStr + uVar12 * 4) = "SnsEndCollide2";
              *(undefined4 *)(&codeCheckpointsInt + uVar12 * 4) = 0;
              if (uVar9 == 0) goto LAB_006fc9fc;
              cVar24 = (**(code **)(*(int *)local_94[8] + 0x6c))();
              if (cVar24 == '\0') {
                uVar25 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
                iVar13 = (**(code **)(*(int *)local_94[8] + 0x8c))();
                if (iVar13 == 0) {
                  uVar27 = 0xffffffffffffffff;
                }
                else {
                  piVar23 = (int *)(**(code **)(*(int *)local_94[8] + 0x8c))();
                  uVar27 = (**(code **)(*piVar23 + 0x58))(piVar23,uVar25);
                }
                if (((uVar27 & 0xffff) == 0) ||
                   (puVar10 = (uint *)(*informationManager +
                                      (int)(((uVar27 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar27 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar10 + 1))) {
                  uVar27 = 0;
                }
                else {
                  uVar27 = (ulonglong)*puVar10;
                }
              }
              else {
                uVar27 = ZEXT48(local_94);
              }
              piVar23 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                         (IBotManager::instance,*(undefined4 *)((int)uVar27 + 0x20))
              ;
              if (piVar23 != (int *)0x0) {
                (**(code **)(*piVar23 + 0x1a4))(piVar23,local_17c,&local_10c,local_178,uVar26);
              }
              currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              local_174 = 0xffffffff;
              iVar13 = currentCheckpoint * 4;
              *(char **)(&codeCheckpointsStr + iVar13) = "Sns2Propagate1";
              *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
              uVar25 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
              piVar23 = *(int **)((int)uVar27 + 0x20);
              piVar23 = (int *)(**(code **)(*piVar23 + 0x80))(piVar23,&local_174);
              if (piVar23 == (int *)0x0) {
                uVar11 = 0xffffffffffffffff;
              }
              else {
                uVar11 = (**(code **)(*piVar23 + 0x58))(piVar23,uVar25);
              }
              while( true ) {
                if (((uVar11 & 0xffff) == 0) ||
                   (piVar23 = (int *)(*informationManager +
                                     (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar23 + 1))) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = *piVar23;
                }
                if (iVar13 == 0) break;
                piVar23 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                           (IBotManager::instance,*(undefined4 *)(iVar13 + 0x20));
                if (piVar23 != (int *)0x0) {
                  (**(code **)(*piVar23 + 0x1a4))(piVar23,local_17c,&local_10c,local_178,uVar26);
                }
                uVar25 = (**(code **)(*(int *)this_00 + 0xd8))(this_00);
                piVar23 = *(int **)((int)uVar27 + 0x20);
                piVar23 = (int *)(**(code **)(*piVar23 + 0x78))(piVar23,&local_174);
                if (piVar23 == (int *)0x0) {
                  uVar11 = 0xffffffffffffffff;
                }
                else {
                  uVar11 = (**(code **)(*piVar23 + 0x58))(piVar23,uVar25);
                }
              }
              currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              iVar13 = currentCheckpoint * 4;
              *(char **)(&codeCheckpointsStr + iVar13) = "Sns2Propagate2";
              *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
            }
          }
        }
      }
      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      iVar13 = currentCheckpoint * 4;
      *(char **)(&codeCheckpointsStr + iVar13) = "SnsForEnd2";
      *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
      *(int *)(this_00 + 0x144) = *(int *)(this_00 + 0x144) + 1;
      dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
    }
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar13 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar13) = "SnsEnd2";
    *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
    if (*(int *)(this_00 + 0x144) == *(int *)(this_00 + 0x134)) {
      *(undefined4 *)(this_00 + 0x140) = 3;
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_130);
    dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
    if (*pdStack0000001c < dVar31 - dVar30) goto LAB_006fcb2c;
  }
  else {
    if (iVar13 < 2) {
      if (iVar13 == 0) {
        currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
        iVar13 = currentCheckpoint * 4;
        *(char **)(&codeCheckpointsStr + iVar13) = "SSns0";
        *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
        iVar13 = *(int *)(this_00 + 0x13c);
        if (iVar13 == 0) {
          fVar1 = 0.01;
        }
        else {
          fVar1 = (float)(dVar31 * (double)*(float *)(&DAT_007e5990 + iVar13 * 8));
        }
        ref2::Frustum::setupFrustum
                  (*(Frustum **)(this_00 + 0x120),
                   *(float *)(&DAT_009450c0 + iVar13 * 8 + *(int *)(this_00 + 0x124) * 0x18),1.0,
                   fVar1,(float)(dVar31 * (double)*(float *)(&DAT_007e5994 + iVar13 * 8)));
        ref2::Frustum::transform(*(Frustum **)(this_00 + 0x120),local_98);
        updateSensingQuads(this_00);
        local_13c = (undefined4 *)0x0;
        local_138 = 0;
        local_134 = 0;
        puVar21 = (undefined4 *)(**(code **)(*local_94 + 0x1c))();
        local_b4 = *(undefined4 *)(this_00 + 0x30);
        local_a4 = (float)(dVar31 * dVar31);
        local_b8 = &PTR_LAB_00945104;
        local_b0 = *puVar21;
        local_ac = puVar21[1];
        local_a8 = puVar21[2];
        (**(code **)(*(int *)*(undefined4 *)uVar26 + 0x50))
                  ((int *)*(undefined4 *)uVar26,&local_13c,*(undefined4 *)(this_00 + 0x120),
                   &local_b8);
        puVar28 = local_13c;
        if (*(int *)(this_00 + 0x134) != 0) {
          *(undefined4 *)(this_00 + 0x134) = 0;
        }
        for (; puVar21 = (undefined4 *)uVar26, puVar28 != local_13c + local_138;
            puVar28 = puVar28 + 1) {
          piVar23 = (int *)*puVar28;
          uVar15 = (**(code **)(*piVar23 + 0x58))(piVar23,*(undefined4 *)(this_00 + 0x30));
          pfVar20 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7);
          pfVar16 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
          local_fc = pfVar20[1] - pfVar16[1];
          local_100 = *pfVar20 - *pfVar16;
          local_f8 = pfVar20[2] - pfVar16[2];
          local_1ac = local_1ac & 0xffffff;
          local_160 = local_f8 * local_f8 + local_100 * local_100 + local_fc * local_fc;
          local_15c = uVar15;
          std::
          __vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
          ::push_back(this_00 + 0x130,&local_160,local_1ac);
          uVar22 = (**(code **)(*piVar23 + 0xc0))(piVar23);
          if ((((uVar22 & 8) == 8) &&
              (pAVar17 = (AIObjectUnit *)(**(code **)(*piVar23 + 0x98))(piVar23,3),
              *(char *)(*(int *)(pAVar17 + 8) + 0x16) != '\0')) &&
             (cVar24 = AIObjectUnit::isOccupied(pAVar17), cVar24 != '\0')) {
            piVar18 = (int *)AIObjectUnit::getOccupier(pAVar17);
            uVar15 = (**(code **)(*piVar18 + 0x58))(piVar18,*(undefined4 *)(this_00 + 0x30));
            pfVar20 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7);
            pfVar16 = (float *)(**(code **)(*piVar18 + 0x1c))(piVar18);
            local_f0 = pfVar20[1] - pfVar16[1];
            local_f4 = *pfVar20 - *pfVar16;
            local_ec = pfVar20[2] - pfVar16[2];
            local_1a8 = local_1a8 & 0xffffff;
            local_158 = local_ec * local_ec + local_f4 * local_f4 + local_f0 * local_f0;
            local_154 = uVar15;
            std::
            __vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
            ::push_back(this_00 + 0x130,&local_158,local_1a8);
          }
          piVar18 = (int *)(**(code **)(*piVar23 + 0x80))(piVar23,auStack_180);
          while (piVar18 != (int *)0x0) {
            uVar22 = (**(code **)(*piVar18 + 0xc0))(piVar18);
            if ((((uVar22 & 8) == 8) &&
                (pAVar17 = (AIObjectUnit *)(**(code **)(*piVar18 + 0x98))(piVar18,3),
                *(char *)(*(int *)(pAVar17 + 8) + 0x16) != '\0')) &&
               (cVar24 = AIObjectUnit::isOccupied(pAVar17), cVar24 != '\0')) {
              piVar18 = (int *)AIObjectUnit::getOccupier(pAVar17);
              uVar15 = (**(code **)(*piVar18 + 0x58))(piVar18,*(undefined4 *)(this_00 + 0x30));
              pfVar20 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7);
              pfVar16 = (float *)(**(code **)(*piVar18 + 0x1c))(piVar18);
              local_e4 = pfVar20[1] - pfVar16[1];
              local_e8 = *pfVar20 - *pfVar16;
              local_e0 = pfVar20[2] - pfVar16[2];
              local_1a4 = local_1a4 & 0xffffff;
              local_150 = local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4;
              local_14c = uVar15;
              std::
              __vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
              ::push_back(this_00 + 0x130,&local_150,local_1a4);
            }
            piVar18 = (int *)(**(code **)(*piVar23 + 0x78))(piVar23,auStack_180);
          }
        }
        *(undefined4 *)(this_00 + 0x144) = 0;
        uVar25 = (**(code **)(*IAITimer::instance + 8))();
        *(undefined8 *)(this_00 + 0x128) = uVar25;
        *(undefined4 *)(this_00 + 0x140) = 1;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_13c);
        dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
        if (*pdStack0000001c < dVar31 - dVar30) goto LAB_006fcb2c;
      }
      else if (iVar13 < 0) goto LAB_006fcb2c;
      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      iVar13 = currentCheckpoint * 4;
      *(char **)(&codeCheckpointsStr + iVar13) = "SSns1";
      *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0;
      local_1b0 = local_1b0 & 0xffffff;
      __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfjESaIS3_EEPS3_EN4dice2bf2ai21_unnamed_BotMain_cpp_12InfoDistPredEEvT_SN_T0_
                ((ulonglong)*(uint *)(this_00 + 0x130),
                 (ulonglong)*(uint *)(this_00 + 0x130) +
                 ((ulonglong)*(uint *)(this_00 + 0x134) & 0x1fffffff) * 8,local_1b0);
      *(undefined4 *)(this_00 + 0x140) = 2;
      dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
      if (*pdStack0000001c < dVar31 - dVar30) goto LAB_006fcb2c;
      goto LAB_006fbec8;
    }
    if (3 < iVar13) goto LAB_006fcb2c;
  }
  (**(code **)(*IAITimer::instance + 0x10))();
LAB_006fcb2c:
  std::string::~string(asStack_148);
  FUN_007a4514();
  return;
LAB_006fc9fc:
  currentCheckpoint = uVar12 + 1 & uVar22;
  iVar8 = currentCheckpoint * 4;
  iVar29 = iVar29 + 1;
  *(int *)(&codeCheckpointsStr + iVar8) = (int)uVar11;
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0;
  goto LAB_006fca18;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateMemory
 * Entry: 006fdc38
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateMemory(double const&) */

void __thiscall dice::bf::ai::BotMain::updateMemory(BotMain *this,double *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  VisionMemoryObject *pVVar5;
  FireObject *this_00;
  uint *puVar6;
  undefined4 *puVar7;
  BotMain *pBVar8;
  ulonglong uVar9;
  BotMain *this_01;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  ulonglong uVar10;
  uint uVar16;
  uint uVar17;
  char cVar20;
  ulonglong uVar11;
  int *piVar18;
  int iVar19;
  ulonglong uVar21;
  undefined4 uVar23;
  undefined8 uVar22;
  ulonglong uVar24;
  int *piVar25;
  ulonglong uVar26;
  IPIUnit *this_02;
  int iVar27;
  int *piVar28;
  longlong lVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  uint local_180;
  uint local_17c;
  uint local_178;
  undefined4 local_174;
  undefined4 local_170;
  __tree_node_base *local_16c;
  __tree_node_base *local_168;
  __tree_node_base *local_164;
  __tree_node_base *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  int local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [4];
  undefined4 local_140;
  BotMain *local_13c;
  undefined1 auStack_138 [4];
  undefined4 local_134;
  BotMain *local_130;
  uint local_12c;
  undefined1 auStack_128 [4];
  BotMain *local_124;
  undefined1 auStack_120 [4];
  BotMain *local_11c;
  int local_118;
  double local_110;
  float local_108;
  VisionMemoryObject *local_104;
  int local_100;
  char local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  char local_ec;
  int local_e8 [4];
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  BotMain *local_98;
  int *local_94;
  BotMain *local_90;
  
  uVar9 = FUN_007a44c8(this);
  local_110 = *param_1 * 0.10000000149011612;
  this_01 = (BotMain *)uVar9;
  updateHearingMemory(this_01,&local_110);
  piVar25 = IAIEnvironment::instance;
  local_94 = IBotManager::instance;
  dVar30 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  if (*(int *)(this_01 + 0xcc) != 0) {
    uVar4 = *(uint *)(this_01 + 0xa0);
    if (((uVar4 & 0xffff) == 0) ||
       (piVar28 = (int *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
       uVar4 >> 0x10 != (uint)*(ushort *)(piVar28 + 1))) {
      iVar19 = 0;
    }
    else {
      iVar19 = *piVar28;
    }
    local_e8[0] = 0;
    local_e8[1] = 0;
    local_e8[2] = 0;
    local_15c = *(undefined4 *)(iVar19 + 0x20);
    local_180 = local_180 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (local_e8,&local_15c,local_180);
    local_158 = 0;
    local_17c = local_17c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (local_e8,&local_158,local_17c);
    local_154 = 0;
    local_178 = local_178 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (local_e8,&local_154,local_178);
    iVar12 = AIPlayer::getCameraTransformation(*(AIPlayer **)(this_01 + 0xb0));
    local_e8[3] = *(undefined4 *)(iVar12 + 0x30);
    local_d8 = *(undefined4 *)(iVar12 + 0x34);
    dVar32 = 60.0;
    local_98 = this_01 + 0xd0;
    dVar34 = 0.0;
    piVar28 = local_e8 + 3;
    dVar33 = *param_1;
    local_d4 = *(undefined4 *)(iVar12 + 0x38);
    pBVar8 = *(BotMain **)(this_01 + 0xd8);
    local_90 = pBVar8;
    do {
      if (pBVar8 == local_98) {
        *(undefined4 *)(this_01 + 0xd8) = *(undefined4 *)(this_01 + 0xd4);
      }
      iVar12 = *(int *)(this_01 + 0xd8);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)(this_01 + 0xd8));
      pVVar5 = *(VisionMemoryObject **)(iVar12 + 0x10);
      uVar4 = **(uint **)pVVar5;
      if (((uVar4 & 0xffff) == 0) ||
         (puVar6 = (uint *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
         uVar4 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
        uVar26 = 0;
      }
      else {
        uVar26 = (ulonglong)*puVar6;
      }
      if (uVar26 == 0) {
LAB_006fde34:
        std::
        __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                 *)(uVar9 + 0xcc),iVar12);
        __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE9erase_oneIjEEmRKT_
                  (uVar9 + 0xc0,*(undefined4 *)pVVar5);
        if (pVVar5 != (VisionMemoryObject *)0x0) {
          VisionMemoryObject::~VisionMemoryObject(pVVar5);
          operator_delete(pVVar5);
        }
      }
      else {
        piVar18 = (int *)uVar26;
        if ((int *)piVar18[8] == (int *)0x0) goto LAB_006fde34;
        iVar13 = (**(code **)(*(int *)piVar18[8] + 0x10))();
        uVar4 = *(uint *)(iVar13 + 4) >> 0x19;
        uVar17 = (uint)piVar18[1] >> 0x16;
        dVar31 = (double)(**(code **)(*(int *)piVar18[8] + 0x48))();
        uVar16 = uVar4;
        if ((uVar4 & 1) == 0) {
          uVar16 = uVar17;
        }
        uVar24 = (ulonglong)uVar16 & 1;
        if ((uVar16 & 1) != 0) {
          pfVar14 = (float *)(**(code **)(*(int *)piVar18[8] + 0x1c))();
          iVar13 = *(int *)(this_01 + 0x11c);
          fVar3 = pfVar14[1];
          fVar1 = *pfVar14;
          fVar2 = pfVar14[2];
          if ((double)(*(float *)(iVar13 + 0x6c) +
                      *(float *)(iVar13 + 0x68) * fVar2 +
                      *(float *)(iVar13 + 0x60) * fVar1 + *(float *)(iVar13 + 100) * fVar3) <=
              dVar31) {
            if ((double)(*(float *)(iVar13 + 0x7c) +
                        *(float *)(iVar13 + 0x78) * fVar2 +
                        *(float *)(iVar13 + 0x70) * fVar1 + *(float *)(iVar13 + 0x74) * fVar3) <=
                dVar31) {
              if ((double)(*(float *)(iVar13 + 0x8c) +
                          *(float *)(iVar13 + 0x88) * fVar2 +
                          *(float *)(iVar13 + 0x80) * fVar1 + *(float *)(iVar13 + 0x84) * fVar3) <=
                  dVar31) {
                if ((double)(*(float *)(iVar13 + 0x9c) +
                            *(float *)(iVar13 + 0x98) * fVar2 +
                            *(float *)(iVar13 + 0x90) * fVar1 + *(float *)(iVar13 + 0x94) * fVar3)
                    <= dVar31) {
                  if ((double)(*(float *)(iVar13 + 0xac) +
                              *(float *)(iVar13 + 0xa8) * fVar2 +
                              *(float *)(iVar13 + 0xa0) * fVar1 + *(float *)(iVar13 + 0xa4) * fVar3)
                      <= dVar31) {
                    uVar24 = (ulonglong)
                             (LZCOUNT(((uint)(byte)((dVar31 < (double)(*(float *)(iVar13 + 0xbc) +
                                                                      *(float *)(iVar13 + 0xb8) *
                                                                      fVar2 + *(float *)(iVar13 + 
                                                  0xb0) * fVar1 + *(float *)(iVar13 + 0xb4) * fVar3)
                                                  ) << 2) << 0x1c) >> 0x1e) << 0x20) >> 0x25;
                  }
                  else {
                    uVar24 = 0;
                  }
                }
                else {
                  uVar24 = 0;
                }
              }
              else {
                uVar24 = 0;
              }
            }
            else {
              uVar24 = 0;
            }
          }
          else {
            uVar24 = 0;
          }
        }
        local_c4 = (float)dVar34;
        uVar21 = 0;
        local_c0 = (float)dVar34;
        local_bc = (float)dVar34;
        piVar15 = (int *)(**(code **)(*local_94 + 0x24))(local_94,piVar18[8]);
        if (piVar15 == (int *)0x0) {
          lVar29 = 0;
        }
        else {
          iVar13 = (**(code **)(*piVar15 + 0xc))();
          if (iVar13 < 1) {
            lVar29 = 0;
          }
          else {
            lVar29 = 1;
          }
        }
        local_174 = 0xffffffff;
        uVar10 = 0;
        if (uVar24 != 0) {
          *(int *)(local_e8[0] + 4) = piVar18[8];
          if (uVar26 == 0xffffffffffffffdc) {
            this_02 = (IPIUnit *)0x0;
          }
          else {
            this_02 = (IPIUnit *)piVar18[0xc];
          }
          if (this_02 != (IPIUnit *)0x0) {
            if ((piVar18[1] & 0x400000U) == 0) {
              iVar13 = (**(code **)(**(int **)(*(int *)(this_02 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(int *)(this_02 + 4) + 0x20),3);
              if (*(char *)(*(int *)(iVar13 + 8) + 0x16) != '\0') {
                iVar13 = (**(code **)(*(int *)this_01 + 0xd8))(uVar9);
                uVar10 = IPIUnit::getOccupier(this_02,iVar13);
                if (((uVar10 & 0xffff) == 0) ||
                   (piVar15 = (int *)(*informationManager +
                                     (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar15 + 1))) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = *piVar15;
                }
                if (iVar13 != 0) {
                  *(undefined4 *)(local_e8[0] + 8) = *(undefined4 *)(iVar13 + 0x20);
                }
              }
            }
            else {
              iVar13 = (**(code **)(*(int *)this_01 + 0xd8))(uVar9);
              uVar10 = IPIUnit::getOccupiedObject(this_02,iVar13);
              if (((uVar10 & 0xffff) == 0) ||
                 (puVar6 = (uint *)(*informationManager +
                                   (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
                uVar10 = 0;
              }
              else {
                uVar10 = (ulonglong)*puVar6;
              }
              if (uVar10 != 0) {
                if (uVar10 == 0xffffffffffffffdc) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = *(int *)((int)uVar10 + 0x30);
                }
                if ((iVar13 != 0) &&
                   (piVar15 = *(int **)(*(int *)(iVar13 + 4) + 0x20),
                   iVar13 = (**(code **)(*piVar15 + 0x98))(piVar15,3),
                   *(char *)(*(int *)(iVar13 + 8) + 0x16) != '\0')) {
                  *(undefined4 *)(local_e8[0] + 8) = *(undefined4 *)((int)uVar10 + 0x20);
                }
              }
            }
          }
          if ((uVar17 & 1) == 0) {
            local_c4 = (float)dVar34;
            local_c0 = (float)dVar34;
            local_bc = (float)dVar34;
            pfVar14 = (float *)(**(code **)(*(int *)piVar18[8] + 0x1c))();
            local_d0 = *pfVar14;
            local_cc = pfVar14[1];
            local_c8 = pfVar14[2];
            uVar16 = (**(code **)(*piVar25 + 0x54))
                               (0x3fe8000000000000,piVar25,piVar28,&local_d0,local_e8,lVar29);
            uVar10 = (ulonglong)(LZCOUNT(uVar16 & 0xff) << 0x20) >> 0x25;
          }
          else if (lVar29 == 0) {
            uVar10 = 0;
          }
          else {
            FUN_006fb318(&local_d0,&local_c4,piVar18[8]);
            uVar16 = (**(code **)(*piVar25 + 0x54))
                               (0x3fe8000000000000,piVar25,piVar28,&local_d0,local_e8,lVar29);
            uVar10 = (ulonglong)(LZCOUNT(uVar16 & 0xff) << 0x20) >> 0x25;
          }
          if ((uVar10 == 0) && (lVar29 == 0)) {
            if ((uVar17 & 1) == 0) {
              iVar13 = *(int *)pVVar5;
              local_c4 = *(float *)(iVar13 + 4);
              local_c0 = *(float *)(iVar13 + 8);
              local_bc = *(float *)(iVar13 + 0xc);
              pfVar14 = (float *)(**(code **)(*(int *)piVar18[8] + 0x20))();
              local_c8 = pfVar14[0xe] +
                         pfVar14[10] * local_bc + pfVar14[2] * local_c4 + pfVar14[6] * local_c0;
              local_cc = pfVar14[0xd] +
                         pfVar14[9] * local_bc + pfVar14[1] * local_c4 + pfVar14[5] * local_c0;
              local_d0 = pfVar14[0xc] +
                         pfVar14[8] * local_bc + *pfVar14 * local_c4 + pfVar14[4] * local_c0;
              uVar16 = (**(code **)(*piVar25 + 0x54))
                                 (0x3fe8000000000000,piVar25,piVar28,&local_d0,local_e8,0);
              uVar10 = (ulonglong)(LZCOUNT(uVar16 & 0xff) << 0x20) >> 0x25;
            }
            else {
              cVar20 = (**(code **)(*piVar25 + 100))
                                 (piVar25,&local_d0,&local_c4,piVar18[8],
                                  *(undefined4 *)(*(int *)pVVar5 + 0x10));
              local_174 = *(undefined4 *)(*(int *)pVVar5 + 0x10);
              if (cVar20 == '\0') {
                uVar10 = 0;
              }
              else {
                uVar16 = (**(code **)(*piVar25 + 0x54))
                                   (0x3fe8000000000000,piVar25,piVar28,&local_d0,local_e8,0);
                uVar10 = (ulonglong)(LZCOUNT(uVar16 & 0xff) << 0x20) >> 0x25;
              }
            }
          }
          if ((uVar10 == 0) && (lVar29 == 0)) {
            if ((uVar17 & 1) == 0) {
              (**(code **)(*piVar25 + 0x5c))
                        (piVar25,&local_d0,&local_c4,local_e8[3],local_d8,local_d4,piVar18[8]);
            }
            else {
              (**(code **)(*piVar25 + 0x60))(piVar25,&local_d0,&local_c4,piVar18[8],&local_174);
              *(undefined4 *)(*(int *)pVVar5 + 0x10) = local_174;
            }
            uVar17 = (**(code **)(*piVar25 + 0x54))
                               (0x3fe8000000000000,piVar25,piVar28,&local_d0,local_e8,0);
            uVar10 = (ulonglong)(LZCOUNT(uVar17 & 0xff) << 0x20) >> 0x25;
          }
        }
        if (uVar10 == 0) {
          if (*(char *)(*(int *)pVVar5 + 0x14) == '\0') {
            *(undefined1 *)(*(int *)pVVar5 + 0x14) = 1;
            dVar31 = (double)(**(code **)(*IAITimer::instance + 8))();
            *(float *)(*(int *)pVVar5 + 0x18) = (float)dVar31;
          }
          else {
            dVar31 = (double)(**(code **)(*IAITimer::instance + 8))();
            if ((dVar32 < (double)(float)(dVar31 - (double)*(float *)(*(int *)pVVar5 + 0x18))) ||
               ((uVar4 & 1) == 0)) {
              uVar21 = 1;
            }
          }
        }
        else {
          (**(code **)(*IAITimer::instance + 8))();
          (**(code **)(*piVar18 + 0xc))(uVar26);
          *(undefined1 *)(*(int *)pVVar5 + 0x14) = 0;
          iVar13 = *(int *)pVVar5;
          *(float *)(iVar13 + 4) = local_c4;
          *(float *)(iVar13 + 8) = local_c0;
          *(float *)(iVar13 + 0xc) = local_bc;
          iVar13 = *(int *)pVVar5;
          *(float *)(iVar13 + 0x1c) = local_d0;
          *(float *)(iVar13 + 0x20) = local_cc;
          *(float *)(iVar13 + 0x24) = local_c8;
          cVar20 = (**(code **)(**(int **)(iVar19 + 0x20) + 0x6c))();
          iVar13 = iVar19;
          if (cVar20 == '\0') {
            uVar22 = (**(code **)(*(int *)this_01 + 0xd8))(uVar9);
            iVar13 = (**(code **)(**(int **)(iVar19 + 0x20) + 0x8c))();
            if (iVar13 == 0) {
              uVar11 = 0xffffffffffffffff;
            }
            else {
              piVar18 = (int *)(**(code **)(**(int **)(iVar19 + 0x20) + 0x8c))();
              uVar11 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar22);
            }
            if (((uVar11 & 0xffff) == 0) ||
               (piVar18 = (int *)(*informationManager +
                                 (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar18 + 1))) {
              iVar13 = 0;
            }
            else {
              iVar13 = *piVar18;
            }
          }
          uVar11 = (**(code **)(*IBotManager::instance + 0x24))
                             (IBotManager::instance,*(undefined4 *)(iVar13 + 0x20));
          if (((uVar11 & 0xffffffff) != 0) && ((uVar11 & 0xffffffff) != (uVar9 & 0xffffffff))) {
            (**(code **)(*(int *)uVar11 + 0x1a4))
                      (uVar11,**(undefined4 **)pVVar5,&local_c4,local_174,uVar26);
          }
          local_170 = 0xffffffff;
          uVar22 = (**(code **)(*(int *)this_01 + 0xd8))(uVar9);
          piVar18 = (int *)(**(code **)(**(int **)(iVar13 + 0x20) + 0x80))
                                     (*(int **)(iVar13 + 0x20),&local_170);
          if (piVar18 == (int *)0x0) {
            uVar11 = 0xffffffffffffffff;
          }
          else {
            uVar11 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar22);
          }
          while( true ) {
            if (((uVar11 & 0xffff) == 0) ||
               (piVar18 = (int *)(*informationManager +
                                 (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar18 + 1))) {
              iVar27 = 0;
            }
            else {
              iVar27 = *piVar18;
            }
            if (iVar27 == 0) break;
            uVar11 = (**(code **)(*IBotManager::instance + 0x24))
                               (IBotManager::instance,*(undefined4 *)(iVar27 + 0x20));
            if (((uVar11 & 0xffffffff) != 0) && ((uVar11 & 0xffffffff) != (uVar9 & 0xffffffff))) {
              (**(code **)(*(int *)uVar11 + 0x1a4))
                        (uVar11,**(undefined4 **)pVVar5,&local_c4,local_174,uVar26);
            }
            uVar22 = (**(code **)(*(int *)this_01 + 0xd8))(uVar9);
            piVar18 = (int *)(**(code **)(**(int **)(iVar13 + 0x20) + 0x78))
                                       (*(int **)(iVar13 + 0x20),&local_170);
            if (piVar18 == (int *)0x0) {
              uVar11 = 0xffffffffffffffff;
            }
            else {
              uVar11 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar22);
            }
          }
        }
        if ((uVar24 != 0) &&
           (cVar20 = (**(code **)(*IBotManager::instance + 0x4c))(), cVar20 != '\0')) {
          uVar22 = 0xff;
          if (uVar10 != 0) {
            uVar22 = 0xff0000;
          }
          local_ac = local_d0;
          local_a8 = local_cc;
          local_a4 = local_c8;
          local_b8 = local_e8[3];
          local_b4 = local_d8;
          local_b0 = local_d4;
          (**(code **)(*IAIDebugRenderer::instance + 8))
                    (0x3fa1111120000000,IAIDebugRenderer::instance,&local_b8,&local_ac,uVar22);
        }
        if ((uVar21 & 0xff) == 0) {
          std::
          __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
          ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                   *)(uVar9 + 0xcc),iVar12);
          dVar31 = (double)(**(code **)(*IAITimer::instance + 8))();
          local_108 = (float)dVar31;
          local_104 = pVVar5;
          std::
          __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
          ::insert_multi((pair *)&local_148);
          uVar23 = local_148;
          iVar12 = __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14find_or_insertIjSQ_EERSR_RKT_
                             (uVar9 + 0xc0,*(undefined4 *)pVVar5);
          *(undefined4 *)(iVar12 + 4) = uVar23;
        }
        else {
          std::
          __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
          ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                   *)(uVar9 + 0xcc),iVar12);
          __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE9erase_oneIjEEmRKT_
                    (uVar9 + 0xc0,*(undefined4 *)pVVar5);
          if (pVVar5 != (VisionMemoryObject *)0x0) {
            VisionMemoryObject::~VisionMemoryObject(pVVar5);
            operator_delete(pVVar5);
          }
        }
      }
      dVar31 = (double)(**(code **)(*IAITimer::instance + 0x10))();
      pBVar8 = *(BotMain **)(this_01 + 0xd8);
    } while (((pBVar8 != local_90) && (dVar31 - dVar30 < dVar33)) && (*(int *)(this_01 + 0xcc) != 0)
            );
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)local_e8);
  }
  local_13c = this_01 + 0xe0;
  local_140 = *(undefined4 *)(this_01 + 0xe4);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_144,uVar9 + 0xdc,&local_140,&local_13c);
  local_130 = this_01 + 0xec;
  local_134 = *(undefined4 *)(this_01 + 0xf0);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_138,uVar9 + 0xe8,&local_134,&local_130);
  local_16c = *(__tree_node_base **)(this_01 + 0xd4);
  uVar26 = uVar9 + 0xd0;
  while (ZEXT48(local_16c) != (uVar26 & 0xffffffff)) {
    uVar4 = *(uint *)**(undefined4 **)(local_16c + 0x10);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
       uVar4 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
      piVar25 = (int *)0x0;
    }
    else {
      piVar25 = (int *)*puVar7;
    }
    if (piVar25 == (int *)0x0) {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_16c);
    }
    else {
      iVar19 = (**(code **)(*piVar25 + 0x30))(piVar25);
      if (*(int *)(this_01 + 0x30) == iVar19) {
        pVVar5 = *(VisionMemoryObject **)(local_16c + 0x10);
        local_168 = local_16c;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_168);
        std::
        __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                 *)(uVar9 + 0xcc),local_16c);
        local_16c = local_168;
        __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE9erase_oneIjEEmRKT_
                  (uVar9 + 0xc0,*(undefined4 *)pVVar5);
        if (pVVar5 != (VisionMemoryObject *)0x0) {
          VisionMemoryObject::~VisionMemoryObject(pVVar5);
          operator_delete(pVVar5);
        }
        *(__tree_node_base **)(this_01 + 0xd8) = local_16c;
      }
      else {
        iVar19 = (**(code **)(*piVar25 + 0x30))(piVar25);
        if (iVar19 == 0) {
          local_124 = this_01 + 0xec;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_128,uVar9 + 0xe8,&local_124,*(undefined4 *)(local_16c + 0x10));
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_16c);
        }
        else {
          local_11c = this_01 + 0xe0;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_120,uVar9 + 0xdc,&local_11c,*(undefined4 *)(local_16c + 0x10));
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_16c);
        }
      }
    }
  }
  *(float *)(this_01 + 0x158) = 0.0;
  *(float *)(this_01 + 0x15c) = 0.0;
  uVar4 = *(uint *)(this_01 + 0xa0);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar6 = (uint *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
     uVar4 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
    uVar26 = 0;
  }
  else {
    uVar26 = (ulonglong)*puVar6;
  }
  if (uVar26 == 0) {
    piVar25 = (int *)0x0;
  }
  else if (uVar26 == 0xffffffffffffffdc) {
    piVar25 = (int *)0x0;
  }
  else {
    piVar25 = *(int **)((int)uVar26 + 0x24);
  }
  if (piVar25 == (int *)0x0) {
    iVar19 = 0;
  }
  else {
    iVar19 = (**(code **)(*piVar25 + 0x40))(piVar25);
  }
  uStack_9c = *(undefined4 *)(this_01 + 0x14c);
  local_a0 = 0x43300000;
  dVar30 = (double)(60.0 / (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503599627370496.0));
  if (5.0 < dVar30) {
    dVar30 = 5.0;
  }
  uVar22 = 0x8edc58;
  uVar26 = (ulonglong)*(uint *)(this_01 + 0x154);
  dVar32 = 1.0;
  while (iVar12 = (int)uVar26, uVar26 != (uVar9 + 0x150 & 0xffffffff)) {
    this_00 = *(FireObject **)(iVar12 + 8);
    fVar3 = *(float *)(
                      "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                      + (int)uVar22 + 0x50);
    if (*this_00 != (FireObject)0x0) {
      fVar3 = 10.0;
    }
    dVar33 = (double)fVar3;
    iVar27 = 0;
    iVar13 = 0;
    do {
      dVar34 = (double)(**(code **)(*IAITimer::instance + 8))();
      iVar27 = iVar27 + 1;
      pfVar14 = (float *)(*(int *)(this_00 + 4) + iVar13);
      iVar13 = iVar13 + 4;
      *(float *)(this_01 + 0x158) =
           (float)(dVar33 * (double)(*pfVar14 /
                                    (float)((double)*(float *)(this_00 + 0x24) *
                                            (double)(float)(dVar34 - (double)*(float *)(this_00 +
                                                                                       0x20)) +
                                           dVar32)) + (double)*(float *)(this_01 + 0x158));
    } while (iVar27 < 6);
    if (piVar25 != (int *)0x0) {
      dVar34 = (double)(**(code **)(*IAITimer::instance + 8))();
      *(float *)(this_01 + 0x15c) =
           (float)(dVar33 * (double)(*(float *)(iVar19 * 4 + *(int *)(this_00 + 4)) /
                                    (float)((double)*(float *)(this_00 + 0x24) *
                                            (double)(float)(dVar34 - (double)*(float *)(this_00 +
                                                                                       0x20)) +
                                           dVar32)) + (double)*(float *)(this_01 + 0x15c));
    }
    dVar34 = (double)*(float *)(this_00 + 0x20);
    dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
    if ((double)(float)(dVar33 - dVar34) <= dVar30) {
      local_f8 = *(undefined4 *)(iVar12 + 0xc);
      local_f4 = 0;
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one((pair *)&local_f0);
      local_fc = local_ec;
      local_100 = local_f0;
      local_118 = local_f0;
      if ((local_ec != '\0') ||
         (*(float *)(*(int *)(local_f0 + 0x10) + 0x20) < *(float *)(this_00 + 0x20))) {
        *(FireObject **)(local_f0 + 0x10) = this_00;
      }
      uVar26 = (ulonglong)*(uint *)(iVar12 + 4);
    }
    else {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>(&local_12c);
      if (((ulonglong)local_12c == (uVar9 + 0x168 & 0xffffffff)) ||
         (*(FireObject **)(local_12c + 0x10) != this_00)) {
        if ((this_00 != (FireObject *)0x0) &&
           (FireObject::~FireObject(this_00), this_00 != (FireObject *)0x0)) {
          if (FireObject::s_pool == 0x28) {
            if (DAT_00a96494 == (FireObject *)0x0) {
              DAT_00a96494 = this_00 + -4;
              DAT_00a96498 = DAT_00a96494;
            }
            else {
              *(FireObject **)DAT_00a96498 = this_00 + -4;
              DAT_00a96498 = *(FireObject **)DAT_00a96498;
            }
            *(undefined4 *)DAT_00a96498 = 0;
          }
          else {
            operator_delete(this_00);
          }
        }
        local_14c = iVar12;
        std::
        __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
        ::erase(&local_150,uVar9 + 0x14c,&local_14c);
        uVar26 = (ulonglong)local_150;
      }
      else {
        uVar26 = (ulonglong)*(uint *)(iVar12 + 4);
      }
    }
  }
  local_a0 = 0x43300000;
  *(float *)(this_01 + 0x160) = 0.0;
  uStack_9c = *(undefined4 *)(this_01 + 0x164);
  dVar30 = 10.0;
  dVar32 = (double)(300.0 / (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503599627370496.0));
  if (10.0 < dVar32) {
    dVar30 = dVar32;
  }
  local_164 = *(__tree_node_base **)(this_01 + 0x16c);
  dVar32 = 1.0;
  uVar26 = uVar9 + 0x168;
  while (ZEXT48(local_164) != (uVar26 & 0xffffffff)) {
    dVar34 = (double)*(float *)(*(int *)(local_164 + 0x10) + 0x20);
    dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
    if (dVar30 <= (double)(float)(dVar33 - dVar34)) {
      local_160 = local_164;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_160);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)(uVar9 + 0x164),local_164);
      local_164 = local_160;
    }
    else {
      iVar12 = *(int *)(local_164 + 0x10);
      dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
      *(float *)(this_01 + 0x160) =
           *(float *)(this_01 + 0x160) +
           *(float *)(iVar19 * 4 + *(int *)(iVar12 + 4)) /
           (float)((double)*(float *)(iVar12 + 0x24) *
                   (double)(float)(dVar33 - (double)*(float *)(iVar12 + 0x20)) + dVar32);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_164);
    }
  }
  FUN_007a4514();
  return;
}



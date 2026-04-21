/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::addPotentialObstacle
 * Entry: 00703f04
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00704214) */
/* WARNING: Removing unreachable block (ram,0x007042e0) */
/* WARNING: Removing unreachable block (ram,0x007042fc) */
/* dice::bf::ai::BotMain::addPotentialObstacle(unsigned int) */

void __thiscall dice::bf::ai::BotMain::addPotentialObstacle(BotMain *this,uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar14;
  ulonglong uVar11;
  char cVar25;
  undefined8 uVar12;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  ulonglong uVar13;
  int *piVar19;
  ICompositeObject *pIVar20;
  int *piVar21;
  undefined4 *puVar22;
  float *pfVar23;
  float *pfVar24;
  undefined4 *puVar26;
  uint uVar27;
  int *piVar28;
  ulonglong uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  uint local_180;
  uint local_17c;
  float local_160;
  float local_15c;
  int local_158;
  char local_154;
  float *local_150;
  int local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  float local_118;
  string asStack_114 [12];
  string asStack_108 [16];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  uVar13 = (ulonglong)(int)param_1;
  piVar14 = (int *)FUN_007a44cc(this);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar18 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar18) = 0;
  *(char **)(&codeCheckpointsStr + iVar18) = "->addPotentialObstacle";
  uVar27 = piVar14[0x76];
  uVar11 = (ulonglong)uVar27;
  if (((uVar27 & 0xffff) == 0) ||
     (piVar16 = (int *)(*informationManager + ((uVar27 & 0xffff) - 1) * 8),
     uVar27 >> 0x10 != (uint)*(ushort *)(piVar16 + 1))) {
    iVar18 = 0;
  }
  else {
    iVar18 = *piVar16;
  }
  if ((iVar18 != 0) && (cVar25 = (**(code **)(**(int **)(iVar18 + 0x20) + 0x6c))(), cVar25 == '\0'))
  {
    uVar12 = (**(code **)(*piVar14 + 0xd8))(piVar14);
    iVar15 = (**(code **)(**(int **)(iVar18 + 0x20) + 0x8c))();
    if (iVar15 == 0) {
      uVar11 = 0xffffffffffffffff;
    }
    else {
      piVar16 = (int *)(**(code **)(**(int **)(iVar18 + 0x20) + 0x8c))();
      uVar11 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar12);
    }
  }
  if (((uVar13 & 0xffff) == 0) ||
     (puVar9 = (uint *)(*informationManager + (int)(((uVar13 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar13 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar9 + 1))) {
    uVar29 = 0;
  }
  else {
    uVar29 = (ulonglong)*puVar9;
  }
  if (uVar29 == 0) {
    uVar12 = 0;
  }
  else {
    piVar16 = (int *)uVar29;
    cVar25 = (**(code **)(*(int *)piVar16[8] + 0xb8))();
    if (cVar25 != '\0') {
      uVar12 = (**(code **)(*piVar14 + 0xd8))(piVar14);
      piVar17 = (int *)(**(code **)(*(int *)piVar16[8] + 0xbc))();
      if (piVar17 == (int *)0x0) {
        iVar18 = -1;
      }
      else {
        iVar18 = (**(code **)(*piVar17 + 0x58))(piVar17,uVar12);
      }
      iVar15 = (**(code **)(*piVar14 + 0xd0))(piVar14);
      if (iVar18 == iVar15) {
        uVar12 = 0;
        goto LAB_007047d8;
      }
    }
    if (uVar29 == 0xffffffffffffffdc) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = (int *)piVar16[9];
    }
    if (piVar17 == (int *)0x0) {
      uVar12 = 0;
    }
    else {
      cVar25 = (**(code **)(*(int *)piVar16[8] + 0x6c))();
      if (cVar25 == '\0') {
        uVar12 = (**(code **)(*piVar14 + 0xd8))(piVar14);
        iVar18 = (**(code **)(*(int *)piVar16[8] + 0x8c))();
        if (iVar18 == 0) {
          uVar13 = 0xffffffffffffffff;
        }
        else {
          piVar19 = (int *)(**(code **)(*(int *)piVar16[8] + 0x8c))();
          uVar13 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar12);
        }
        if ((uVar11 & 0xffffffff) == (uVar13 & 0xffffffff)) {
          uVar12 = 0;
          goto LAB_007047d8;
        }
      }
      else if ((uVar11 & 0xffffffff) == (uVar13 & 0xffffffff)) {
        uVar12 = 0;
        goto LAB_007047d8;
      }
      piVar19 = (int *)(**(code **)(*(int *)piVar16[8] + 0x10))();
      if (piVar19 == (int *)0x0) {
        uVar12 = 0;
      }
      else {
        pIVar20 = (ICompositeObject *)(**(code **)(*piVar19 + 8))(piVar19,&DAT_0000c378);
        if (pIVar20 != (ICompositeObject *)0x0) {
          piVar19 = (int *)ref2::world::getRootParent(pIVar20);
        }
        uVar27 = piVar14[0x28];
        if (((uVar27 & 0xffff) == 0) ||
           (puVar9 = (uint *)(*informationManager + ((uVar27 & 0xffff) - 1) * 8),
           uVar27 >> 0x10 != (uint)*(ushort *)(puVar9 + 1))) {
          uVar11 = 0;
        }
        else {
          uVar11 = (ulonglong)*puVar9;
        }
        if (uVar11 == 0) {
          uVar12 = 0;
        }
        else {
          piVar10 = (int *)uVar11;
          if (uVar11 == 0xffffffffffffffdc) {
            piVar28 = (int *)0x0;
          }
          else {
            piVar28 = (int *)piVar10[9];
          }
          if (piVar28 == (int *)0x0) {
            uVar12 = 0;
          }
          else {
            piVar21 = (int *)(**(code **)(*(int *)piVar10[8] + 0x10))();
            if (piVar21 == (int *)0x0) {
              uVar12 = 0;
            }
            else if (piVar21 == piVar19) {
              uVar12 = 0;
            }
            else {
              (**(code **)(*piVar28 + 0x2c))(auStack_138,piVar28);
              (**(code **)(*piVar10 + 0x28))(uVar11);
              (**(code **)(*piVar10 + 0x1c))(uVar11);
              dVar30 = (double)(**(code **)(*piVar28 + 0x30))(piVar28);
              std::
              __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
              ::insert_one((pair *)&local_158);
              if (local_154 != '\0') {
                if (PotentialObstacle::s_pool == 0x24) {
                  if (DAT_00a98844 == (undefined4 *)0x0) {
                    if (DAT_00a9883c == DAT_00a98838) {
                      puVar22 = (undefined4 *)0x0;
                    }
                    else {
                      DAT_00a9883c = DAT_00a9883c + 1;
                      puVar22 = operator_new(DAT_00a98834 * 0x28 + 4);
                      DAT_00a98844 = puVar22 + 0xb;
                      *puVar22 = DAT_00a98840;
                      iVar18 = 0x50;
                      DAT_00a98848 = DAT_00a98844;
                      DAT_00a98840 = puVar22;
                      for (uVar27 = 2; uVar27 < DAT_00a98834; uVar27 = uVar27 + 1) {
                        puVar26 = (undefined4 *)((int)puVar22 + iVar18 + 4);
                        *DAT_00a98848 = puVar26;
                        iVar18 = iVar18 + 0x28;
                        DAT_00a98848 = puVar26;
                      }
                      puVar22 = puVar22 + 2;
                      *DAT_00a98848 = 0;
                    }
                  }
                  else {
                    puVar22 = DAT_00a98844 + 1;
                    DAT_00a98844 = (undefined4 *)*DAT_00a98844;
                  }
                }
                else {
                  puVar22 = operator_new(0x24);
                }
                if (puVar22 == (undefined4 *)0x0) {
                  std::string::string(asStack_114,"");
                  std::string::string(asStack_108,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_f8,4,asStack_114,0,asStack_108);
                  std::operator<<(aoStack_d8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_f8);
                  std::string::~string(asStack_108);
                  std::string::~string(asStack_114);
                }
                else {
                  puVar22[2] = 0.0;
                  puVar22[3] = 0.0;
                  puVar22[4] = 0.0;
                  puVar22[6] = 0;
                  puVar22[7] = 0;
                  puVar22[8] = 0;
                }
                *(undefined4 **)(local_158 + 0x10) = puVar22;
                dVar31 = (double)(**(code **)(*IAITimer::instance + 8))();
                **(float **)(local_158 + 0x10) = (float)dVar31;
                dVar31 = (double)(**(code **)(*piVar17 + 0x30))(piVar17);
                *(float *)(*(int *)(local_158 + 0x10) + 4) = (float)dVar31;
                iVar18 = *(int *)(local_158 + 0x10);
                (**(code **)(*piVar17 + 0x2c))(&local_12c,piVar17);
                pfVar23 = (float *)(**(code **)(*piVar16 + 0x28))(uVar29);
                fVar1 = pfVar23[5];
                fVar2 = pfVar23[6];
                fVar3 = pfVar23[1];
                fVar4 = pfVar23[2];
                fVar5 = pfVar23[9];
                fVar6 = pfVar23[10];
                fVar7 = pfVar23[0xd];
                fVar8 = pfVar23[0xe];
                *(float *)(iVar18 + 8) =
                     pfVar23[0xc] +
                     pfVar23[8] * local_124 + *pfVar23 * local_12c + pfVar23[4] * local_128;
                *(float *)(iVar18 + 0xc) =
                     fVar7 + fVar5 * local_124 + fVar3 * local_12c + fVar1 * local_128;
                *(float *)(iVar18 + 0x10) =
                     fVar8 + fVar6 * local_124 + fVar4 * local_12c + fVar2 * local_128;
                *(undefined1 *)(piVar14 + 0x75) = 1;
                *(uint *)(piVar14[0x62] + 0xa0) = *(uint *)(piVar14[0x62] + 0xa0) | 4;
                *(uint *)(piVar14[99] + 0xa0) = *(uint *)(piVar14[99] + 0xa0) | 4;
                *(uint *)(piVar14[100] + 0xa0) = *(uint *)(piVar14[100] + 0xa0) | 4;
                local_150 = (float *)0x0;
                local_14c = 0;
                local_148 = 0;
                dVar31 = (double)(**(code **)(*piVar17 + 0x34))(piVar17,&local_150);
                dVar33 = 0.0;
                *(float *)(*(int *)(local_158 + 0x10) + 0x14) = (float)dVar31;
                for (pfVar23 = local_150; pfVar23 != local_150 + local_14c * 2;
                    pfVar23 = pfVar23 + 2) {
                  local_144 = (float)dVar33;
                  local_140 = (float)dVar33;
                  dVar32 = (double)pfVar23[1];
                  local_13c = (float)dVar33;
                  dVar31 = (double)*pfVar23;
                  pfVar24 = (float *)(**(code **)(*piVar16 + 0x28))(uVar29);
                  local_15c = pfVar24[0xe] +
                              (float)((double)pfVar24[10] * dVar32 +
                                     (double)(float)((double)pfVar24[2] * dVar31 +
                                                    (double)(float)((double)pfVar24[6] * dVar33)));
                  local_160 = pfVar24[0xc] +
                              (float)((double)pfVar24[8] * dVar32 +
                                     (double)(float)((double)*pfVar24 * dVar31 +
                                                    (double)(float)((double)pfVar24[4] * dVar33)));
                  local_140 = pfVar24[0xd] +
                              (float)((double)pfVar24[9] * dVar32 +
                                     (double)(float)((double)pfVar24[1] * dVar31 +
                                                    (double)(float)((double)pfVar24[5] * dVar33)));
                  local_180 = local_180 & 0xffffff;
                  local_144 = local_160;
                  local_13c = local_15c;
                  std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
                            ((ulonglong)*(uint *)(local_158 + 0x10) + 0x18,&local_160,local_180);
                  iVar18 = *(int *)(local_158 + 0x10);
                  local_118 = (float)(dVar30 + (double)*(float *)(iVar18 + 0x14));
                  local_120 = *(undefined8 *)
                               (*(int *)(iVar18 + 0x18) + (*(int *)(iVar18 + 0x1c) + -1) * 8);
                  local_17c = local_17c & 0xffffff;
                  std::
                  __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                  ::push_back(piVar14 + 0x6c,&local_120,local_17c);
                }
                std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::
                ~__vec_deleter((__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *)
                               &local_150);
              }
              currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              iVar18 = currentCheckpoint * 4;
              *(char **)(&codeCheckpointsStr + iVar18) = "<-addPotentialObstacle";
              uVar12 = 1;
              *(undefined4 *)(&codeCheckpointsInt + iVar18) = 0;
            }
          }
        }
      }
    }
  }
LAB_007047d8:
  FUN_007a4518(uVar12);
  return;
}



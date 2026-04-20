/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updatePotentialObstacles
 * Entry: 007048dc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updatePotentialObstacles() */

void dice::bf::ai::BotMain::updatePotentialObstacles(void)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar6;
  char cVar14;
  undefined8 uVar5;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  ulonglong uVar15;
  int *piVar16;
  undefined8 *puVar17;
  int iVar18;
  ulonglong uVar19;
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
  uint local_f0;
  uint local_ec;
  __tree_node_base *local_e8;
  __tree_node_base *local_e4;
  float local_e0;
  float local_dc;
  float local_d8 [2];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined8 local_b4;
  float local_ac;
  
  piVar6 = (int *)FUN_007a44b8();
  uVar15 = ZEXT48(&codeCheckpointsInt);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar18 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar18) = 0;
  *(char **)(&codeCheckpointsStr + iVar18) = "->updatePotentialObstacles";
  if (piVar6[0x72] == 0) {
    piVar6[0x6d] = 0;
  }
  else {
    uVar8 = piVar6[0x28];
    if (((uVar8 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + ((uVar8 & 0xffff) - 1) * 8),
       uVar8 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      uVar19 = 0;
    }
    else {
      uVar19 = (ulonglong)*puVar3;
    }
    if (uVar19 != 0) {
      piVar4 = (int *)uVar19;
      if (uVar19 == 0xffffffffffffffdc) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)piVar4[9];
      }
      if (piVar16 != (int *)0x0) {
        if (uVar19 == 0xffffffffffffffdc) {
          iVar18 = 0;
        }
        else {
          iVar18 = piVar4[0xb];
        }
        if (iVar18 != 0) {
          cVar14 = (**(code **)(*(int *)piVar4[8] + 0xb8))();
          if (cVar14 == '\0') {
            uVar8 = 0xffffffff;
          }
          else {
            uVar5 = (**(code **)(*piVar6 + 0xd8))(piVar6);
            piVar7 = (int *)(**(code **)(*(int *)piVar4[8] + 0xbc))();
            if (piVar7 == (int *)0x0) {
              uVar8 = 0xffffffff;
            }
            else {
              uVar8 = (**(code **)(*piVar7 + 0x58))(piVar7,uVar5);
            }
          }
          piVar7 = (int *)piVar6[0x1f];
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x14))(piVar7,0);
          }
          uVar10 = piVar6[0x76];
          if (((uVar10 & 0xffff) == 0) ||
             (piVar7 = (int *)(*informationManager + ((uVar10 & 0xffff) - 1) * 8),
             uVar10 >> 0x10 != (uint)*(ushort *)(piVar7 + 1))) {
            iVar13 = 0;
          }
          else {
            iVar13 = *piVar7;
          }
          if ((iVar13 != 0) &&
             (cVar14 = (**(code **)(**(int **)(iVar13 + 0x20) + 0x6c))(), cVar14 == '\0')) {
            uVar5 = (**(code **)(*piVar6 + 0xd8))(piVar6);
            iVar9 = (**(code **)(**(int **)(iVar13 + 0x20) + 0x8c))();
            if (iVar9 == 0) {
              uVar10 = 0xffffffff;
            }
            else {
              piVar7 = (int *)(**(code **)(**(int **)(iVar13 + 0x20) + 0x8c))();
              uVar10 = (**(code **)(*piVar7 + 0x58))(piVar7,uVar5);
            }
          }
          (**(code **)(*piVar16 + 0x2c))(&local_cc,piVar16);
          pfVar11 = (float *)(**(code **)(*piVar4 + 0x28))(uVar19);
          dVar23 = (double)(pfVar11[8] * local_c4 + *pfVar11 * local_cc + pfVar11[4] * local_c8);
          dVar25 = (double)(pfVar11[9] * local_c4 + pfVar11[1] * local_cc + pfVar11[5] * local_c8);
          dVar27 = (double)(pfVar11[10] * local_c4 + pfVar11[2] * local_cc + pfVar11[6] * local_c8);
          pfVar11 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar19);
          dVar24 = (double)(float)(dVar23 + (double)*pfVar11);
          dVar26 = (double)(float)(dVar25 + (double)pfVar11[1]);
          dVar28 = (double)(float)(dVar27 + (double)pfVar11[2]);
          dVar23 = (double)(**(code **)(*piVar16 + 0x30))(piVar16);
          dVar25 = (double)(**(code **)(*IAIPathfindingSetup::instance + 0x94))();
          dVar27 = (double)(**(code **)(*IAIPathfindingSetup::instance + 0x8c))();
          pfVar11 = (float *)piVar6[0x6c];
          local_e8 = (__tree_node_base *)piVar6[0x74];
          dVar22 = (double)(float)(dVar27 * 1.2000000476837158);
          dVar27 = 0.0;
          dVar29 = 5.0;
          while (iVar13 = (int)uVar15, local_e8 != (__tree_node_base *)(piVar6 + 0x73)) {
            uVar2 = *(uint *)(local_e8 + 0xc);
            dVar21 = 0.0;
            if (((uVar2 & 0xffff) == 0) ||
               (puVar3 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
               uVar2 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ulonglong)*puVar3;
            }
            if (uVar19 != 0) {
              if (uVar19 == 0xffffffffffffffdc) {
                piVar16 = (int *)0x0;
              }
              else {
                piVar16 = *(int **)((int)uVar19 + 0x2c);
              }
              if (piVar16 != (int *)0x0) {
                pfVar12 = (float *)(**(code **)(*piVar16 + 0x14))();
                dVar21 = (double)_sqrt((double)(pfVar12[2] * pfVar12[2] +
                                               *pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1]));
                dVar21 = (double)(float)dVar21;
              }
            }
            pfVar12 = *(float **)(local_e8 + 0x10);
            dVar20 = (double)(**(code **)(*IAITimer::instance + 8))();
            if ((uVar2 == 0xffffffff) || (uVar2 != uVar8)) {
              if ((uVar19 != 0) && ((uVar2 != uVar10 && (dVar21 <= dVar22)))) {
                if (dVar25 < (double)(float)(dVar20 - (double)*pfVar12)) {
                  local_bc = (float)((double)pfVar12[3] - dVar26);
                  local_c0 = (float)((double)pfVar12[2] - dVar24);
                  piVar16 = *(int **)(*(int *)(iVar18 + 4) + 0x20);
                  local_b8 = (float)((double)pfVar12[4] - dVar28);
                  dVar21 = (double)(local_b8 * local_b8 + local_c0 * local_c0 + local_bc * local_bc)
                  ;
                  iVar13 = (**(code **)(*piVar16 + 0x98))(piVar16,2);
                  fVar1 = (float)(dVar29 * (double)*(float *)(*(int *)(iVar13 + 0x14) + 8) + dVar23)
                  ;
                  if ((double)(fVar1 * fVar1) < dVar21) goto LAB_00704dd4;
                }
                goto LAB_00704eb0;
              }
LAB_00704dd4:
              if (uVar2 == piVar6[0x76]) {
                *(undefined1 *)(piVar6 + 0x75) = 1;
                *(uint *)(piVar6[0x62] + 0xa0) = *(uint *)(piVar6[0x62] + 0xa0) | 4;
                *(uint *)(piVar6[99] + 0xa0) = *(uint *)(piVar6[99] + 0xa0) | 4;
                *(uint *)(piVar6[100] + 0xa0) = *(uint *)(piVar6[100] + 0xa0) | 4;
              }
              if ((pfVar12 != (float *)0x0) &&
                 (std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::
                  ~__vec_deleter((__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *
                                 )(pfVar12 + 6)), pfVar12 != (float *)0x0)) {
                if (PotentialObstacle::s_pool == 0x24) {
                  if (DAT_00a98844 == (float *)0x0) {
                    DAT_00a98844 = pfVar12 + -1;
                    DAT_00a98848 = DAT_00a98844;
                  }
                  else {
                    *DAT_00a98848 = (float)(pfVar12 + -1);
                    DAT_00a98848 = (float *)*DAT_00a98848;
                  }
                  *DAT_00a98848 = 0.0;
                }
                else {
                  operator_delete(pfVar12);
                }
              }
              local_e4 = local_e8;
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_e4);
              std::
              __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
              ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)(piVar6 + 0x72),local_e8);
              local_e8 = local_e4;
            }
            else {
LAB_00704eb0:
              for (puVar17 = (undefined8 *)pfVar12[6];
                  puVar17 != (undefined8 *)((int)pfVar12[6] + (int)pfVar12[7] * 8);
                  puVar17 = puVar17 + 1) {
                if (pfVar11 == (float *)(piVar6[0x6c] + piVar6[0x6d] * 0xc)) {
                  local_b4 = *puVar17;
                  local_ac = (float)((double)pfVar12[5] + dVar23);
                  local_ec = local_ec & 0xffffff;
                  pfVar11 = (float *)std::
                                     __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                                     ::insert(piVar6 + 0x6c,pfVar11,&local_b4,local_ec);
                }
                else {
                  *(undefined8 *)pfVar11 = *puVar17;
                  pfVar11[2] = (float)((double)pfVar12[5] + dVar23);
                }
                if ((((piVar4[1] & 0x10U) == 0) && ((int *)piVar6[0x1f] != (int *)0x0)) &&
                   (cVar14 = (**(code **)(*(int *)piVar6[0x1f] + 0x18))(), cVar14 == '\0')) {
                  cVar14 = (**(code **)(*(int *)piVar6[0x1f] + 0xc))((int *)piVar6[0x1f],local_d8);
                  if (cVar14 == '\0') {
                    (**(code **)(*(int *)piVar6[0x1f] + 0x14))((int *)piVar6[0x1f],1);
                  }
                  else {
                    dVar21 = (double)(**(code **)(*(int *)piVar6[0x1f] + 0x1c))();
                    dVar21 = (double)(float)((double)pfVar11[2] - dVar21);
                    if (dVar27 <= dVar21) {
                      local_dc = local_d0 - pfVar11[1];
                      local_e0 = local_d8[0] - *pfVar11;
                      if (local_e0 * local_e0 + local_dc * local_dc < (float)(dVar21 * dVar21)) {
                        (**(code **)(*(int *)piVar6[0x1f] + 0x14))((int *)piVar6[0x1f],1);
                      }
                    }
                  }
                }
                pfVar11 = pfVar11 + 3;
              }
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_e8);
            }
          }
          local_f0 = local_f0 & 0xffffff;
          std::
          __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
          ::erase(piVar6 + 0x6c,pfVar11,
                  (ulonglong)(uint)piVar6[0x6c] + (ulonglong)(uint)piVar6[0x6d] * 0xc,local_f0);
          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
          iVar18 = currentCheckpoint * 4;
          *(char **)(&codeCheckpointsStr + iVar18) = "<-updatePotentialObstacles";
          *(undefined4 *)(iVar13 + iVar18) = 0;
        }
      }
    }
  }
  FUN_007a4504();
  return;
}



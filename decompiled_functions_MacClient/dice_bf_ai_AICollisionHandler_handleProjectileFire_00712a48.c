/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleProjectileFire
 * Entry: 00712a48
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleProjectileFire(dice::ref2::Pos3 const&,
   dice::ref2::world::Projectile*, dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileFire
          (AICollisionHandler *this,Pos3 *param_1,Projectile *param_2,IPlayer *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  float fVar4;
  AICollisionHandler *this_00;
  ICompositeObject *pIVar8;
  int iVar9;
  undefined8 uVar5;
  int *piVar10;
  char cVar20;
  Vec3 *pVVar11;
  ulonglong uVar6;
  int iVar12;
  ulonglong uVar7;
  int iVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  AIPlayer *this_01;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  int *piVar24;
  ulonglong uVar25;
  FireObject *pFVar30;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  char local_b0 [4];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  
  lVar21 = (longlong)(int)param_3;
  uVar6 = (ulonglong)(int)param_2;
  this_00 = (AICollisionHandler *)FUN_007a44cc(this);
  piVar24 = (int *)lVar21;
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  pIVar8 = (ICompositeObject *)(**(code **)(*piVar24 + 0x3c))(lVar21);
  if (pIVar8 != (ICompositeObject *)0x0) {
    iVar9 = ref2::world::getRootParent(pIVar8);
    piVar10 = IBotManager::instance;
    piVar1 = *(int **)(iVar9 + 0x58);
    if (piVar1 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar24 + 0x48))(lVar21);
      piVar10 = (int *)(**(code **)(*piVar10 + 0x1c))(piVar10,uVar5);
      if ((piVar10 != (int *)0x0) && (cVar20 = (**(code **)(*piVar10 + 200))(), cVar20 == '\0')) {
        if ((uVar6 & 0xffffffff) != 0) {
          local_8c = *(undefined4 *)(param_1 + 8);
          local_90 = *(undefined4 *)(param_1 + 4);
          local_94 = *(undefined4 *)param_1;
          pVVar11 = (Vec3 *)(**(code **)(*piVar10 + 0x1b0))
                                      (piVar10,local_b0,*(undefined4 *)((Projectile *)uVar6 + 0x48),
                                       &local_94);
          if (local_b0[0] != '\0') {
            iVar9 = (**(code **)(*piVar10 + 0xe0))(piVar10);
            addBotProjectile(this_00,iVar9,(Projectile *)uVar6,pVVar11);
          }
        }
        uVar6 = (**(code **)(*piVar10 + 0xd0))(piVar10);
        if (((uVar6 & 0xffff) == 0) ||
           (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
          uVar6 = 0;
        }
        else {
          uVar6 = (ulonglong)*puVar3;
        }
        if (uVar6 == 0) {
          piVar14 = (int *)0x0;
        }
        else if (uVar6 == 0xffffffffffffffdc) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14 = *(int **)((int)uVar6 + 0x34);
        }
        if (piVar14 == (int *)0x0) {
          uVar6 = 0xffffffffffffffff;
        }
        else {
          uVar6 = (**(code **)(*piVar14 + 0x14))(piVar14);
        }
        iVar9 = (int)uVar6;
        if (((iVar9 != -1) && (piVar14 != (int *)0x0)) &&
           (iVar12 = (**(code **)(*piVar14 + 0x1c))(piVar14,uVar6), iVar12 != 0)) {
          uVar7 = (**(code **)(*piVar10 + 0x80))(piVar10);
          if (((uVar7 & 0xffff) == 0) ||
             (puVar3 = (uint *)(*informationManager +
                               (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
            uVar25 = 0;
          }
          else {
            uVar25 = (ulonglong)*puVar3;
          }
          if (uVar25 != 0) {
            iVar15 = (int)uVar25;
            cVar20 = (**(code **)(**(int **)(iVar15 + 0x20) + 0x6c))();
            if (cVar20 == '\0') {
              uVar5 = (**(code **)(*piVar10 + 0xd8))(piVar10);
              iVar13 = (**(code **)(**(int **)(iVar15 + 0x20) + 0x8c))();
              if (iVar13 == 0) {
                uVar7 = 0xffffffffffffffff;
              }
              else {
                piVar14 = (int *)(**(code **)(**(int **)(iVar15 + 0x20) + 0x8c))();
                uVar7 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar5);
              }
              if (((uVar7 & 0xffff) == 0) ||
                 (puVar3 = (uint *)(*informationManager +
                                   (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
                uVar25 = 0;
              }
              else {
                uVar25 = (ulonglong)*puVar3;
              }
            }
          }
          if (uVar25 == 0) {
            piVar14 = (int *)0x0;
          }
          else if (uVar25 == 0xffffffffffffffdc) {
            piVar14 = (int *)0x0;
          }
          else {
            piVar14 = *(int **)((int)uVar25 + 0x24);
          }
          iVar15 = (**(code **)(*piVar10 + 0x8c))(piVar10,uVar7);
          if (((uVar25 != 0) && (piVar14 != (int *)0x0)) && (iVar15 != 0)) {
            uVar7 = (**(code **)(*piVar14 + 0x40))(piVar14);
            iVar13 = (int)uVar7;
            if (iVar13 < 4) {
              if ((8 < 4 - iVar13) && (iVar13 < 0x7fffffff)) {
                uVar25 = (3 - uVar7 << 0x20) >> 0x23;
                lVar21 = (uVar7 & 0x3fffffff) << 2;
                iVar9 = iVar15 + iVar9 * 4;
                if (iVar13 < -4) {
                  do {
                    uVar7 = uVar7 + 8;
                    iVar13 = (int)lVar21;
                    fVar4 = *(float *)(iVar9 + 0x34) +
                            (float)((double)(CONCAT44(local_78,*(undefined4 *)
                                                                (*(int *)(*(int *)(iVar12 + 0xc) +
                                                                         0x3c) + iVar13)) ^
                                            0x80000000) - 4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_70,*(undefined4 *)
                                                                        (*(int *)(*(int *)(iVar12 + 
                                                  0xc) + 0x3c) + iVar13 + 4)) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_78,*(undefined4 *)
                                                                        (*(int *)(*(int *)(iVar12 + 
                                                  0xc) + 0x3c) + iVar13 + 8)) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_70,*(undefined4 *)
                                                                        (*(int *)(*(int *)(iVar12 + 
                                                  0xc) + 0x3c) + iVar13 + 0xc)) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_78,*(undefined4 *)
                                                                        (*(int *)(*(int *)(iVar12 + 
                                                  0xc) + 0x3c) + iVar13 + 0x10)) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_70,*(undefined4 *)
                                                                        (*(int *)(*(int *)(iVar12 + 
                                                  0xc) + 0x3c) + iVar13 + 0x14)) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + iVar13 + 0x18);
                    uStack_74 = uVar23 ^ 0x80000000;
                    fVar4 = fVar4 + (float)((double)(CONCAT44(local_78,uVar23) ^ 0x80000000) -
                                           4503601774854144.0);
                    *(float *)(iVar9 + 0x34) = fVar4;
                    uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + iVar13 + 0x1c);
                    lVar21 = lVar21 + 0x20;
                    uStack_6c = uVar23 ^ 0x80000000;
                    *(float *)(iVar9 + 0x34) =
                         fVar4 + (float)((double)(CONCAT44(local_70,uVar23) ^ 0x80000000) -
                                        4503601774854144.0);
                    uVar25 = uVar25 - 1;
                  } while (uVar25 != 0);
                }
              }
              lVar21 = 4 - uVar7;
              lVar22 = (uVar7 & 0x3fffffff) << 2;
              iVar15 = iVar15 + (int)((uVar6 & 0xffffffff) << 2);
              if ((int)uVar7 < 4) {
                do {
                  uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + (int)lVar22);
                  lVar22 = lVar22 + 4;
                  uStack_74 = uVar23 ^ 0x80000000;
                  *(float *)(iVar15 + 0x34) =
                       *(float *)(iVar15 + 0x34) +
                       (float)((double)(CONCAT44(local_78,uVar23) ^ 0x80000000) - 4503601774854144.0
                              );
                  lVar21 = lVar21 + -1;
                } while (lVar21 != 0);
              }
            }
            else if (iVar13 == 4) {
              iVar15 = iVar15 + (int)((uVar6 & 0xffffffff) << 2);
              uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + 0x10);
              uStack_6c = uVar23 ^ 0x80000000;
              *(float *)(iVar15 + 0x34) =
                   *(float *)(iVar15 + 0x34) +
                   (float)((double)(CONCAT44(local_70,uVar23) ^ 0x80000000) - 4503601774854144.0);
            }
            else if (iVar13 == 5) {
              iVar15 = iVar15 + iVar9 * 4;
              fVar4 = *(float *)(iVar15 + 0x34) +
                      (float)((double)(CONCAT44(local_78,*(undefined4 *)
                                                          (*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) +
                                                          8)) ^ 0x80000000) - 4503601774854144.0);
              *(float *)(iVar15 + 0x34) = fVar4;
              uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + 0xc);
              uStack_6c = uVar23 ^ 0x80000000;
              fVar4 = fVar4 + (float)((double)(CONCAT44(local_70,uVar23) ^ 0x80000000) -
                                     4503601774854144.0);
              *(float *)(iVar15 + 0x34) = fVar4;
              uVar23 = *(uint *)(*(int *)(*(int *)(iVar12 + 0xc) + 0x3c) + 0x14);
              uStack_74 = uVar23 ^ 0x80000000;
              *(float *)(iVar15 + 0x34) =
                   fVar4 + (float)((double)(CONCAT44(local_78,uVar23) ^ 0x80000000) -
                                  4503601774854144.0);
            }
          }
        }
      }
      pfVar16 = (float *)(**(code **)(*piVar1 + 0x1c))(piVar1);
      piVar10 = IBotManager::instance;
      local_a8 = pfVar16[1];
      local_a4 = pfVar16[2];
      local_ac = *pfVar16;
      dVar27 = (double)local_a8;
      dVar28 = (double)local_a4;
      dVar29 = 50.0;
      for (uVar6 = 0; uVar7 = (**(code **)(*piVar10 + 8))(piVar10),
          (uVar6 & 0xffffffff) < (uVar7 & 0xffffffff); uVar6 = uVar6 + 1) {
        piVar14 = (int *)(**(code **)(*piVar10 + 0x14))(piVar10,uVar6);
        cVar20 = (**(code **)(*piVar14 + 200))();
        if (cVar20 == '\0') {
          this_01 = (AIPlayer *)(**(code **)(*piVar14 + 0xb4))(piVar14);
          iVar9 = AIPlayer::getBFPlayer(this_01);
          if (piVar24[0x23] != *(int *)(iVar9 + 0x8c)) {
            uVar7 = (**(code **)(*piVar14 + 0xd0))(piVar14);
            if (((uVar7 & 0xffff) == 0) ||
               (piVar17 = (int *)(*informationManager +
                                 (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar17 + 1))) {
              iVar9 = 0;
            }
            else {
              iVar9 = *piVar17;
            }
            if (iVar9 != 0) {
              piVar17 = (int *)(**(code **)(**(int **)(iVar9 + 0x20) + 0x10))();
              pfVar16 = (float *)(**(code **)(*piVar17 + 0x30))();
              local_9c = pfVar16[1];
              local_a0 = *pfVar16;
              local_98 = pfVar16[2];
              local_84 = (float)(dVar27 - (double)local_9c);
              local_88 = local_ac - local_a0;
              local_80 = (float)(dVar28 - (double)local_98);
              dVar26 = (double)_sqrt((double)(local_80 * local_80 +
                                             local_88 * local_88 + local_84 * local_84));
              if ((double)(float)dVar26 < dVar29) {
                uVar5 = (**(code **)(*piVar14 + 0xd8))(piVar14);
                uVar7 = (**(code **)(*piVar1 + 0x58))(piVar1,uVar5);
                if (((uVar7 & 0xffff) == 0) ||
                   (puVar3 = (uint *)(*informationManager +
                                     (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = (ulonglong)*puVar3;
                }
                (**(code **)(*IAITimer::instance + 8))();
                (**(code **)(*(int *)uVar7 + 0xc))(uVar7);
                if (uVar7 != 0) {
                  if (uVar7 == 0xffffffffffffffdc) {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = ((int *)uVar7)[0xc];
                  }
                  if (iVar9 != 0) {
                    if (FireObject::s_pool == 0x28) {
                      if (DAT_00a96494 == (undefined4 *)0x0) {
                        if (DAT_00a9648c == DAT_00a96488) {
                          puVar18 = (undefined4 *)0x0;
                        }
                        else {
                          DAT_00a9648c = DAT_00a9648c + 1;
                          puVar18 = operator_new(DAT_00a96484 * 0x2c + 4);
                          DAT_00a96494 = puVar18 + 0xc;
                          *puVar18 = DAT_00a96490;
                          iVar12 = 0x58;
                          DAT_00a96490 = puVar18;
                          DAT_00a96498 = DAT_00a96494;
                          for (uVar23 = 2; uVar23 < DAT_00a96484; uVar23 = uVar23 + 1) {
                            puVar19 = (undefined4 *)((int)puVar18 + iVar12 + 4);
                            *DAT_00a96498 = puVar19;
                            iVar12 = iVar12 + 0x2c;
                            DAT_00a96498 = puVar19;
                          }
                          puVar18 = puVar18 + 2;
                          *DAT_00a96498 = 0;
                        }
                      }
                      else {
                        puVar18 = DAT_00a96494 + 1;
                        DAT_00a96494 = (undefined4 *)*DAT_00a96494;
                      }
                    }
                    else {
                      puVar18 = operator_new(0x28);
                    }
                    if (puVar18 != (undefined4 *)0x0) {
                      uVar2 = *(undefined4 *)(iVar9 + 8);
                      _pFVar30 = (FireObject *)(**(code **)(*IAITimer::instance + 8))();
                      puVar19 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))(piVar1);
                      FireObject::FireObject
                                (_pFVar30,0x3ff0000000000000,puVar18,*puVar19,puVar19[1],puVar19[2],
                                 *(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                                 *(undefined4 *)(param_1 + 8),uVar2);
                    }
                    (**(code **)(*piVar14 + 0x148))(piVar14,puVar18,0xffffffffffffffff);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_007a4518();
  return;
}



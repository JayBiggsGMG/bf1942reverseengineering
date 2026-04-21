/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryInfoWrapper::execute
 * Entry: 0063a904
 * Naming: semantic
 */


/* dice::bf::ai::EntryInfoWrapper::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

void __thiscall
dice::bf::ai::EntryInfoWrapper::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  bool bVar6;
  float fVar7;
  int *piVar8;
  AICollisionHandler *this;
  longlong lVar9;
  int iVar15;
  undefined8 uVar10;
  int *piVar16;
  ulonglong uVar11;
  int *piVar17;
  ulonglong uVar12;
  int *piVar18;
  uint uVar19;
  char cVar33;
  int *piVar20;
  int iVar21;
  uint uVar22;
  longlong lVar13;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined8 uVar14;
  float *pfVar26;
  float *pfVar27;
  AIPlayer *pAVar28;
  IPlayer *pIVar29;
  Pos3 *pPVar30;
  IAIObject *pIVar31;
  int *piVar32;
  int *piVar36;
  ulonglong uVar34;
  ulonglong uVar35;
  BotMain *this_00;
  int *piVar37;
  ulonglong uVar38;
  double dVar39;
  FireObject *pFVar44;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  float local_8c;
  float local_84;
  float local_7c;
  
  FUN_007a44cc();
  piVar36 = (int *)param_2;
  iVar15 = (**(code **)(*piVar36 + 0x1c))(param_2);
  this_00 = (BotMain *)param_3;
  if (iVar15 == 0) {
    uVar22 = piVar36[6];
    if (((uVar22 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + ((uVar22 & 0xffff) - 1) * 8),
       uVar22 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      uVar38 = 0;
    }
    else {
      uVar38 = (ulonglong)*puVar5;
    }
    if (uVar38 == 0) {
      *(undefined1 *)param_4 = 0;
      uVar10 = 1;
      *(undefined1 *)param_5 = 1;
    }
    else {
      piVar32 = (int *)uVar38;
      piVar16 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                 (IBotManager::instance,piVar32[8]);
      uVar11 = (**(code **)(*(int *)this_00 + 0xd0))(param_3);
      if (((uVar11 & 0xffff) == 0) ||
         (puVar5 = (uint *)(*informationManager + (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
        uVar11 = 0;
      }
      else {
        uVar11 = (ulonglong)*puVar5;
      }
      piVar17 = (int *)BotMain::getPlanInterpreter(this_00);
      uVar10 = (**(code **)(*piVar17 + 8))(piVar17,piVar36[5],param_3,param_4,param_5);
      piVar17 = (int *)uVar11;
      if (uVar11 == 0xffffffffffffffdc) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)piVar17[0xd];
      }
      uVar12 = (**(code **)(*piVar18 + 0x14))(piVar18);
      if (((int)uVar12 != -1) &&
         (piVar18 = (int *)(**(code **)(*piVar18 + 0x1c))(piVar18,uVar12), piVar18 != (int *)0x0)) {
        if ((piVar16 == (int *)0x0) ||
           ((((piVar17[1] & 0x10U) != 0 ||
             (iVar15 = (**(code **)(*piVar16 + 0xc))(piVar16), iVar15 == 0)) ||
            (*(char *)(piVar18[3] + 1) != '\0')))) {
          (**(code **)(*piVar18 + 0x78))(piVar18,0);
        }
        else {
          (**(code **)(*piVar18 + 0x78))(piVar18,1);
          iVar15 = *(int *)(this_00 + 4);
          uVar22 = *(uint *)(piVar18[3] + 0x44);
          if (uVar22 < 0x37) {
            uVar34 = 1;
            uVar19 = FUN_007a4828(0,1,uVar22);
            bVar6 = (*(uint *)(iVar15 + 0xe0) & uVar34) != 0 ||
                    (*(uint *)(iVar15 + 0xdc) & uVar19) != 0;
          }
          else {
            bVar6 = false;
          }
          if (bVar6) {
            fVar1 = *(float *)(iVar15 + uVar22 * 4);
          }
          else {
            fVar1 = 0.0;
          }
          dVar41 = (double)fVar1;
          cVar33 = (**(code **)(*piVar18 + 0x68))(piVar18);
          this = IAICollisionHandler::instance;
          piVar8 = IAIEnvironment::instance;
          dVar39 = 0.0;
          if ((dVar41 != 0.0) && (cVar33 != '\0')) {
            if (uVar11 == 0xffffffffffffffdc) {
              piVar20 = (int *)0x0;
            }
            else {
              piVar20 = (int *)piVar17[9];
            }
            if (uVar38 == 0xffffffffffffffdc) {
              piVar37 = (int *)0x0;
              iVar15 = 0;
            }
            else {
              piVar37 = (int *)piVar32[9];
              iVar15 = piVar32[0xc];
            }
            if (iVar15 != 0) {
              iVar21 = (**(code **)(*piVar20 + 0x40))();
              dVar39 = (double)*(float *)(*(int *)(iVar15 + 8) + iVar21 * 4);
            }
            if (dVar39 == 0.0) {
              dVar39 = 0.5;
            }
            iVar15 = (**(code **)(*piVar37 + 0x40))(piVar37);
            dVar41 = (double)(float)((double)CONCAT44(0x43300000,
                                                      *(uint *)(*(int *)(piVar18[3] + 0x3c) +
                                                               iVar15 * 4) ^ 0x80000000) -
                                    4503601774854144.0);
            dVar39 = (double)((float)(dVar41 / dVar39) * 0.1);
            iVar15 = (**(code **)(*(int *)this_00 + 0x8c))(param_3,piVar36[6]);
            if (iVar15 == 0) {
              dVar42 = 0.0;
              dVar39 = dVar42;
            }
            else {
              *(undefined1 *)(iVar15 + 0x28) = 1;
              iVar21 = iVar15 + (int)((uVar12 & 0xffffffff) << 2);
              *(int *)(iVar15 + 0x2c) = *(int *)(iVar15 + 0x2c) + 1;
              *(float *)(iVar21 + 0x34) = (float)((double)*(float *)(iVar21 + 0x34) + dVar41);
              uVar34 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
              uVar22 = ((int)uVar34 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
              lVar13 = (uVar34 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              uVar34 = lVar13 - 0x7fffffff;
              if ((longlong)uVar34 < 0) {
                uVar34 = lVar13 - 0x100000000;
              }
              uVar35 = (uVar34 & 0xffff) * 0x661f;
              uVar22 = ((int)uVar35 >> 0x10) + ((int)uVar34 >> 0x10) * 0x661f;
              lVar13 = (uVar35 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              lVar9 = lVar13 + -0x7fffffff;
              if (lVar9 < 0) {
                lVar9 = lVar13 + -0x100000000;
              }
              ref2::Rand = (uint)lVar9;
              dVar42 = (double)((float)((double)CONCAT44(0x43300000,
                                                         ((int)ref2::Rand >> 7 | 1U) + 1 ^
                                                         0x80000000) - 4503601774854144.0) /
                               16777216.0);
              dVar40 = (double)(**(code **)(*IAISettings::instance + 0x40))();
              dVar39 = (double)(float)(dVar39 * (double)(float)(dVar40 * 0.5 + 0.5) - dVar42);
            }
            if ((0.0 < dVar39) || (0.8999999761581421 < dVar42)) {
              if ((piVar32[1] & 0x40U) == 0) {
                dVar42 = (double)(**(code **)(*piVar37 + 0x18))(piVar37);
                dVar39 = (double)(float)((double)(float)(dVar39 * 2.0) * dVar42);
              }
              else {
                dVar42 = (double)(**(code **)(*piVar37 + 0x18))(piVar37);
                dVar39 = (double)(float)((double)(float)(dVar39 * 0.20000000298023224) * dVar42);
                if (dVar39 < 1.0) {
                  dVar39 = 1.0;
                }
              }
              piVar36 = IBotManager::instance;
              (**(code **)(*(int *)this_00 + 0xe0))(param_3);
              (**(code **)(*piVar16 + 0xe0))(piVar16);
              (**(code **)(*piVar36 + 0x38))(dVar39,piVar36);
              iVar21 = iVar15 + (int)((uVar12 & 0xffffffff) << 2);
              *(int *)(iVar15 + 0x30) = *(int *)(iVar15 + 0x30) + 1;
              *(float *)(iVar21 + 0x54) = (float)((double)*(float *)(iVar21 + 0x54) + dVar41);
              if (FireObject::s_pool == 0x28) {
                if (DAT_00a96494 == (undefined4 *)0x0) {
                  if (DAT_00a9648c == DAT_00a96488) {
                    puVar23 = (undefined4 *)0x0;
                  }
                  else {
                    DAT_00a9648c = DAT_00a9648c + 1;
                    puVar23 = operator_new(DAT_00a96484 * 0x2c + 4);
                    DAT_00a96494 = puVar23 + 0xc;
                    *puVar23 = DAT_00a96490;
                    iVar15 = 0x58;
                    DAT_00a96490 = puVar23;
                    DAT_00a96498 = DAT_00a96494;
                    for (uVar22 = 2; uVar22 < DAT_00a96484; uVar22 = uVar22 + 1) {
                      puVar24 = (undefined4 *)((int)puVar23 + iVar15 + 4);
                      *DAT_00a96498 = puVar24;
                      iVar15 = iVar15 + 0x2c;
                      DAT_00a96498 = puVar24;
                    }
                    puVar23 = puVar23 + 2;
                    *DAT_00a96498 = 0;
                  }
                }
                else {
                  puVar23 = DAT_00a96494 + 1;
                  DAT_00a96494 = (undefined4 *)*DAT_00a96494;
                }
              }
              else {
                puVar23 = operator_new(0x28);
              }
              if (puVar23 != (undefined4 *)0x0) {
                if (uVar11 == 0xffffffffffffffdc) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = piVar17[0xc];
                }
                uVar2 = *(undefined4 *)(iVar15 + 8);
                _pFVar44 = (FireObject *)(**(code **)(*IAITimer::instance + 8))();
                puVar24 = (undefined4 *)(**(code **)(*piVar32 + 0x1c))(uVar38);
                puVar25 = (undefined4 *)(**(code **)(*piVar17 + 0x1c))(uVar11);
                FireObject::FireObject
                          (_pFVar44,0x3ff0000000000000,puVar23,*puVar25,puVar25[1],puVar25[2],
                           *puVar24,puVar24[1],puVar24[2],uVar2);
              }
              uVar14 = (**(code **)(*(int *)this_00 + 0xd0))(param_3);
              (**(code **)(*piVar16 + 0x148))(piVar16,puVar23,uVar14);
              pfVar26 = (float *)(**(code **)(*piVar17 + 0x1c))(uVar11);
              pfVar27 = (float *)(**(code **)(*piVar32 + 0x1c))(uVar38);
              dVar41 = (double)(pfVar26[1] - pfVar27[1]);
              dVar43 = (double)(*pfVar26 - *pfVar27);
              dVar39 = (double)(pfVar26[2] - pfVar27[2]);
              dVar40 = (double)(float)(dVar39 * dVar39 +
                                      (double)(float)(dVar43 * dVar43 +
                                                     (double)(float)(dVar41 * dVar41)));
              dVar42 = (double)_fabs((double)(float)(dVar40 - 1.0));
              if (1.1920929e-07 <= (float)dVar42) {
                dVar42 = (double)_fabs(dVar40);
                if (1.1920929e-07 <= (float)dVar42) {
                  dVar42 = (double)_sqrt(dVar40);
                  dVar42 = (double)(1.0 / (float)dVar42);
                  dVar43 = (double)(float)(dVar43 * dVar42);
                  dVar41 = (double)(float)(dVar41 * dVar42);
                  dVar39 = (double)(float)(dVar39 * dVar42);
                }
                else {
                  dVar43 = 0.0;
                  dVar39 = dVar43;
                  dVar41 = dVar43;
                }
              }
              dVar42 = (double)(**(code **)(*piVar37 + 0x28))(piVar37);
              dVar40 = (double)(float)(dVar43 * dVar42);
              dVar41 = (double)(float)(dVar41 * dVar42);
              dVar39 = (double)(float)(dVar39 * dVar42);
              pfVar26 = (float *)(**(code **)(*piVar32 + 0x1c))(uVar38);
              fVar1 = *pfVar26;
              fVar3 = pfVar26[1];
              fVar4 = pfVar26[2];
              uVar14 = (**(code **)(*piVar37 + 0x50))(piVar37);
              (**(code **)(*piVar8 + 0xec))
                        (piVar8,(float)((double)fVar1 + dVar40),(float)((double)fVar3 + dVar41),
                         (float)((double)fVar4 + dVar39),*(undefined4 *)(piVar18[3] + 8),uVar14);
            }
            else {
              uVar12 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
              uVar22 = ((int)uVar12 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
              lVar13 = (uVar12 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              uVar12 = lVar13 - 0x7fffffff;
              if ((longlong)uVar12 < 0) {
                uVar12 = lVar13 - 0x100000000;
              }
              uVar34 = (uVar12 & 0xffff) * 0x661f;
              uVar22 = ((int)uVar34 >> 0x10) + ((int)uVar12 >> 0x10) * 0x661f;
              lVar13 = (uVar34 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              lVar9 = lVar13 + -0x7fffffff;
              if (lVar9 < 0) {
                lVar9 = lVar13 + -0x100000000;
              }
              ref2::Rand = (uint)lVar9;
              dVar39 = 1000.0;
              dVar41 = (double)(((float)((double)CONCAT44(0x43300000,
                                                          ((int)ref2::Rand >> 7 | 1U) + 1 ^
                                                          0x80000000) - 4503601774854144.0) /
                                16777216.0) * 3.1415927 - 1.5707964);
              if ((dVar41 <= 1000.0) && (dVar39 = dVar41, dVar41 < -1000.0)) {
                dVar39 = -1000.0;
              }
              dVar42 = (double)_sin(dVar39);
              dVar39 = 1000.0;
              dVar42 = (double)(float)dVar42;
              if ((dVar41 <= 1000.0) && (dVar39 = dVar41, dVar41 < -1000.0)) {
                dVar39 = -1000.0;
              }
              dVar39 = (double)_cos(dVar39);
              dVar40 = (double)(float)dVar39;
              pfVar26 = (float *)(**(code **)(*piVar17 + 0x1c))(uVar11);
              pfVar27 = (float *)(**(code **)(*piVar32 + 0x1c))(uVar38);
              local_84 = *pfVar26 - *pfVar27;
              local_7c = pfVar26[2] - pfVar27[2];
              dVar41 = (double)(local_7c * local_7c +
                               local_84 * local_84 +
                               (pfVar26[1] - pfVar27[1]) * (pfVar26[1] - pfVar27[1]));
              dVar39 = (double)_fabs((double)(float)(dVar41 - 1.0));
              if (1.1920929e-07 <= (float)dVar39) {
                dVar39 = (double)_fabs(dVar41);
                if (1.1920929e-07 <= (float)dVar39) {
                  dVar39 = (double)_sqrt(dVar41);
                  local_84 = local_84 * (1.0 / (float)dVar39);
                  local_7c = local_7c * (1.0 / (float)dVar39);
                }
                else {
                  local_84 = 0.0;
                  local_7c = 0.0;
                }
              }
              uVar11 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
              uVar22 = ((int)uVar11 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
              lVar13 = (uVar11 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              uVar11 = lVar13 - 0x7fffffff;
              if ((longlong)uVar11 < 0) {
                uVar11 = lVar13 - 0x100000000;
              }
              uVar12 = (uVar11 & 0xffff) * 0x661f;
              uVar22 = ((int)uVar12 >> 0x10) + ((int)uVar11 >> 0x10) * 0x661f;
              lVar13 = (uVar12 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
                       (longlong)((int)uVar22 >> 0xf);
              lVar9 = lVar13 + -0x7fffffff;
              if (lVar9 < 0) {
                lVar9 = lVar13 + -0x100000000;
              }
              ref2::Rand = (uint)lVar9;
              fVar7 = ((float)((double)CONCAT44(0x43300000,
                                                ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                              4503601774854144.0) / 16777216.0) * 4.0;
              pfVar26 = (float *)(**(code **)(*piVar32 + 0x1c))(uVar38);
              fVar3 = (float)(dVar40 * (double)local_84 - (double)(float)(dVar42 * (double)local_7c)
                             ) * fVar7 + *pfVar26;
              fVar1 = pfVar26[1];
              fVar4 = (float)(dVar42 * (double)local_84 + (double)(float)(dVar40 * (double)local_7c)
                             ) * fVar7 + pfVar26[2];
              dVar39 = (double)(**(code **)(*piVar8 + 0x9c))(piVar8);
              if (local_8c * fVar7 + fVar1 < (float)(dVar39 + 3.0)) {
                uVar14 = (**(code **)(*piVar8 + 0xa4))((double)fVar3,(double)fVar4,piVar8);
                (**(code **)(*piVar8 + 0xec))
                          (piVar8,fVar3,(float)dVar39,fVar4,*(undefined4 *)(piVar18[3] + 8),uVar14);
              }
            }
            pAVar28 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(param_3);
            pIVar29 = (IPlayer *)AIPlayer::getBFPlayer(pAVar28);
            pPVar30 = (Pos3 *)(**(code **)(*piVar32 + 0x1c))(uVar38);
            AICollisionHandler::handleProjectileFire(this,pPVar30,(Projectile *)0x0,pIVar29);
            pPVar30 = (Pos3 *)piVar17[8];
            (**(code **)(*(int *)this_00 + 0xac))(param_3);
            iVar15 = (**(code **)(*piVar32 + 0x1c))(uVar38);
            pAVar28 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(param_3);
            pIVar31 = (IAIObject *)AIPlayer::getBFPlayer(pAVar28);
            AICollisionHandler::handleIndirectProjectileHit((IPlayer *)this,pIVar31,pPVar30,iVar15);
          }
        }
      }
    }
  }
  else {
    piVar32 = (int *)BotMain::getPlanInterpreter(this_00);
    uVar10 = (**(code **)(*piVar32 + 8))(piVar32,piVar36[5],param_3,param_4,param_5);
  }
  FUN_007a4518(uVar10);
  return;
}



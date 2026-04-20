/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision2d::createPlan
 * Entry: 006764f8
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision2d::createPlan(dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::BBPAvoidCollision2d::createPlan(BBPAvoidCollision2d *this,Bot *param_1)

{
  float fVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar7;
  int iVar8;
  int *piVar9;
  BAPContext *pBVar10;
  ulonglong uVar6;
  int iVar11;
  float *pfVar12;
  char cVar14;
  BAPConOr *this_00;
  undefined4 *puVar13;
  BAPConPosition *this_01;
  longlong lVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  ulonglong uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  BAPAMoveToDirect *pBVar27;
  double dVar25;
  double dVar26;
  float local_380;
  float local_37c;
  float local_378;
  float fStack_374;
  float local_370;
  float fStack_36c;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float fStack_324;
  float local_320;
  float local_31c;
  float local_318;
  string asStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [16];
  Debug aDStack_2b0 [32];
  ostream aoStack_290 [120];
  Debug aDStack_218 [32];
  ostream aoStack_1f8 [120];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  lVar15 = (longlong)(int)param_1;
  iVar7 = FUN_007a44cc(this);
  piVar16 = (int *)lVar15;
  iVar8 = (**(code **)(*piVar16 + 0xe0))(lVar15);
  if (*(char *)(*(int *)(iVar7 + 4) + iVar8) == '\0') {
    iVar7 = (**(code **)(*piVar16 + 0x140))(lVar15);
    if (iVar7 != 0) {
      piVar9 = (int *)(**(code **)(*piVar16 + 0x140))(lVar15);
      (**(code **)(*piVar9 + 0xc))();
    }
    pBVar10 = (BAPContext *)(**(code **)(*piVar16 + 0x144))(lVar15);
    BAPContext::clear(pBVar10);
    iVar7 = (**(code **)(*piVar16 + 0x60))(lVar15);
    if (iVar7 != 0) {
      piVar9 = (int *)(**(code **)(*piVar16 + 0x60))(lVar15);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))();
      }
      (**(code **)(*piVar16 + 100))(lVar15,0);
    }
    puVar13 = (undefined4 *)0x0;
  }
  else {
    iVar8 = (**(code **)(*piVar16 + 0x60))(lVar15);
    if (iVar8 != 0) {
      piVar9 = (int *)(**(code **)(*piVar16 + 0x60))(lVar15);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))();
      }
      (**(code **)(*piVar16 + 100))(lVar15,0);
    }
    iVar8 = (**(code **)(*piVar16 + 0x140))(lVar15);
    if (iVar8 != 0) {
      piVar9 = (int *)(**(code **)(*piVar16 + 0x140))(lVar15);
      (**(code **)(*piVar9 + 0xc))();
    }
    pBVar10 = (BAPContext *)(**(code **)(*piVar16 + 0x144))(lVar15);
    BAPContext::clear(pBVar10);
    iVar8 = (**(code **)(*piVar16 + 0xe0))(lVar15);
    uVar18 = *(uint *)(*(int *)(iVar7 + 0xc) + iVar8 * 4);
    if (((uVar18 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uVar18 & 0xffff) - 1) * 8),
       uVar18 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar21 = 0;
    }
    else {
      uVar21 = (ulonglong)*puVar2;
    }
    if (uVar21 == 0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      piVar9 = (int *)uVar21;
      if (uVar21 == 0xffffffffffffffdc) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)piVar9[0xb];
      }
      if (piVar19 == (int *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        iVar8 = (**(code **)(*piVar16 + 0xe0))(lVar15);
        dVar24 = (double)*(float *)(*(int *)(iVar7 + 0x14) + iVar8 * 4);
        (**(code **)(*piVar16 + 0xe0))(lVar15);
        (**(code **)(*piVar16 + 0xe0))(lVar15);
        uVar6 = (**(code **)(*piVar16 + 0xd0))(lVar15);
        if (((uVar6 & 0xffff) == 0) ||
           (puVar2 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar6 = 0;
        }
        else {
          uVar6 = (ulonglong)*puVar2;
        }
        piVar16 = (int *)uVar6;
        if (uVar6 == 0xffffffffffffffdc) {
          piVar20 = (int *)0x0;
          iVar8 = 0;
        }
        else {
          piVar20 = (int *)piVar16[0xb];
          iVar8 = piVar16[0xe];
        }
        iVar11 = (**(code **)(*piVar16 + 0x1c))(uVar6);
        dVar22 = (double)*(float *)(iVar11 + 8);
        pfVar12 = (float *)(**(code **)(*piVar16 + 0x1c))(uVar6);
        local_380 = *pfVar12;
        local_37c = (float)dVar22;
        iVar11 = (**(code **)(*piVar9 + 0x1c))(uVar21);
        dVar26 = (double)*(float *)(iVar11 + 8);
        pfVar12 = (float *)(**(code **)(*piVar9 + 0x1c))(uVar21);
        dVar25 = (double)*pfVar12;
        iVar11 = (**(code **)(*piVar20 + 0x14))(piVar20);
        dVar22 = (double)*(float *)(iVar11 + 8);
        pfVar12 = (float *)(**(code **)(*piVar20 + 0x14))(piVar20);
        local_378 = *pfVar12;
        fStack_374 = (float)dVar22;
        if (local_378 * local_378 + (float)(dVar22 * dVar22) == 0.0) {
          iVar11 = (**(code **)(*piVar16 + 0x28))(uVar6);
          dVar22 = (double)*(float *)(iVar11 + 0x28);
          iVar11 = (**(code **)(*piVar16 + 0x28))(uVar6);
          local_378 = *(float *)(iVar11 + 0x20);
          fStack_374 = (float)dVar22;
        }
        iVar11 = (**(code **)(*piVar19 + 0x14))(piVar19);
        dVar22 = (double)*(float *)(iVar11 + 8);
        pfVar12 = (float *)(**(code **)(*piVar19 + 0x14))(piVar19);
        local_370 = *pfVar12;
        fStack_36c = (float)dVar22;
        local_368 = CONCAT44(local_370,fStack_36c);
        dVar23 = (double)(local_370 * local_370 + fStack_36c * fStack_36c);
        dVar22 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar22) {
          dVar22 = (double)_fabs(dVar23);
          if (1.4210855e-14 <= (float)dVar22) {
            dVar22 = (double)_sqrt(dVar23);
            local_368 = CONCAT44(local_368._0_4_ * (1.0 / (float)dVar22),
                                 local_368._4_4_ * (1.0 / (float)dVar22));
          }
          else {
            local_368 = 0;
          }
        }
        local_360 = CONCAT44(local_378,fStack_374);
        dVar23 = (double)(local_378 * local_378 + fStack_374 * fStack_374);
        dVar22 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar22) {
          dVar22 = (double)_fabs(dVar23);
          if (1.4210855e-14 <= (float)dVar22) {
            dVar22 = (double)_sqrt(dVar23);
            local_360 = CONCAT44(local_360._0_4_ * (1.0 / (float)dVar22),
                                 local_360._4_4_ * (1.0 / (float)dVar22));
          }
          else {
            local_360 = 0;
          }
        }
        local_328 = (float)(dVar25 - (double)local_380);
        fStack_324 = (float)(dVar26 - (double)local_37c);
        local_358 = CONCAT44(local_328,fStack_324);
        fVar3 = local_360._0_4_ * local_368._0_4_ + local_360._4_4_ * local_368._4_4_;
        fVar4 = local_360._4_4_ * local_368._0_4_ + -local_360._0_4_ * local_368._4_4_;
        fVar5 = local_328 * local_378 + fStack_324 * fStack_374;
        if (fVar3 <= -0.2588) {
          fVar1 = -0.5235988;
        }
        else {
          fVar1 = 1.0;
          if (fVar3 < 1.0) {
            fVar1 = 0.5235988;
          }
          else {
            if ((fVar5 <= 0.0) && (fVar1 = 0.0, fVar5 < 0.0)) {
              fVar1 = -1.0;
            }
            fVar1 = fVar1 * 0.5235988;
          }
          fVar3 = 0.0;
          if (fVar4 <= 0.0) {
            if (fVar4 < 0.0) {
              fVar3 = -1.0;
            }
          }
          else {
            fVar3 = 1.0;
          }
          fVar1 = -fVar3 * fVar1;
        }
        dVar25 = (double)fVar1;
        dVar22 = 1000.0;
        if ((dVar25 <= 1000.0) && (dVar22 = dVar25, dVar25 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar26 = (double)_cos(dVar22);
        dVar22 = 1000.0;
        dVar26 = (double)(float)dVar26;
        if ((dVar25 <= 1000.0) && (dVar22 = dVar25, dVar25 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar22 = (double)_sin(dVar22);
        local_348 = 0.0;
        local_344 = 0.0;
        local_350 = (float)(dVar26 * (double)local_378 -
                           (double)(float)((double)(float)dVar22 * (double)fStack_374));
        local_340 = 0.0;
        local_34c = (float)((double)(float)dVar22 * (double)local_378 +
                           (double)(float)(dVar26 * (double)fStack_374));
        local_33c = 0.0;
        local_338 = 0.0;
        local_334 = 0.0;
        iVar11 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))(*(int **)(piVar20[1] + 0x20),2)
        ;
        cVar14 = (**(code **)(*IAIPathfinding::instance + 0x3c))
                           (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar11 + 0x14) + 4),
                            &local_380,&local_348,&local_340,&local_338);
        if (cVar14 == '\0') {
          puVar13 = (undefined4 *)0x0;
        }
        else {
          local_330 = 0.0;
          local_32c = 0.0;
          cVar14 = getIntersection((Pos2 *)&local_348,(Pos2 *)&local_340,(Vec2 *)&local_350,
                                   (Pos2 *)&local_380,(Pos2 *)&local_330);
          if (cVar14 == '\0') {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            if (BAPConOr::s_pool == 0x14) {
              if (DAT_00a98014 == (undefined4 *)0x0) {
                if (DAT_00a9800c == DAT_00a98008) {
                  this_00 = (BAPConOr *)0x0;
                }
                else {
                  DAT_00a9800c = DAT_00a9800c + 1;
                  puVar13 = operator_new(DAT_00a98004 * 0x18 + 4);
                  DAT_00a98014 = puVar13 + 7;
                  *puVar13 = DAT_00a98010;
                  iVar11 = 0x30;
                  DAT_00a98010 = puVar13;
                  DAT_00a98018 = DAT_00a98014;
                  for (uVar18 = 2; uVar18 < DAT_00a98004; uVar18 = uVar18 + 1) {
                    puVar17 = (undefined4 *)((int)puVar13 + iVar11 + 4);
                    *DAT_00a98018 = puVar17;
                    iVar11 = iVar11 + 0x18;
                    DAT_00a98018 = puVar17;
                  }
                  this_00 = (BAPConOr *)(puVar13 + 2);
                  *DAT_00a98018 = 0;
                }
              }
              else {
                this_00 = (BAPConOr *)(DAT_00a98014 + 1);
                DAT_00a98014 = (undefined4 *)*DAT_00a98014;
              }
            }
            else {
              this_00 = operator_new(0x14);
            }
            if (this_00 == (BAPConOr *)0x0) {
              std::string::string(asStack_314,"");
              std::string::string(asStack_308,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2b0,4,asStack_314,0,asStack_308);
              std::operator<<(aoStack_290,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2b0);
              std::string::~string(asStack_308);
              std::string::~string(asStack_314);
            }
            else {
              BAPConOr::BAPConOr(this_00);
            }
            if (BAPConTime::s_pool == 0x14) {
              if (DAT_00a980f4 == (undefined4 *)0x0) {
                if (DAT_00a980ec == DAT_00a980e8) {
                  puVar13 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a980ec = DAT_00a980ec + 1;
                  puVar13 = operator_new(DAT_00a980e4 * 0x18 + 4);
                  DAT_00a980f4 = puVar13 + 7;
                  *puVar13 = DAT_00a980f0;
                  iVar11 = 0x30;
                  DAT_00a980f0 = puVar13;
                  DAT_00a980f8 = DAT_00a980f4;
                  for (uVar18 = 2; uVar18 < DAT_00a980e4; uVar18 = uVar18 + 1) {
                    puVar17 = (undefined4 *)((int)puVar13 + iVar11 + 4);
                    *DAT_00a980f8 = puVar17;
                    iVar11 = iVar11 + 0x18;
                    DAT_00a980f8 = puVar17;
                  }
                  puVar13 = puVar13 + 2;
                  *DAT_00a980f8 = 0;
                }
              }
              else {
                puVar13 = DAT_00a980f4 + 1;
                DAT_00a980f4 = (undefined4 *)*DAT_00a980f4;
              }
            }
            else {
              puVar13 = operator_new(0x14);
            }
            if (puVar13 == (undefined4 *)0x0) {
              std::string::string(asStack_2fc,"");
              std::string::string(asStack_2f0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_218,4,asStack_2fc,0,asStack_2f0);
              std::operator<<(aoStack_1f8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_218);
              std::string::~string(asStack_2f0);
              std::string::~string(asStack_2fc);
            }
            else {
              BAPConTime::BAPConTime((BAPConTime *)(double)(float)(dVar24 * 1.5),puVar13);
            }
            (**(code **)(*(int *)this_00 + 0x10))(this_00,puVar13);
            if (BAPConPosition::s_pool == 0x14) {
              if (DAT_00a98084 == (undefined4 *)0x0) {
                if (DAT_00a9807c == DAT_00a98078) {
                  this_01 = (BAPConPosition *)0x0;
                }
                else {
                  DAT_00a9807c = DAT_00a9807c + 1;
                  puVar13 = operator_new(DAT_00a98074 * 0x18 + 4);
                  DAT_00a98084 = puVar13 + 7;
                  *puVar13 = DAT_00a98080;
                  iVar11 = 0x30;
                  DAT_00a98080 = puVar13;
                  DAT_00a98088 = DAT_00a98084;
                  for (uVar18 = 2; uVar18 < DAT_00a98074; uVar18 = uVar18 + 1) {
                    puVar17 = (undefined4 *)((int)puVar13 + iVar11 + 4);
                    *DAT_00a98088 = puVar17;
                    iVar11 = iVar11 + 0x18;
                    DAT_00a98088 = puVar17;
                  }
                  this_01 = (BAPConPosition *)(puVar13 + 2);
                  *DAT_00a98088 = 0;
                }
              }
              else {
                this_01 = (BAPConPosition *)(DAT_00a98084 + 1);
                DAT_00a98084 = (undefined4 *)*DAT_00a98084;
              }
            }
            else {
              this_01 = operator_new(0x14);
            }
            if (this_01 == (BAPConPosition *)0x0) {
              std::string::string(asStack_2e4,"");
              std::string::string(asStack_2d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_180,4,asStack_2e4,0,asStack_2d8);
              std::operator<<(aoStack_160,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_180);
              std::string::~string(asStack_2d8);
              std::string::~string(asStack_2e4);
            }
            else {
              BAPConPosition::BAPConPosition(this_01,(Pos2 *)&local_330,1.0);
            }
            (**(code **)(*(int *)this_00 + 0x10))(this_00,this_01);
            if (BAPAMoveToDirect::s_pool == 0x70) {
              if (DAT_00a9730c == (undefined4 *)0x0) {
                if (DAT_00a97304 == DAT_00a97300) {
                  puVar13 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a97304 = DAT_00a97304 + 1;
                  puVar13 = operator_new(DAT_00a972fc * 0x74 + 4);
                  DAT_00a9730c = puVar13 + 0x1e;
                  *puVar13 = DAT_00a97308;
                  iVar11 = 0xe8;
                  DAT_00a97308 = puVar13;
                  DAT_00a97310 = DAT_00a9730c;
                  for (uVar18 = 2; uVar18 < DAT_00a972fc; uVar18 = uVar18 + 1) {
                    puVar17 = (undefined4 *)((int)puVar13 + iVar11 + 4);
                    *DAT_00a97310 = puVar17;
                    iVar11 = iVar11 + 0x74;
                    DAT_00a97310 = puVar17;
                  }
                  puVar13 = puVar13 + 2;
                  *DAT_00a97310 = 0;
                }
              }
              else {
                puVar13 = DAT_00a9730c + 1;
                DAT_00a9730c = (undefined4 *)*DAT_00a9730c;
              }
            }
            else {
              puVar13 = operator_new(0x70);
            }
            if (puVar13 == (undefined4 *)0x0) {
              std::string::string(asStack_2cc,"");
              std::string::string(asStack_2c0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_2cc,0,asStack_2c0)
              ;
              std::operator<<(aoStack_c8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_e8);
              std::string::~string(asStack_2c0);
              std::string::~string(asStack_2cc);
            }
            else {
              local_320 = local_330;
              local_31c = 0.0;
              local_318 = local_32c;
              iVar11 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                                 (*(int **)(piVar20[1] + 0x20),2);
              _pBVar27 = (BAPAMoveToDirect *)(double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
              iVar11 = (**(code **)(**(int **)(piVar20[1] + 0x20) + 0x98))
                                 (*(int **)(piVar20[1] + 0x20),2);
              piVar16 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
              dVar24 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
              iVar8 = (**(code **)(*piVar16 + 0x98))(piVar16,5);
              (**(code **)(**(int **)(iVar8 + 8) + 0x18))();
              BAPAMoveToDirect::BAPAMoveToDirect(_pBVar27,dVar24,puVar13,lVar15,&local_320);
            }
            puVar13[1] = iVar7;
          }
        }
      }
    }
  }
  FUN_007a4518(puVar13);
  return;
}



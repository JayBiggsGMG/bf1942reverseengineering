/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBScout::calculateUrgency
 * Entry: 006d21ac
 * Naming: semantic
 */


/* dice::bf::ai::BBScout::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBScout::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  AIRadio *pAVar7;
  ulonglong uVar8;
  int iVar11;
  char cVar19;
  ulonglong uVar9;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  AIObjectControlInfo *pAVar18;
  undefined8 uVar10;
  BotMain *pBVar21;
  uint uVar22;
  longlong lVar20;
  bool bVar23;
  longlong lVar24;
  BotMain *pBVar25;
  float *pfVar26;
  uint *puVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  BotMain *local_4f0;
  undefined4 *local_4ec;
  undefined1 auStack_4e8 [4];
  undefined1 *local_4e4;
  undefined1 *local_4e0;
  undefined1 auStack_4dc [4];
  undefined1 *local_4d8;
  undefined1 *local_4d4;
  undefined1 auStack_4d0 [4];
  undefined1 *local_4cc;
  undefined1 *local_4c8 [2];
  int local_4c0;
  int local_4bc;
  int local_4b8;
  undefined1 auStack_4b4 [4];
  int local_4b0;
  undefined1 auStack_4ac [4];
  int local_4a8;
  undefined1 auStack_4a4 [4];
  uint auStack_4a0 [2];
  float local_498;
  float local_494;
  float local_490;
  allocator aaStack_48c [4];
  undefined1 auStack_488 [4];
  undefined1 *local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 *local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  float local_42c;
  float local_428;
  float local_424;
  string asStack_420 [12];
  string asStack_414 [12];
  string asStack_408 [12];
  string asStack_3fc [12];
  string asStack_3f0 [12];
  string asStack_3e4 [12];
  string asStack_3d8 [12];
  string asStack_3cc [12];
  float local_3c0 [9];
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380 [8];
  int local_360 [8];
  uint local_340 [8];
  Debug aDStack_320 [32];
  ostream aoStack_300 [120];
  Debug aDStack_288 [32];
  ostream aoStack_268 [120];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  longlong local_b0;
  BotMain *local_a8;
  int local_a4;
  uint local_a0;
  int *local_9c;
  uint local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  
  iVar11 = FUN_007a44c8();
  pBVar21 = (BotMain *)param_2;
  param_3 = param_3 & 0xff;
  local_88 = (**(code **)(*(int *)pBVar21 + 0xe0))(param_2);
  if ((param_3 & 0xffffffff) == 0) {
    *(undefined1 *)(*(int *)(iVar11 + 0x24) + local_88) = 0;
    cVar19 = (**(code **)(**(int **)(iVar11 + 0xc) + 4))(*(int **)(iVar11 + 0xc),pBVar21);
    if (cVar19 == '\0') {
      dVar28 = 0.0;
      *(bool *)(*(int *)(iVar11 + 0x24) + local_88) =
           *(float *)(*(int *)(iVar11 + 0x1c) + local_88 * 4) != 0.0;
      *(float *)(*(int *)(iVar11 + 0x1c) + local_88 * 4) = 0.0;
    }
    else {
      *(undefined1 *)(*(int *)(iVar11 + 0x24) + local_88) = 0;
      dVar28 = (double)*(float *)(*(int *)(iVar11 + 0x1c) + local_88 * 4);
    }
  }
  else {
    local_a8 = pBVar21;
    uVar9 = (**(code **)(*(int *)pBVar21 + 0xd0))();
    if (((uVar9 & 0xffff) == 0) ||
       (puVar16 = (undefined4 *)
                  (*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
      local_9c = (int *)0x0;
    }
    else {
      local_9c = (int *)*puVar16;
    }
    if (ZEXT48(local_9c) == 0xffffffffffffffdc) {
      uVar9 = 0;
    }
    else {
      uVar9 = (ulonglong)(uint)local_9c[9];
    }
    if (ZEXT48(local_9c) == 0xffffffffffffffdc) {
      local_a4 = 0;
    }
    else {
      local_a4 = local_9c[0xe];
    }
    if (ZEXT48(local_9c) == 0xffffffffffffffdc) {
      iVar12 = 0;
    }
    else {
      iVar12 = local_9c[0xb];
    }
    local_98 = 0;
    if ((iVar12 != 0) &&
       (piVar15 = *(int **)(*(int *)(iVar12 + 4) + 0x20),
       iVar12 = (**(code **)(*piVar15 + 0x98))(piVar15,2),
       *(char *)(*(int *)(iVar12 + 0x14) + 0x30) != '\0')) {
      local_98 = 1;
    }
    pfVar13 = (float *)(**(code **)(*local_9c + 0x1c))();
    local_490 = pfVar13[2];
    local_494 = pfVar13[1];
    local_498 = *pfVar13;
    local_a0 = (uint)local_9c[1] >> 4 & 1;
    uVar14 = local_a0;
    if ((local_a0 == 0) && (uVar14 = (uint)local_9c[4] >> 4 & 1, ((uint)local_9c[4] >> 4 & 1) != 0))
    {
      if (ZEXT48(local_9c) == 0xffffffffffffffdc) {
        piVar15 = (int *)0x0;
      }
      else {
        piVar15 = (int *)local_9c[0xd];
      }
      uVar14 = (**(code **)(*piVar15 + 0x2c))();
    }
    local_a0 = uVar14;
    uVar9 = (**(code **)(*(int *)uVar9 + 0x40))(uVar9);
    dVar28 = 0.009999999776482582;
    iVar12 = (**(code **)(*(int *)pBVar21 + 0x60))();
    if (iVar12 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)pBVar21 + 0x60))();
      iVar12 = (**(code **)(*piVar15 + 0x10))();
      if (iVar12 == 0xe) {
        piVar15 = (int *)(**(code **)(*(int *)pBVar21 + 0x60))();
        iVar12 = (**(code **)(*piVar15 + 0x1c))();
        if (iVar12 == 6) {
          dVar28 = 0.004999999888241291;
        }
        else if ((iVar12 < 6) && (iVar12 == 0)) {
          dVar28 = 0.0;
        }
      }
    }
    piVar15 = IAITimer::instance;
    local_3c0[0] = 0.75;
    local_3c0[1] = 0.75;
    local_3c0[2] = 0.75;
    local_3c0[3] = 0.75;
    local_3c0[4] = 0.75;
    local_3c0[5] = 0.75;
    local_3c0[6] = 0.75;
    local_3c0[7] = 0.75;
    if (*(char *)(*(int *)(iVar11 + 0x24) + local_88) == '\0') {
      local_8c = local_88 << 2;
      iVar12 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar33 = (double)*(float *)(*(int *)(iVar11 + 0x34) + iVar12 * 4);
      dVar29 = (double)(**(code **)(*piVar15 + 8))(piVar15);
      *(float *)(*(int *)(iVar11 + 0x38) + local_8c) =
           *(float *)(*(int *)(iVar11 + 0x38) + local_8c) + (float)(dVar29 - dVar33);
    }
    else {
      local_8c = local_88 << 2;
      iVar12 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar33 = (double)*(float *)(*(int *)(iVar11 + 0x34) + iVar12 * 4);
      dVar29 = (double)(**(code **)(*piVar15 + 8))(piVar15);
      *(float *)(*(int *)(iVar11 + 0x38) + local_8c) = (float)(dVar29 - dVar33);
    }
    dVar29 = (double)(**(code **)(*IAITimer::instance + 8))();
    *(float *)(*(int *)(iVar11 + 0x34) + local_8c) = (float)dVar29;
    cVar19 = (**(code **)(*(int *)pBVar21 + 0x1a0))();
    if (((cVar19 == '\0') || (iVar12 = *(int *)(*(int *)(iVar11 + 0x40) + local_8c), iVar12 == -1))
       || (*(float *)(*(int *)(iVar11 + 0x38) + local_8c) <= 5.0)) {
      dVar29 = (double)BotMain::getInvAttention(local_a8);
      *(float *)(*(int *)(iVar11 + 0x30) + local_8c) =
           (float)((double)*(float *)(*(int *)(iVar11 + 0x30) + local_8c) * dVar29);
    }
    else {
      BotMain::resetSensingQuadInertia(local_a8,(&DAT_007e5970)[iVar12]);
      *(float *)(*(int *)(iVar11 + 0x30) + local_8c) = 0.0;
      *(float *)(*(int *)(iVar11 + 0x38) + local_8c) = 0.0;
    }
    dVar29 = (double)BotMain::getInvAttention(local_a8);
    if (dVar29 == 0.0) {
      BotMain::setInvAttention(local_a8,1.0);
      *(float *)(*(int *)(iVar11 + 0x38) + local_8c) = 0.0;
    }
    piVar15 = local_360;
    dVar29 = 0.0;
    puVar27 = &DAT_007e5970;
    pfVar26 = local_3c0 + 8;
    pfVar13 = local_380;
    iVar12 = 0;
    local_90 = piVar15;
    do {
      dVar33 = (double)BotMain::getSensingQuadInertia(local_a8,*puVar27);
      *pfVar13 = (float)dVar29;
      *pfVar26 = (float)(dVar28 * dVar33);
      puVar16 = operator_new(8);
      if (puVar16 == (undefined4 *)0x0) {
        std::string::string(asStack_420,"");
        std::string::string(asStack_414,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_320,4,asStack_420,0,asStack_414);
        std::operator<<(aoStack_300,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_320);
        std::string::~string(asStack_414);
        std::string::~string(asStack_420);
      }
      else {
        *puVar16 = &PTR__FireDanger_009436a0;
        puVar16[1] = 0;
      }
      iVar12 = iVar12 + 1;
      *piVar15 = (int)puVar16;
      puVar27 = puVar27 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar13 = pfVar13 + 1;
      piVar15 = piVar15 + 1;
    } while (iVar12 < 8);
    iVar12 = (**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,pBVar21);
    std::
    __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
    ::__list_deleter(aaStack_48c);
    __ZNSt10__list_impISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE4initINSt14__list_deleterIS6_SaIS6_EE16generic_iteratorILu7__bool81EEEEEvT_SO_
              (aaStack_48c,*(undefined4 *)(iVar12 + 8),iVar12 + 4);
    dVar29 = 1.0;
    dVar28 = 0.10000000149011612;
    lVar24 = (uVar9 & 0x3fffffff) << 2;
    for (puVar2 = local_484; puVar2 != auStack_488; puVar2 = *(undefined1 **)(puVar2 + 4)) {
      iVar12 = *(int *)(puVar2 + 8);
      dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
      dVar30 = (double)(*(float *)((int)lVar24 + *(int *)(iVar12 + 4)) /
                       (float)((double)*(float *)(iVar12 + 0x24) *
                               (double)(float)(dVar33 - (double)*(float *)(iVar12 + 0x20)) + dVar29)
                       );
      dVar33 = dVar28;
      if (dVar28 < dVar30) {
        dVar33 = dVar30;
      }
      local_454 = *(undefined4 *)(iVar12 + 0x10);
      local_458 = *(undefined4 *)(iVar12 + 0xc);
      local_45c = *(undefined4 *)(iVar12 + 8);
      FUN_006d1968(&local_4c0,&local_4bc,&local_498,&local_45c);
      fVar1 = local_380[local_4c0];
      local_3c0[local_4c0 + 8] = (float)((double)local_3c0[local_4c0 + 8] + dVar33);
      if ((double)fVar1 < dVar33) {
        uVar14 = local_340[local_4c0 + -8];
        local_380[local_4c0] = (float)dVar33;
        *(int *)(uVar14 + 4) = iVar12;
      }
      fVar1 = local_380[local_4bc];
      local_3c0[local_4bc + 8] = (float)((double)local_3c0[local_4bc + 8] + dVar33);
      if ((double)fVar1 < dVar33) {
        uVar14 = local_340[local_4bc + -8];
        local_380[local_4bc] = (float)dVar33;
        *(int *)(uVar14 + 4) = iVar12;
      }
    }
    iVar12 = (**(code **)(*(int *)pBVar21 + 0xa4))();
    local_94 = iVar12 + 4;
    dVar28 = 30.0;
    for (iVar12 = *(int *)(iVar12 + 8); iVar12 != local_94; iVar12 = *(int *)(iVar12 + 4)) {
      puVar27 = *(uint **)(iVar12 + 8);
      uVar14 = *puVar27;
      if (((uVar14 & 0xffff) == 0) ||
         (puVar6 = (uint *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
         uVar14 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
        uVar9 = 0;
      }
      else {
        uVar9 = (ulonglong)*puVar6;
      }
      if (uVar9 == 0) {
        iVar17 = 0;
      }
      else if (uVar9 == 0xffffffffffffffdc) {
        iVar17 = 0;
      }
      else {
        iVar17 = *(int *)((int)uVar9 + 0x30);
      }
      if (((uVar9 != 0) && (iVar17 != 0)) &&
         (((local_a0 & 0xff) != 0 || ((*(uint *)((int)uVar9 + 4) & 0x10) == 0)))) {
        dVar29 = (double)*(float *)((int)lVar24 + *(int *)(iVar17 + 8));
        if (*(char *)(puVar27 + 4) == '\0') {
          dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
          dVar29 = (double)(float)(dVar29 * (double)(float)((double)(float)(dVar33 - (double)(float)
                                                  puVar27[5]) / dVar28));
        }
        FUN_006d1968(&local_4b8,auStack_4b4,&local_498,puVar27 + 1);
        iVar17 = 0;
        piVar15 = &local_4b8;
        do {
          iVar3 = *piVar15;
          fVar1 = local_380[iVar3];
          local_3c0[iVar3 + 8] = (float)((double)local_3c0[iVar3 + 8] + dVar29);
          if ((double)fVar1 < dVar29) {
            piVar5 = (int *)local_340[iVar3 + -8];
            local_380[iVar3] = (float)dVar29;
            cVar19 = (**(code **)(*piVar5 + 0xc))();
            if (cVar19 == '\0') {
              if ((int *)local_340[*piVar15 + -8] != (int *)0x0) {
                (**(code **)(*(int *)local_340[*piVar15 + -8] + 4))();
              }
              puVar16 = operator_new(8);
              if (puVar16 == (undefined4 *)0x0) {
                std::string::string(asStack_408,"");
                std::string::string(asStack_3fc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_288,4,asStack_408,0,asStack_3fc);
                std::operator<<(aoStack_268,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_288);
                std::string::~string(asStack_3fc);
                std::string::~string(asStack_408);
              }
              else {
                uVar14 = *puVar27;
                *puVar16 = &PTR__InfoDanger_00972664;
                puVar16[1] = uVar14;
              }
              local_340[*piVar15 + -8] = (uint)puVar16;
            }
            else {
              *(uint *)(local_340[*piVar15 + -8] + 4) = *puVar27;
            }
          }
          iVar17 = iVar17 + 1;
          piVar15 = piVar15 + 1;
        } while (iVar17 < 2);
      }
    }
    local_480 = 0;
    local_47c = 0;
    local_478 = &local_47c;
    iVar12 = (**(code **)(*(int *)pBVar21 + 0x88))();
    dVar29 = 0.009999999776482582;
    dVar28 = 1.0;
    for (iVar12 = *(int *)(iVar12 + 8); iVar17 = (**(code **)(*(int *)pBVar21 + 0x88))(),
        iVar12 != iVar17 + 4; iVar12 = *(int *)(iVar12 + 4)) {
      puVar27 = *(uint **)(iVar12 + 8);
      if (*(char *)(puVar27 + 5) != '\0') {
        uVar14 = *puVar27;
        if (((uVar14 & 0xffff) == 0) ||
           (puVar6 = (uint *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
           uVar14 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
          uVar9 = 0;
        }
        else {
          uVar9 = (ulonglong)*puVar6;
        }
        piVar15 = (int *)uVar9;
        if (uVar9 == 0) {
          iVar17 = 0;
        }
        else if (uVar9 == 0xffffffffffffffdc) {
          iVar17 = 0;
        }
        else {
          iVar17 = piVar15[0xc];
        }
        if ((((uVar9 != 0) && (iVar17 != 0)) &&
            (((local_a0 & 0xff) != 0 || ((piVar15[1] & 0x10U) == 0)))) && ((piVar15[4] & 8U) != 0))
        {
          std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
          insert_one(auStack_4a0);
          dVar30 = (double)*(float *)((int)lVar24 + *(int *)(iVar17 + 8));
          pfVar13 = (float *)(**(code **)(*piVar15 + 0x1c))(uVar9);
          local_44c = pfVar13[1] - local_494;
          local_450 = *pfVar13 - local_498;
          local_448 = pfVar13[2] - local_490;
          dVar33 = (double)_sqrt((double)(local_448 * local_448 +
                                         local_450 * local_450 + local_44c * local_44c));
          dVar33 = (double)(float)(dVar30 * (double)(float)(dVar28 / (double)(float)(dVar29 * (
                                                  double)(float)dVar33 + dVar28)));
          if (*(char *)(puVar27 + 5) != '\0') {
            dVar30 = (double)(**(code **)(*IAITimer::instance + 8))();
            dVar33 = (double)(float)(dVar33 * (double)(float)(dVar30 - (double)(float)puVar27[6]));
          }
          puVar16 = (undefined4 *)(**(code **)(*piVar15 + 0x1c))(uVar9);
          local_43c = puVar16[2];
          local_440 = puVar16[1];
          local_444 = *puVar16;
          FUN_006d1968(&local_4b0,auStack_4ac,&local_498,&local_444);
          iVar17 = 0;
          piVar15 = &local_4b0;
          do {
            iVar3 = *piVar15;
            fVar1 = local_380[iVar3];
            local_3c0[iVar3 + 8] = (float)((double)local_3c0[iVar3 + 8] + dVar33);
            if ((double)fVar1 < dVar33) {
              piVar5 = (int *)local_340[iVar3 + -8];
              local_380[iVar3] = (float)dVar33;
              cVar19 = (**(code **)(*piVar5 + 0xc))();
              if (cVar19 == '\0') {
                if ((int *)local_340[*piVar15 + -8] != (int *)0x0) {
                  (**(code **)(*(int *)local_340[*piVar15 + -8] + 4))();
                }
                puVar16 = operator_new(8);
                if (puVar16 == (undefined4 *)0x0) {
                  std::string::string(asStack_3f0,"");
                  std::string::string(asStack_3e4,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_1f0,4,asStack_3f0,0,asStack_3e4);
                  std::operator<<(aoStack_1d0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1f0);
                  std::string::~string(asStack_3e4);
                  std::string::~string(asStack_3f0);
                }
                else {
                  uVar14 = *puVar27;
                  *puVar16 = &PTR__InfoDanger_00972664;
                  puVar16[1] = uVar14;
                }
                local_340[*piVar15 + -8] = (uint)puVar16;
              }
              else {
                *(uint *)(local_340[*piVar15 + -8] + 4) = *puVar27;
              }
            }
            iVar17 = iVar17 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar17 < 2);
        }
      }
    }
    dVar29 = 10.0;
    local_4f0 = *(BotMain **)(local_a8 + 0x16c);
    dVar28 = 1.0;
    pBVar25 = local_a8 + 0x168;
    while (local_4f0 != pBVar25) {
      std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
      find<unsigned_int>((uint *)&local_4ec);
      if (local_4ec == &local_47c) {
        iVar12 = *(int *)(local_4f0 + 0x10);
        local_430 = *(undefined4 *)(iVar12 + 0x10);
        local_434 = *(undefined4 *)(iVar12 + 0xc);
        local_438 = *(undefined4 *)(iVar12 + 8);
        FUN_006d1968(&local_4a8,auStack_4a4,&local_498,&local_438);
        iVar12 = *(int *)(local_4f0 + 0x10);
        dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
        piVar15 = &local_4a8;
        iVar17 = 0;
        dVar33 = (double)(float)(dVar29 * (double)(*(float *)((int)lVar24 + *(int *)(iVar12 + 4)) /
                                                  (float)((double)*(float *)(iVar12 + 0x24) *
                                                          (double)(float)(dVar33 - (double)*(float *
                                                  )(iVar12 + 0x20)) + dVar28)));
        do {
          iVar12 = *piVar15;
          fVar1 = local_380[iVar12];
          local_3c0[iVar12 + 8] = (float)((double)local_3c0[iVar12 + 8] + dVar33);
          if ((double)fVar1 < dVar33) {
            piVar5 = (int *)local_340[iVar12 + -8];
            local_3c0[iVar12] = (float)dVar28;
            iVar3 = *piVar5;
            local_380[iVar12] = (float)dVar33;
            cVar19 = (**(code **)(iVar3 + 8))();
            if (cVar19 == '\0') {
              if ((int *)local_340[*piVar15 + -8] != (int *)0x0) {
                (**(code **)(*(int *)local_340[*piVar15 + -8] + 4))();
              }
              puVar16 = operator_new(8);
              if (puVar16 == (undefined4 *)0x0) {
                std::string::string(asStack_3d8,"");
                std::string::string(asStack_3cc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_158,4,asStack_3d8,0,asStack_3cc);
                std::operator<<(aoStack_138,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_158);
                std::string::~string(asStack_3cc);
                std::string::~string(asStack_3d8);
              }
              else {
                uVar4 = *(undefined4 *)(local_4f0 + 0x10);
                *puVar16 = &PTR__FireDanger_009436a0;
                puVar16[1] = uVar4;
              }
              local_340[*piVar15 + -8] = (uint)puVar16;
            }
            else {
              *(undefined4 *)(local_340[*piVar15 + -8] + 4) = *(undefined4 *)(local_4f0 + 0x10);
            }
          }
          iVar17 = iVar17 + 1;
          piVar15 = piVar15 + 1;
        } while (iVar17 < 2);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_4f0);
    }
    local_340[0] = 0;
    lVar24 = 7;
    pfVar13 = local_3c0 + 9;
    uVar14 = 1;
    bVar23 = false;
    uVar22 = 1;
    dVar28 = (double)(local_39c + 0.0 + local_398 + local_394 + local_390 + local_38c + local_388 +
                     local_384);
    do {
      fVar1 = *pfVar13;
      if (fVar1 <= local_3c0[8]) {
        if (local_3c0[8] == fVar1) {
          iVar12 = *(int *)(iVar11 + 0x40);
          local_340[uVar14] = uVar22;
          uVar14 = uVar14 + 1;
          if (uVar22 == *(uint *)(iVar12 + local_8c)) {
            bVar23 = true;
          }
        }
      }
      else {
        uVar14 = 1;
        local_3c0[8] = fVar1;
        local_340[0] = uVar22;
        if (uVar22 == *(uint *)(*(int *)(iVar11 + 0x40) + local_8c)) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
      }
      pfVar13 = pfVar13 + 1;
      uVar22 = uVar22 + 1;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    if (bVar23) {
      uVar9 = (ulonglong)*(uint *)(*(int *)(iVar11 + 0x40) + local_8c);
    }
    else if ((int)uVar14 < 2) {
      uVar9 = (ulonglong)local_340[0];
    }
    else {
      uVar9 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar22 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar24 = (uVar9 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar22 >> 0xf);
      uVar9 = lVar24 - 0x7fffffff;
      if ((longlong)uVar9 < 0) {
        uVar9 = lVar24 - 0x100000000;
      }
      uVar8 = (uVar9 & 0xffff) * 0x661f;
      uVar22 = ((int)uVar8 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
      lVar24 = (uVar8 & 0xffff) + ((ulonglong)uVar22 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar22 >> 0xf);
      lVar20 = lVar24 + -0x7fffffff;
      if (lVar20 < 0) {
        lVar20 = lVar24 + -0x100000000;
      }
      ref2::Rand = (uint)lVar20;
      uStack_b4 = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
      local_b8 = 0x43300000;
      uStack_bc = uVar14 ^ 0x80000000;
      local_c0 = 0x43300000;
      iVar12 = (int)((((float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0) - 0.01)
                     - 0.0) * ((float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0)
                              / 16777216.0) + 0.0);
      local_b0 = (longlong)iVar12;
      uVar9 = (ulonglong)local_340[iVar12];
    }
    lVar24 = (uVar9 & 0x3fffffff) << 2;
    local_474 = 0.0;
    local_470 = 0.0;
    local_46c = 0.0;
    iVar12 = (**(code **)(**(int **)((int)local_360 + (int)lVar24) + 0x14))();
    if (iVar12 == 0) {
      dVar33 = (double)BotMain::getSensingQuadInertia
                                 (local_a8,*(uint *)((int)&DAT_007e5970 + (int)lVar24));
      dVar29 = 0.0;
      if ((0.0 <= dVar33) && (dVar29 = dVar33, 25.0 < dVar33)) {
        dVar29 = 25.0;
      }
      FUN_006d1be8((double)(1.0 - (float)(dVar29 / 30.0)),&local_42c,local_9c,uVar9);
      local_474 = local_42c;
      local_470 = local_428;
      local_46c = local_424;
    }
    else {
      piVar15 = *(int **)((int)local_360 + (int)lVar24);
      cVar19 = (**(code **)(*piVar15 + 0x10))(piVar15,&local_468);
      if (cVar19 == '\0') {
        uVar14 = *(uint *)(*(int *)(iVar11 + 8) + local_8c);
        if (((uVar14 & 0xffff) == 0) ||
           (piVar15 = (int *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
           uVar14 >> 0x10 != (uint)*(ushort *)(piVar15 + 1))) {
          iVar12 = 0;
        }
        else {
          iVar12 = *piVar15;
        }
        *(float *)(iVar12 + 0x3c) = local_468;
        *(float *)(iVar12 + 0x40) = local_464;
        *(float *)(iVar12 + 0x44) = local_460;
      }
      else {
        uVar14 = *(uint *)(*(int *)(iVar11 + 8) + local_8c);
        if (((uVar14 & 0xffff) == 0) ||
           (piVar15 = (int *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
           uVar14 >> 0x10 != (uint)*(ushort *)(piVar15 + 1))) {
          iVar12 = 0;
        }
        else {
          iVar12 = *piVar15;
        }
        *(float *)(iVar12 + 0x3c) = local_468;
        *(float *)(iVar12 + 0x40) = local_464;
        *(float *)(iVar12 + 0x44) = local_460;
        local_470 = local_464 - local_494;
        local_474 = local_468 - local_498;
        local_46c = local_460 - local_490;
        dVar33 = (double)(local_46c * local_46c + local_474 * local_474 + local_470 * local_470);
        dVar29 = (double)_fabs((double)(float)(dVar33 - 1.0));
        if (1.1920929e-07 <= (float)dVar29) {
          dVar29 = (double)_fabs(dVar33);
          if (1.1920929e-07 <= (float)dVar29) {
            dVar29 = (double)_sqrt(dVar33);
            fVar1 = 1.0 / (float)dVar29;
            local_474 = local_474 * fVar1;
            local_470 = local_470 * fVar1;
            local_46c = local_46c * fVar1;
          }
          else {
            local_474 = 0.0;
            local_470 = 0.0;
            local_46c = 0.0;
          }
        }
        if ((local_98 & 0xff) == 0) {
          piVar15 = *(int **)(*(int *)(local_a4 + 4) + 0x20);
          pAVar18 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
          cVar19 = AIObjectControlInfo::validateCameraDirection(pAVar18,(Vec3 *)&local_474);
          if (cVar19 == '\0') {
            iVar12 = (**(code **)(*local_9c + 0x28))();
            dVar33 = (double)(*(float *)(iVar12 + 0x18) * local_474 -
                             *(float *)(iVar12 + 0x10) * local_46c);
            dVar29 = (double)(*(float *)(iVar12 + 0x14) * local_46c -
                             *(float *)(iVar12 + 0x18) * local_470);
            dVar32 = (double)(*(float *)(iVar12 + 0x10) * local_470 -
                             *(float *)(iVar12 + 0x14) * local_474);
            dVar31 = (double)(float)(dVar32 * dVar32 +
                                    (double)(float)(dVar29 * dVar29 +
                                                   (double)(float)(dVar33 * dVar33)));
            dVar30 = (double)_fabs((double)(float)(dVar31 - 1.0));
            if (1.1920929e-07 <= (float)dVar30) {
              dVar30 = (double)_fabs(dVar31);
              if (1.1920929e-07 <= (float)dVar30) {
                dVar30 = (double)_sqrt(dVar31);
                dVar30 = (double)(1.0 / (float)dVar30);
                dVar29 = (double)(float)(dVar29 * dVar30);
                dVar33 = (double)(float)(dVar33 * dVar30);
                dVar32 = (double)(float)(dVar32 * dVar30);
              }
              else {
                dVar32 = 0.0;
                dVar29 = dVar32;
                dVar33 = dVar32;
              }
            }
            iVar12 = (**(code **)(*local_9c + 0x28))();
            local_474 = (float)(dVar33 * (double)*(float *)(iVar12 + 0x18) -
                               (double)(float)(dVar32 * (double)*(float *)(iVar12 + 0x14)));
            local_470 = (float)(dVar32 * (double)*(float *)(iVar12 + 0x10) -
                               (double)(float)(dVar29 * (double)*(float *)(iVar12 + 0x18)));
            local_46c = (float)(dVar29 * (double)*(float *)(iVar12 + 0x14) -
                               (double)(float)(dVar33 * (double)*(float *)(iVar12 + 0x10)));
          }
        }
      }
    }
    iVar12 = 0;
    do {
      if ((int *)*local_90 != (int *)0x0) {
        (**(code **)(*(int *)*local_90 + 4))();
      }
      iVar17 = (int)lVar24;
      iVar12 = iVar12 + 1;
      local_90 = local_90 + 1;
    } while (iVar12 < 8);
    piVar15 = *(int **)(*(int *)(local_a4 + 4) + 0x20);
    pAVar18 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
    pfVar13 = (float *)AIObjectControlInfo::getCameraTransformation(pAVar18);
    dVar33 = (double)local_470;
    dVar30 = (double)local_46c;
    dVar31 = (double)local_474;
    dVar29 = (double)_fabs((double)(float)((double)pfVar13[6] * dVar30 +
                                          (double)(pfVar13[4] * local_474 +
                                                  (float)((double)pfVar13[5] * dVar33))));
    if ((0.087 <= (float)dVar29) ||
       (dVar29 = (double)_fabs((double)(float)((double)pfVar13[2] * dVar30 +
                                              (double)(float)((double)*pfVar13 * dVar31 +
                                                             (double)(float)((double)pfVar13[1] *
                                                                            dVar33)))),
       0.087 <= (float)dVar29)) {
      uVar8 = (ulonglong)*(uint *)(*(int *)(iVar11 + 0x40) + local_8c);
      *(byte *)(*(int *)(iVar11 + 0x24) + local_88) =
           (byte)((byte)(uVar8 - uVar9 >> 0x18) | (byte)(uVar9 - uVar8 >> 0x18)) >> 7;
      *(int *)(*(int *)(iVar11 + 0x40) + local_8c) = (int)uVar9;
      if ((local_98 & 0xff) == 0) {
        piVar15 = *(int **)(*(int *)(local_a4 + 4) + 0x20);
        pAVar18 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
        cVar19 = AIObjectControlInfo::validateCameraDirection(pAVar18,(Vec3 *)&local_474);
        if (cVar19 == '\0') {
          dVar28 = 0.0;
          *(float *)(*(int *)(iVar11 + 0x1c) + local_8c) = 0.0;
          std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
          ~__tree_deleter((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
                           *)&local_480);
          local_4d4 = auStack_488;
          local_4d8 = local_484;
          __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
                    (auStack_4dc,aaStack_48c,&local_4d8,&local_4d4);
          goto LAB_006d3b08;
        }
      }
      (**(code **)(**(int **)(iVar11 + 0xc) + 0x18))(*(int **)(iVar11 + 0xc),&local_474,pBVar21);
      pAVar7 = AIRadio::m_instance;
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x34,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar29 + 1.0);
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0xf,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x10,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x11,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x12,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x13,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x14,uVar10);
      pAVar7 = AIRadio::m_instance;
      dVar33 = (double)(float)(dVar33 * (double)(float)(dVar29 + 1.0));
      uVar10 = (**(code **)(*(int *)pBVar21 + 0xe0))();
      dVar29 = (double)AIRadio::getMessageStrength(pAVar7,0x15,uVar10);
      dVar28 = (double)DecleiningSlopeCurve::calculate
                                 ((float)(dVar33 * (double)(float)(dVar29 + 1.0)) *
                                  (float)(dVar28 * 0.10000000149011612 +
                                         (double)(*(float *)(*(int *)(iVar11 + 0x30) + local_8c) *
                                                 0.2)) * *(float *)((int)local_3c0 + iVar17));
      *(float *)(*(int *)(iVar11 + 0x1c) + local_8c) = (float)dVar28;
      dVar28 = (double)*(float *)(*(int *)(iVar11 + 0x1c) + local_8c);
      std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
      ~__tree_deleter((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_480);
      local_4c8[0] = auStack_488;
      local_4cc = local_484;
      __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
                (auStack_4d0,aaStack_48c,&local_4cc,local_4c8);
    }
    else {
      dVar28 = 0.0;
      *(undefined4 *)(*(int *)(iVar11 + 0x40) + local_8c) = 0xffffffff;
      *(undefined1 *)(*(int *)(iVar11 + 0x24) + local_88) = 1;
      *(float *)(*(int *)(iVar11 + 0x1c) + local_8c) = 0.0;
      std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
      ~__tree_deleter((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
                       *)&local_480);
      local_4e0 = auStack_488;
      local_4e4 = local_484;
      __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
                (auStack_4e8,aaStack_48c,&local_4e4,&local_4e0);
    }
  }
LAB_006d3b08:
  FUN_007a4514(dVar28);
  return;
}



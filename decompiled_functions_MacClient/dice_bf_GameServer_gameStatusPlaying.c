/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gameStatusPlaying
 * Entry: 003f80ac
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003f87b8) */
/* dice::bf::GameServer::gameStatusPlaying(float) */

void __thiscall dice::bf::GameServer::gameStatusPlaying(GameServer *this,float param_1)

{
  float fVar1;
  float fVar2;
  ControlPoint *this_00;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  int iVar9;
  IPlayer *pIVar10;
  BFPlayer *this_01;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  TeamScore *pTVar15;
  int *piVar16;
  int iVar17;
  BFSpawnPointManager *pBVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  char cVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  uint local_c0;
  string asStack_bc [12];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  longlong local_80;
  
  dVar28 = (double)param_1;
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  if (this[0x49e] != (GameServer)0x0) {
    gameStatusFirstPlaying(this);
    this[0x49e] = (GameServer)0x0;
  }
  iVar9 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  ref2::WorldPref::mTickCount = ref2::WorldPref::mTickCount + 1;
  ref2::WorldPref::mWorldTime =
       ((double)CONCAT44(local_98,ref2::WorldPref::mTickCount) - 4503599627370496.0) *
       (1.0 / (double)_g_simulationFps);
  uStack_94 = ref2::WorldPref::mTickCount;
  pIVar10 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  this_01 = (BFPlayer *)getBFPlayer(pIVar10);
  if (this_01 != (BFPlayer *)0x0) {
    BFPlayer::update(this_01,(float)dVar28);
  }
  if ((this[0x6c] != (GameServer)0x0) && (this[0x4a0] != (GameServer)0x0)) {
    while (piVar16 = ai::IBotManager::instance, *(int *)(this + 0x18) < *(int *)(this + 0x1c)) {
      lVar8 = (**(code **)(*ai::IAISettings::instance + 8))();
      lVar6 = (**(code **)(*piVar16 + 8))(piVar16);
      if (lVar8 == lVar6) break;
      uVar5 = (**(code **)(*ref2::world::playerManager + 0x60))
                        ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
      (**(code **)(*(int *)this + 0xf0))(asStack_bc,this,uVar5);
      uVar7 = (**(code **)(*(int *)this + 0x13c))(this,asStack_bc,uVar5);
      uVar7 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar7);
      (**(code **)(*ai::IAIMain::instance + 0x10))(ai::IAIMain::instance,uVar7,uVar5,asStack_bc);
      std::string::~string(asStack_bc);
    }
  }
  dVar29 = 0.0;
  for (iVar22 = *(int *)(iVar9 + 8); iVar22 != iVar9 + 4; iVar22 = *(int *)(iVar22 + 4)) {
    iVar17 = getBFPlayer(*(IPlayer **)(iVar22 + 8));
    if (*(char *)(iVar17 + 0x89) == '\0') {
      dVar30 = (double)(float)((double)*(float *)(iVar17 + 0x9c) - dVar28);
      if (dVar30 < dVar29) {
        dVar30 = dVar29;
      }
      *(float *)(iVar17 + 0x9c) = (float)dVar30;
    }
  }
  if (this[0x230] == (GameServer)0x1) {
    if (DAT_0092a084 == 0) {
      iVar22 = *(int *)(iVar9 + 8);
      dVar29 = 0.0;
      while ((iVar22 != iVar9 + 4 &&
             (((((iVar17 = getBFPlayer(*(IPlayer **)(iVar22 + 8)), iVar17 == 0 ||
                 (*(int *)(iVar17 + 0xa0) == 0)) || (*(char *)(iVar17 + 0x89) != '\0')) ||
               (dVar29 < (double)*(float *)(iVar17 + 0x9c))) ||
              ((((this[0x54c] != (GameServer)0x0 && (*(int *)(iVar17 + 0xb0) != 0)) &&
                ((double)(*(float *)(this + 0x244) + *(float *)(this + 0x240)) <
                 ref2::WorldPref::mWorldTime)) ||
               ((**(code **)(*(int *)this + 0x154))(this,iVar17), *(char *)(iVar17 + 0x89) == '\0'))
              ))))) {
        iVar22 = *(int *)(iVar22 + 4);
      }
      DAT_0092a084 = 2;
    }
    else {
      DAT_0092a084 = DAT_0092a084 + -1;
    }
  }
  if (this[0x231] == (GameServer)0x1) {
    dVar29 = 0.0;
    fVar1 = (float)((double)*(float *)(this + 0x238) - dVar28);
    *(float *)(this + 0x238) = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = *(float *)(this + 0x23c);
      *(float *)(this + 0x23c) = fVar2 + fVar1;
      if (0.0 <= fVar2 + fVar1) {
        *(float *)(this + 0x238) = 0.0;
      }
      else {
        *(undefined4 *)(this + 0x238) = *(undefined4 *)(this + 0x244);
        *(undefined4 *)(this + 0x23c) = *(undefined4 *)(this + 0x240);
        for (iVar22 = *(int *)(iVar9 + 8); iVar22 != iVar9 + 4; iVar22 = *(int *)(iVar22 + 4)) {
          iVar17 = getBFPlayer(*(IPlayer **)(iVar22 + 8));
          if ((*(char *)(iVar17 + 0x89) == '\0') && (dVar29 == (double)*(float *)(iVar17 + 0x9c))) {
            *(undefined4 *)(iVar17 + 0x9c) = *(undefined4 *)(this + 0x244);
          }
        }
      }
    }
  }
  iVar22 = *(int *)(this + 0x2e4);
  if (iVar22 != 0) {
    *(undefined4 *)(this + 0x2e4) = 0;
  }
  else {
    *(undefined4 *)(this + 0x2e4) = 1;
  }
  iVar22 = (uint)(iVar22 != 0) * 0xc;
  iVar17 = 0;
  for (uVar21 = 0; uVar21 < *(uint *)(this + iVar22 + 600); uVar21 = uVar21 + 1) {
    lVar8 = (**(code **)(*ref2::world::objectManager + 0x20))
                      (ref2::world::objectManager,
                       *(undefined4 *)(*(int *)(this + iVar22 + 0x254) + iVar17));
    if (lVar8 == 0) {
      iVar11 = (**(code **)(*ref2::world::objectManager + 0xc4))();
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>(&local_c0);
      if (local_c0 != iVar11 + 4U) {
        _giveDamage((double)*(float *)(*(int *)(this + iVar22 + 0x26c) + iVar17),this,
                    *(undefined4 *)(local_c0 + 0x10),*(int *)(this + iVar22 + 0x2b4),
                    *(undefined4 *)(*(int *)(this + iVar22 + 0x284) + iVar17),
                    *(undefined4 *)(*(int *)(this + iVar22 + 0x29c) + iVar17),
                    *(undefined4 *)(*(int *)(this + iVar22 + 0x2b4) + iVar17));
      }
    }
    else {
      _giveDamage((double)*(float *)(*(int *)(this + iVar22 + 0x26c) + iVar17),this,lVar8,
                  *(int *)(this + iVar22 + 0x29c),
                  *(undefined4 *)(*(int *)(this + iVar22 + 0x284) + iVar17),
                  *(undefined4 *)(*(int *)(this + iVar22 + 0x29c) + iVar17),
                  *(undefined4 *)(*(int *)(this + iVar22 + 0x2b4) + iVar17));
    }
    iVar17 = iVar17 + 4;
  }
  if (*(int *)(this + iVar22 + 600) != 0) {
    *(undefined4 *)(this + iVar22 + 600) = 0;
  }
  if (*(int *)(this + iVar22 + 0x270) != 0) {
    *(undefined4 *)(this + iVar22 + 0x270) = 0;
  }
  if (*(int *)(this + iVar22 + 0x288) != 0) {
    *(undefined4 *)(this + iVar22 + 0x288) = 0;
  }
  if (*(int *)(this + iVar22 + 0x2a0) != 0) {
    *(undefined4 *)(this + iVar22 + 0x2a0) = 0;
  }
  if (*(int *)(this + iVar22 + 0x2b8) != 0) {
    *(undefined4 *)(this + iVar22 + 0x2b8) = 0;
  }
  if (*(int *)(this + iVar22 + 0x2d0) != 0) {
    *(undefined4 *)(this + iVar22 + 0x2d0) = 0;
  }
  for (iVar22 = *(int *)(iVar9 + 8); iVar22 != iVar9 + 4; iVar22 = *(int *)(iVar22 + 4)) {
    piVar16 = (int *)getBFPlayer(*(IPlayer **)(iVar22 + 8));
    iVar17 = (**(code **)(*piVar16 + 0x3c))();
    if (iVar17 != 0) {
      piVar13 = (int *)(**(code **)(*piVar16 + 0x3c))(piVar16);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = (int *)(**(code **)(*piVar13 + 8))(piVar13,&DAT_0000c378);
      }
      while (piVar13 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar13 + 0x20))(piVar13,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar12 != (int *)0x0) goto LAB_003f8778;
        piVar13 = (int *)piVar13[0x14];
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = (int *)(**(code **)(*piVar13 + 8))(piVar13,&DAT_0000c378);
        }
      }
      piVar12 = (int *)0x0;
LAB_003f8778:
      if ((piVar12 != (int *)0x0) && (cVar23 = (**(code **)(*piVar12 + 200))(), cVar23 != '\0')) {
        killPlayer(this,piVar16,0);
      }
    }
    piVar13 = (int *)piVar16[0x1e];
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)(**(code **)(*piVar13 + 8))(piVar13,&DAT_0000c378);
      while (piVar13 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar13 + 0x20))(piVar13,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar12 != (int *)0x0) goto LAB_003f8840;
        piVar13 = (int *)piVar13[0x14];
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = (int *)(**(code **)(*piVar13 + 8))(piVar13,&DAT_0000c378);
        }
      }
      piVar12 = (int *)0x0;
LAB_003f8840:
      if ((piVar12 != (int *)0x0) && (cVar23 = (**(code **)(*piVar12 + 200))(), cVar23 != '\0')) {
        killPlayer(this,piVar16,0);
      }
    }
  }
  dVar30 = 0.0;
  dVar29 = 4503599627370496.0;
  for (iVar22 = *(int *)(iVar9 + 8); iVar22 != iVar9 + 4; iVar22 = *(int *)(iVar22 + 4)) {
    piVar16 = (int *)getBFPlayer(*(IPlayer **)(iVar22 + 8));
    if (*(char *)((int)piVar16 + 0x89) != '\0') {
      cVar23 = (**(code **)(*game + 0xbc))();
      if (cVar23 == '\0') {
        local_d0 = (float)dVar30;
        local_cc = (float)dVar30;
        dVar27 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
        local_c8 = (float)dVar27;
        dVar27 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
        local_c4 = (float)dVar27;
      }
      else {
        (**(code **)(*game + 0xc4))(game,&local_d0,&local_cc,&local_c8,&local_c4);
        local_c8 = local_c8 + local_d0;
        local_c4 = local_c4 + local_cc;
      }
      piVar13 = (int *)(**(code **)(*piVar16 + 0x3c))(piVar16);
      pfVar14 = (float *)(**(code **)(*piVar13 + 0x30))();
      if ((((*pfVar14 < local_d0) || (pfVar14[2] < local_cc)) || (local_c8 < *pfVar14)) ||
         ((local_c4 < pfVar14[2] ||
          (uVar21 = (**(code **)(*ref2::geom::terrainBase + 0x4c))(), (byte)this[0x4ac] == uVar21)))
         ) {
        uStack_8c = (uint)(byte)this[0x74];
        if ((float)(dVar28 + (double)(float)piVar16[100]) <=
            (float)((double)CONCAT44(local_90,uStack_8c) - dVar29)) {
          piVar16[100] = (int)(float)(dVar28 + (double)(float)piVar16[100]);
        }
        else {
          if (piVar16[0x1f] == -1) {
            local_b0 = (float)dVar30;
            local_ac = (float)dVar30;
            local_a8 = (float)dVar30;
            (**(code **)(*(int *)this + 0x15c))
                      ((double)(float)((double)*(float *)(this + 800) * dVar28),this,piVar16[0x1e]);
          }
          else {
            local_a4 = (float)dVar30;
            local_a0 = (float)dVar30;
            local_9c = (float)dVar30;
            uVar5 = (**(code **)(*piVar16 + 0x3c))(piVar16);
            (**(code **)(*(int *)this + 0x15c))
                      ((double)(float)((double)*(float *)(this + 800) * dVar28),this,uVar5);
          }
          uStack_94 = (uint)(byte)this[0x74];
          piVar16[100] = (int)(float)((double)CONCAT44(local_98,uStack_94) - dVar29);
        }
      }
      else {
        piVar16[100] = (int)(float)dVar30;
      }
    }
  }
  if (*(int *)(this + 0x10) == 5) {
    pTVar15 = (TeamScore *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    ref2::world::TeamScore::setTickets(pTVar15,DAT_00a63140);
    pTVar15 = (TeamScore *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    ref2::world::TeamScore::setTickets(pTVar15,DAT_00a63144);
  }
  if ((this[0x54c] != (GameServer)0x0) &&
     ((double)(*(float *)(this + 0x244) + *(float *)(this + 0x240)) < ref2::WorldPref::mWorldTime))
  {
    bVar3 = true;
    bVar4 = true;
    for (iVar22 = *(int *)(iVar9 + 8); iVar22 != iVar9 + 4; iVar22 = *(int *)(iVar22 + 4)) {
      iVar17 = getBFPlayer(*(IPlayer **)(iVar22 + 8));
      if (*(char *)(iVar17 + 0x89) != '\0') {
        if (*(int *)(iVar17 + 0x8c) == 1) {
          bVar3 = false;
        }
        else if (*(int *)(iVar17 + 0x8c) == 2) {
          bVar4 = false;
        }
      }
      if ((!bVar3) && (!bVar4)) break;
    }
    if (bVar3) {
      pTVar15 = (TeamScore *)
                (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
      ref2::world::TeamScore::setTickets(pTVar15,0);
    }
    if (bVar4) {
      pTVar15 = (TeamScore *)
                (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
      ref2::world::TeamScore::setTickets(pTVar15,0);
    }
  }
  if ((*(int *)(this + 0x10) == 2) || (*(int *)(this + 0x10) - 4U < 2)) {
    piVar16 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
    uVar24 = 0;
    uVar21 = 0;
    iVar22 = 0;
    for (uVar19 = 0; uVar19 < (uint)piVar16[1]; uVar19 = uVar19 + 1) {
      this_00 = *(ControlPoint **)(*piVar16 + iVar22);
      if (this_00 != (ControlPoint *)0x0) {
        if (*(int *)(this_00 + 0x17c) == 1) {
          iVar17 = ref2::world::ControlPoint::getAreaValueTeam1(this_00);
          uVar24 = uVar24 + iVar17;
        }
        else if (*(int *)(this_00 + 0x17c) == 2) {
          iVar17 = ref2::world::ControlPoint::getAreaValueTeam2(this_00);
          uVar21 = uVar21 + iVar17;
        }
      }
      iVar22 = iVar22 + 4;
    }
    pBVar18 = (BFSpawnPointManager *)getBFSpawnPointManager();
    piVar16 = (int *)BFSpawnPointManager::getGroupsForTeam(pBVar18,1);
    iVar22 = *piVar16;
    pBVar18 = (BFSpawnPointManager *)getBFSpawnPointManager();
    piVar16 = (int *)BFSpawnPointManager::getGroupsForTeam(pBVar18,2);
    iVar17 = *piVar16;
    uVar26 = 0;
    uVar25 = 0;
    bVar4 = true;
    bVar3 = true;
    if (iVar22 == 0) {
      pBVar18 = (BFSpawnPointManager *)getBFSpawnPointManager();
      uVar19 = BFSpawnPointManager::canTeamGetAnySpawnGroup(pBVar18,1);
      uVar26 = (ulonglong)(LZCOUNT(uVar19 & 0xff) << 0x20) >> 0x25;
    }
    if (iVar17 == 0) {
      pBVar18 = (BFSpawnPointManager *)getBFSpawnPointManager();
      uVar19 = BFSpawnPointManager::canTeamGetAnySpawnGroup(pBVar18,2);
      uVar25 = (ulonglong)(LZCOUNT(uVar19 & 0xff) << 0x20) >> 0x25;
    }
    if ((iVar22 == 0) || (iVar17 == 0)) {
      for (iVar11 = *(int *)(iVar9 + 8); iVar11 != iVar9 + 4; iVar11 = *(int *)(iVar11 + 4)) {
        iVar20 = getBFPlayer(*(IPlayer **)(iVar11 + 8));
        if (*(char *)(iVar20 + 0x89) != '\0') {
          if (*(int *)(iVar20 + 0x8c) == 1) {
            bVar4 = false;
          }
          else if (*(int *)(iVar20 + 0x8c) == 2) {
            bVar3 = false;
          }
        }
        if ((!bVar4) && (!bVar3)) break;
      }
    }
    if (((iVar17 == 0) && ((bVar3 || (uVar25 != 0)))) || (99 < (int)uVar24)) {
      if ((bVar3) || (uVar25 != 0)) {
        *(float *)(this + 0x210) = (float)((double)*(float *)(this + 0x210) - dVar28);
      }
      else {
        uStack_8c = uVar24 ^ 0x80000000;
        *(float *)(this + 0x210) =
             *(float *)(this + 0x210) -
             (float)(dVar28 * (double)(float)((double)(CONCAT44(local_90,uVar24) ^ 0x80000000) -
                                             4503601774854144.0)) / 100.0;
      }
      fVar1 = *(float *)(this + 0x210);
      if (fVar1 < 0.0) {
        if ((iVar17 == 0) && ((bVar3 || (uVar25 != 0)))) {
          fVar1 = -fVar1 / (60.0 / *(float *)(this + 0x21c));
        }
        else {
          fVar1 = -fVar1 / (60.0 / *(float *)(this + 0x214));
        }
        dVar29 = 60.0;
        local_88 = (longlong)(int)fVar1;
        uVar24 = (int)fVar1 + 1;
        pTVar15 = (TeamScore *)
                  (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        ref2::world::TeamScore::subTicket(pTVar15,uVar24);
        if ((iVar17 == 0) && ((bVar3 || (uVar25 != 0)))) {
          uStack_94 = uVar24 ^ 0x80000000;
          *(float *)(this + 0x210) =
               (float)((double)(CONCAT44(local_98,uVar24) ^ 0x80000000) - 4503601774854144.0) *
               (float)(dVar29 / (double)*(float *)(this + 0x21c)) + *(float *)(this + 0x210);
        }
        else {
          uStack_8c = uVar24 ^ 0x80000000;
          *(float *)(this + 0x210) =
               (float)((double)(CONCAT44(local_90,uVar24) ^ 0x80000000) - 4503601774854144.0) *
               (float)(dVar29 / (double)*(float *)(this + 0x214)) + *(float *)(this + 0x210);
        }
      }
    }
    else {
      *(float *)(this + 0x210) = 60.0 / *(float *)(this + 0x214);
    }
    if (((iVar22 == 0) && ((bVar4 || (uVar26 != 0)))) || (99 < (int)uVar21)) {
      if ((bVar4) || (uVar26 != 0)) {
        *(float *)(this + 0x204) = (float)((double)*(float *)(this + 0x204) - dVar28);
      }
      else {
        uStack_94 = uVar21 ^ 0x80000000;
        *(float *)(this + 0x204) =
             *(float *)(this + 0x204) -
             (float)(dVar28 * (double)(float)((double)(CONCAT44(local_98,uVar21) ^ 0x80000000) -
                                             4503601774854144.0)) / 100.0;
      }
      fVar1 = *(float *)(this + 0x204);
      if (fVar1 < 0.0) {
        if ((iVar22 == 0) && ((bVar4 || (uVar26 != 0)))) {
          fVar1 = -fVar1 / (60.0 / *(float *)(this + 0x21c));
        }
        else {
          fVar1 = -fVar1 / (60.0 / *(float *)(this + 0x208));
        }
        dVar28 = 60.0;
        local_88 = (longlong)(int)fVar1;
        uVar21 = (int)fVar1 + 1;
        pTVar15 = (TeamScore *)
                  (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        ref2::world::TeamScore::subTicket(pTVar15,uVar21);
        if ((iVar22 == 0) && ((bVar4 || (uVar26 != 0)))) {
          uStack_8c = uVar21 ^ 0x80000000;
          *(float *)(this + 0x204) =
               (float)((double)(CONCAT44(local_90,uVar21) ^ 0x80000000) - 4503601774854144.0) *
               (float)(dVar28 / (double)*(float *)(this + 0x21c)) + *(float *)(this + 0x204);
        }
        else {
          uStack_94 = uVar21 ^ 0x80000000;
          *(float *)(this + 0x204) =
               (float)((double)(CONCAT44(local_98,uVar21) ^ 0x80000000) - 4503601774854144.0) *
               (float)(dVar28 / (double)*(float *)(this + 0x208)) + *(float *)(this + 0x204);
        }
      }
    }
    else {
      *(float *)(this + 0x204) = 60.0 / *(float *)(this + 0x208);
    }
  }
  if (*(int *)(this + 0x10) == 5) {
    iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    DAT_00a63140 = *(uint *)(iVar9 + 0x48);
    iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    DAT_00a63144 = *(uint *)(iVar9 + 0x48);
    piVar16 = (int *)ref2::world::ObjectiveManager::getRootObjective
                               (ref2::world::objectiveManager,2);
    if (piVar16 == (int *)0x0) {
      dVar28 = 0.0;
    }
    else {
      dVar28 = (double)(**(code **)(*piVar16 + 0x110))();
    }
    pTVar15 = (TeamScore *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    uStack_8c = DAT_00a63140 ^ 0x80000000;
    iVar9 = (int)((float)((double)(CONCAT44(local_90,DAT_00a63140) ^ 0x80000000) -
                         4503601774854144.0) * (float)(1.0 - dVar28));
    local_88 = (longlong)iVar9;
    ref2::world::TeamScore::setTickets(pTVar15,iVar9);
    piVar16 = (int *)ref2::world::ObjectiveManager::getRootObjective
                               (ref2::world::objectiveManager,1);
    if (piVar16 == (int *)0x0) {
      dVar28 = 0.0;
    }
    else {
      dVar28 = (double)(**(code **)(*piVar16 + 0x110))();
    }
    pTVar15 = (TeamScore *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    uStack_94 = DAT_00a63144 ^ 0x80000000;
    iVar9 = (int)((float)((double)(CONCAT44(local_98,DAT_00a63144) ^ 0x80000000) -
                         4503601774854144.0) * (float)(1.0 - dVar28));
    local_80 = (longlong)iVar9;
    ref2::world::TeamScore::setTickets(pTVar15,iVar9);
  }
  uVar21 = 0xffffffff;
  if ((*(int *)(this + 0x10) == 2) || (*(int *)(this + 0x10) == 4)) {
    iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    if ((*(int *)(iVar9 + 0x48) < 1) &&
       (iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2),
       *(int *)(iVar9 + 0x48) < 1)) {
      uVar21 = 0;
    }
    else {
      iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
      if (*(int *)(iVar9 + 0x48) < 1) {
        uVar21 = 2;
      }
      else {
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        if (*(int *)(iVar9 + 0x48) < 1) {
          uVar21 = 1;
        }
      }
    }
  }
  uVar24 = *(uint *)(this + 0xf0);
  if ((uVar24 != 0) &&
     (uStack_8c = uVar24,
     (double)CONCAT44(local_90,uVar24) - 4503599627370496.0 < ref2::WorldPref::mWorldTime)) {
    iVar9 = *(int *)(this + 0x10);
    if ((iVar9 == 2) || (iVar9 == 4)) {
      if (this[0x4ab] == (GameServer)0x0) {
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        uStack_8c = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_94 = *(uint *)(this + 0xd4);
        dVar29 = (double)((float)((double)(CONCAT44(local_98,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_90,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x224) *
                         (float)((double)CONCAT44(local_98,uStack_94) - 4503599627370496.0)));
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        uStack_94 = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_8c = *(uint *)(this + 0xd8);
        dVar28 = (double)((float)((double)(CONCAT44(local_90,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_98,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x224) *
                         (float)((double)CONCAT44(local_90,uStack_8c) - 4503599627370496.0)));
        if (dVar29 <= dVar28) {
          if (dVar28 <= dVar29) {
            uVar21 = 0;
          }
          else {
            uVar21 = 2;
          }
        }
        else {
          uVar21 = 1;
        }
      }
      else if (this[0x4ab] == (GameServer)0x1) {
        uVar21 = 2;
      }
      else {
        uVar21 = 1;
      }
    }
    else if (iVar9 == 5) {
      if (this[0x4ab] == (GameServer)0x0) {
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        uStack_8c = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_94 = *(uint *)(this + 0xd4);
        dVar29 = (double)((float)((double)(CONCAT44(local_98,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_90,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x228) *
                         (float)((double)CONCAT44(local_98,uStack_94) - 4503599627370496.0)));
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        uStack_94 = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_8c = *(uint *)(this + 0xd8);
        dVar28 = (double)((float)((double)(CONCAT44(local_90,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_98,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x228) *
                         (float)((double)CONCAT44(local_90,uStack_8c) - 4503599627370496.0)));
        if (dVar29 <= dVar28) {
          if (dVar28 <= dVar29) {
            uVar21 = 0;
          }
          else {
            uVar21 = 2;
          }
        }
        else {
          uVar21 = 1;
        }
      }
      else if (this[0x4ab] == (GameServer)0x1) {
        uVar21 = 2;
      }
      else {
        uVar21 = 1;
      }
    }
    else {
      iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
      iVar9 = *(int *)(iVar9 + 0x20);
      iVar22 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
      if (iVar9 < *(int *)(iVar22 + 0x20)) {
        uVar21 = 1;
      }
      else {
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        uVar21 = *(uint *)(iVar9 + 0x20);
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        uVar21 = -((uint)(*(uint *)(iVar9 + 0x20) < uVar21) - ((int)*(uint *)(iVar9 + 0x20) >> 0x1f)
                  ) - ((int)uVar21 >> 0x1f) & 2;
      }
    }
  }
  if (uVar21 != 0xffffffff) {
    (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,uVar21 & 0xff);
    (**(code **)(*(int *)this + 0x78))(this,2);
    iVar9 = *(int *)(this + 0x10);
    if ((iVar9 == 2) || (iVar9 == 4)) {
      uVar21 = (**(code **)(*ref2::world::scoreManager + 0x58))();
      uVar21 = uVar21 & 0xff;
      if (uVar21 == 0) {
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,0);
      }
      else {
        dVar30 = 0.0;
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        uStack_8c = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_94 = *(uint *)(this + 0xd4);
        dVar29 = (double)((float)((double)(CONCAT44(local_98,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_90,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x224) *
                         (float)((double)CONCAT44(local_98,uStack_94) - 4503599627370496.0)));
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        uStack_94 = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_8c = *(uint *)(this + 0xd8);
        dVar28 = (double)((float)((double)(CONCAT44(local_90,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_98,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x224) *
                         (float)((double)CONCAT44(local_90,uStack_8c) - 4503599627370496.0)));
        if ((uVar21 != 1) || (dVar29 <= dVar28)) {
          if ((uVar21 == 2) && (dVar29 < dVar28)) {
            dVar30 = (double)(float)(dVar28 - dVar29);
          }
        }
        else {
          dVar30 = (double)(float)(dVar29 - dVar28);
        }
        if ((double)*(float *)(this + 0x330) <= dVar30) {
          if ((double)*(float *)(this + 0x334) <= dVar30) {
            iVar9 = 3;
          }
          else {
            iVar9 = 2;
          }
        }
        else {
          iVar9 = 1;
        }
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,iVar9);
        if (((*(int *)(setup + 0x1a0) == 0) && (*(uint *)(this + 0x344) != 0)) &&
           (*(uint *)(this + 0x344) < 0x11)) {
          pIVar10 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
          iVar22 = getBFPlayer(pIVar10);
          if (iVar22 != 0) {
            *(undefined4 *)(this + 0x33c) = *(undefined4 *)(this + 0x338);
            if (uVar21 == *(uint *)(iVar22 + 0x8c)) {
              *(int *)(this + 0x338) = *(int *)(this + 0x338) + iVar9;
            }
            else {
              *(int *)(this + 0x338) = *(int *)(this + 0x338) + iVar9 * -2;
            }
          }
          if (*(int *)(this + 0x338) < *(int *)(&DAT_007e5274 + *(int *)(this + 0x344) * 4)) {
            this[0x348] = (GameServer)0x1;
          }
          else {
            this[0x348] = (GameServer)0x0;
          }
          if (*(int *)(&DAT_007e52b4 + *(int *)(this + 0x344) * 4) < *(int *)(this + 0x338)) {
            *(int *)(this + 0x338) = *(int *)(&DAT_007e52b4 + *(int *)(this + 0x344) * 4);
          }
          *(float *)(this + 0x34c) =
               (float)((double)(CONCAT44(local_98,*(int *)(this + 0x338) -
                                                  *(int *)(&DAT_007e5274 +
                                                          *(int *)(this + 0x344) * 4)) ^ 0x80000000)
                      - 4503601774854144.0) /
               (float)((double)(CONCAT44(local_90,*(int *)(&DAT_007e52b4 +
                                                          *(int *)(this + 0x344) * 4) -
                                                  *(int *)(&DAT_007e5274 +
                                                          *(int *)(this + 0x344) * 4)) ^ 0x80000000)
                      - 4503601774854144.0);
        }
      }
    }
    else if (iVar9 == 5) {
      cVar23 = (**(code **)(*ref2::world::scoreManager + 0x58))();
      if (cVar23 == '\0') {
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,0);
      }
      else {
        dVar30 = 0.0;
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
        uStack_8c = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_94 = *(uint *)(this + 0xd4);
        dVar29 = (double)((float)((double)(CONCAT44(local_98,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_90,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x228) *
                         (float)((double)CONCAT44(local_98,uStack_94) - 4503599627370496.0)));
        iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        uStack_94 = *(uint *)(this + 0x1c) ^ 0x80000000;
        uStack_8c = *(uint *)(this + 0xd8);
        dVar28 = (double)((float)((double)(CONCAT44(local_90,*(undefined4 *)(iVar9 + 0x48)) ^
                                          0x80000000) - 4503601774854144.0) /
                         ((float)((double)(CONCAT44(local_98,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                                 4503601774854144.0) * 0.0625 *
                         *(float *)(this + 0x228) *
                         (float)((double)CONCAT44(local_90,uStack_8c) - 4503599627370496.0)));
        if ((cVar23 != '\x01') || (dVar29 <= dVar28)) {
          if ((cVar23 == '\x02') && (dVar29 < dVar28)) {
            dVar30 = (double)(float)(dVar28 - dVar29);
          }
        }
        else {
          dVar30 = (double)(float)(dVar29 - dVar28);
        }
        if ((double)*(float *)(this + 0x330) <= dVar30) {
          if ((double)*(float *)(this + 0x334) <= dVar30) {
            uVar5 = 3;
          }
          else {
            uVar5 = 2;
          }
        }
        else {
          uVar5 = 1;
        }
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,uVar5);
      }
    }
    else if (uVar21 == 0) {
      (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,0);
    }
    else {
      (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
    }
  }
  return;
}



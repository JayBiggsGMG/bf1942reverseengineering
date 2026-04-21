// Original: saveStats
// Cleaned: saveStats
// Address: 0x0805BD60


/* dice::bf::BFPlayer::saveStats(std::string, int, std::string) */

void __thiscall
dice::bf::BFPlayer::saveStats(BFPlayer *this,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  allocator *paVar6;
  allocator *extraout_EDX;
  allocator *extraout_EDX_00;
  void *pvVar7;
  ref2 *prVar8;
  void *pvVar9;
  size_t __n;
  void *local_5c [4];
  void *local_4c [4];
  int local_3c [4];
  File local_2c [28];
  
  ref2::io::File::File(local_2c);
  *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = std::string::_Rep::_S_terminal;
  iVar1 = *param_4;
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  ref2::formatString((ref2 *)local_4c,"save/%s/%d/%s.con",*param_2,param_3,iVar1);
  Setup::getValidSaveSettingsDir(local_3c,setup,local_4c);
  iVar1 = ref2::io::File::open(local_2c,(char *)local_3c,0,1,0);
  pvVar7 = (void *)(CONCAT31((int3)((uint)param_4 >> 8),(char)iVar1) ^ 1);
  LOCK();
  piVar2 = (int *)(local_3c[0] + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar2 = (int *)((int)local_4c[0] + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
  }
  if ((char)pvVar7 == '\0') {
    piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer,pvVar7);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)Setup::getCurrentLevel(setup);
      *(undefined1 *)(*piVar3 + *(int *)(*piVar3 + -0xc)) = std::string::_Rep::_S_terminal;
      pvVar4 = (void *)*piVar3;
      ref2::formatString((ref2 *)local_5c,"playerStats.setCurrentLevel %s\n");
      prVar8 = (ref2 *)local_5c;
      ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
      LOCK();
      piVar3 = (int *)((int)local_5c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        prVar8 = (ref2 *)local_4c;
        pvVar4 = local_5c[0];
        pvVar7 = local_5c[0];
        std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
      }
      pvVar4 = (void *)(**(code **)(*piVar2 + 0x1bc))(piVar2,prVar8,pvVar4);
      ref2::formatString((ref2 *)local_5c,"playerStats.setCampaignScores %d\n");
      prVar8 = (ref2 *)local_5c;
      ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
      LOCK();
      piVar3 = (int *)((int)local_5c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        prVar8 = (ref2 *)local_4c;
        pvVar4 = local_5c[0];
        pvVar7 = local_5c[0];
        std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
      }
      pvVar4 = (void *)(**(code **)(*piVar2 + 0x298))(piVar2,prVar8,pvVar4);
      ref2::formatString((ref2 *)local_5c,"playerStats.setMissionNr %d\n");
      prVar8 = (ref2 *)local_5c;
      ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
      LOCK();
      piVar2 = (int *)((int)local_5c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        prVar8 = (ref2 *)local_4c;
        pvVar4 = local_5c[0];
        pvVar7 = local_5c[0];
        std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
      }
      uVar5 = (**(code **)(*ref2::world::scoreManager + 0x60))
                        (ref2::world::scoreManager,prVar8,pvVar4);
      pvVar4 = (void *)(uVar5 & 0xff);
      ref2::formatString((ref2 *)local_5c,"playerStats.setVictoryType %d\n");
      prVar8 = (ref2 *)local_5c;
      ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
      LOCK();
      piVar2 = (int *)((int)local_5c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        prVar8 = (ref2 *)local_4c;
        pvVar4 = local_5c[0];
        pvVar7 = local_5c[0];
        std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
      }
      uVar5 = (**(code **)(*ref2::world::scoreManager + 0x58))
                        (ref2::world::scoreManager,prVar8,pvVar4);
      pvVar4 = (void *)(uVar5 & 0xff);
      ref2::formatString((ref2 *)local_5c,"playerStats.setWinner %d\n");
      ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
      LOCK();
      piVar2 = (int *)((int)local_5c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
      }
    }
    __n = 0xffffffff;
    pvVar7 = *(void **)(this + 0xa0);
    ref2::formatString((ref2 *)local_5c,"playerStats.setDeaths %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar7,__n);
    paVar6 = (allocator *)((int)local_5c[0] + -0xc);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
      paVar6 = extraout_EDX_00;
    }
    pvVar7 = *(void **)(this + 0xa4);
    ref2::formatString((ref2 *)local_5c,"playerStats.setKills %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar7,(size_t)paVar6);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar4 = *(void **)(this + 0xa8);
    ref2::formatString((ref2 *)local_5c,"playerStats.setCaptures %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar4 = *(void **)(this + 0xac);
    ref2::formatString((ref2 *)local_5c,"playerStats.setDefences %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
    paVar6 = (allocator *)((int)local_5c[0] + -0xc);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
      paVar6 = extraout_EDX;
    }
    pvVar7 = *(void **)(this + 0xb0);
    ref2::formatString((ref2 *)local_5c,"playerStats.setObjectives %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar7,(size_t)paVar6);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar4 = *(void **)(this + 0xb4);
    ref2::formatString((ref2 *)local_5c,"playerStats.setObjectiveTKs %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar4,(size_t)pvVar7);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar4 = *(void **)(this + 0xb8);
    pvVar9 = pvVar4;
    ref2::formatString((ref2 *)local_5c,"playerStats.setAttacks %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar9,(size_t)pvVar7);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar9 = *(void **)(this + 0xbc);
    ref2::formatString((ref2 *)local_5c,"playerStats.setTKs %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar9,(size_t)pvVar7);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    pvVar7 = local_5c[0];
    if (iVar1 < 1) {
      pvVar7 = (void *)std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    pvVar9 = *(void **)(this + 0xc0);
    ref2::formatString((ref2 *)local_5c,"playerStats.setScore %d\n");
    ref2::io::File::write(local_2c,(int)local_5c,pvVar9,(size_t)pvVar7);
    LOCK();
    piVar2 = (int *)((int)local_5c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_5c[0] + -0xc));
    }
    local_5c[0] = *(void **)(*(int *)(this + 0xc4) + 8);
    local_4c[0] = *(void **)(this + 0xc4);
    if (local_5c[0] != local_4c[0]) {
      do {
        piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                  (ref2::world::objectTemplateManager,
                                   *(undefined4 *)((int)local_5c[0] + 0x10),pvVar4,pvVar4);
        if (piVar2 != (int *)0x0) {
          uVar5 = (uint)*(ushort *)((int)local_5c[0] + 0x14);
          piVar2 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2);
          *(undefined1 *)(*piVar2 + *(int *)(*piVar2 + -0xc)) = std::string::_Rep::_S_terminal;
          pvVar7 = (void *)*piVar2;
          ref2::formatString((ref2 *)local_4c,"playerStats.setVehicleDestroyed %s %d\n");
          ref2::io::File::write(local_2c,(int)local_4c,pvVar7,uVar5);
          LOCK();
          piVar2 = (int *)((int)local_4c[0] + -4);
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
        local_4c[0] = *(void **)(this + 0xc4);
      } while (local_5c[0] != local_4c[0]);
    }
    local_5c[0] = *(void **)(*(int *)(this + 0xd0) + 8);
    local_4c[0] = *(void **)(this + 0xd0);
    if (local_5c[0] != local_4c[0]) {
      do {
        piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                  (ref2::world::objectTemplateManager,
                                   *(undefined4 *)((int)local_5c[0] + 0x10),pvVar4,pvVar4);
        if (piVar2 != (int *)0x0) {
          uVar5 = (uint)*(ushort *)((int)local_5c[0] + 0x14);
          piVar2 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2);
          *(undefined1 *)(*piVar2 + *(int *)(*piVar2 + -0xc)) = std::string::_Rep::_S_terminal;
          pvVar7 = (void *)*piVar2;
          ref2::formatString((ref2 *)local_4c,"playerStats.setBulletsFired %s %d\n");
          ref2::io::File::write(local_2c,(int)local_4c,pvVar7,uVar5);
          LOCK();
          piVar2 = (int *)((int)local_4c[0] + -4);
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
        local_4c[0] = *(void **)(this + 0xd0);
      } while (local_5c[0] != local_4c[0]);
    }
    local_5c[0] = *(void **)(*(int *)(this + 0xdc) + 8);
    local_4c[0] = *(void **)(this + 0xdc);
    if (local_5c[0] != local_4c[0]) {
      do {
        piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                  (ref2::world::objectTemplateManager,
                                   *(undefined4 *)((int)local_5c[0] + 0x10),pvVar4,pvVar4);
        if (piVar2 != (int *)0x0) {
          uVar5 = (uint)*(ushort *)((int)local_5c[0] + 0x14);
          piVar2 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2);
          *(undefined1 *)(*piVar2 + *(int *)(*piVar2 + -0xc)) = std::string::_Rep::_S_terminal;
          pvVar7 = (void *)*piVar2;
          ref2::formatString((ref2 *)local_4c,"playerStats.setBulletsGivingDamage %s %d\n");
          ref2::io::File::write(local_2c,(int)local_4c,pvVar7,uVar5);
          LOCK();
          piVar2 = (int *)((int)local_4c[0] + -4);
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
        local_4c[0] = *(void **)(this + 0xdc);
      } while (local_5c[0] != local_4c[0]);
    }
  }
  ref2::io::File::~File(local_2c);
  return;
}


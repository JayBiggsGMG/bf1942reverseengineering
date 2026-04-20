/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::saveStats
 * Entry: 0054a324
 * Naming: semantic
 */


/* dice::bf::BFPlayer::saveStats(std::string, int, std::string) */

void __thiscall
dice::bf::BFPlayer::saveStats(BFPlayer *this,byte *param_2,undefined8 param_3,byte *param_4)

{
  BFPlayer *pBVar1;
  char cVar6;
  int *piVar4;
  byte *pbVar5;
  undefined8 uVar2;
  ulonglong uVar3;
  File aFStack_110 [4];
  BFPlayer *local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  ref2::io::File::File(aFStack_110);
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    param_4 = param_4 + 1;
  }
  else {
    param_4 = *(byte **)(param_4 + 8);
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  ref2::formatString((char *)asStack_108,"save/%s/%d/%s.con",param_2,param_3,param_4);
  Setup::getValidSaveSettingsDir(asStack_fc,setup,asStack_108);
  cVar6 = ref2::io::File::open(aFStack_110,asStack_fc,0,1,0);
  std::string::~string(asStack_fc);
  std::string::~string(asStack_108);
  if (cVar6 == '\0') {
    ref2::io::File::~File(aFStack_110);
  }
  else {
    piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    if (piVar4 != (int *)0x0) {
      pbVar5 = (byte *)Setup::getCurrentLevel(setup);
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar5 = *(byte **)(pbVar5 + 8);
      }
      ref2::formatString((char *)asStack_f0,"playerStats.setCurrentLevel %s\n",pbVar5);
      ref2::io::File::write(aFStack_110,asStack_f0);
      std::string::~string(asStack_f0);
      uVar2 = (**(code **)(*piVar4 + 0x1bc))(piVar4);
      ref2::formatString((char *)asStack_e4,"playerStats.setCampaignScores %d\n",uVar2);
      ref2::io::File::write(aFStack_110,asStack_e4);
      std::string::~string(asStack_e4);
      uVar2 = (**(code **)(*piVar4 + 0x298))(piVar4);
      ref2::formatString((char *)asStack_d8,"playerStats.setMissionNr %d\n",uVar2);
      ref2::io::File::write(aFStack_110,asStack_d8);
      std::string::~string(asStack_d8);
      uVar3 = (**(code **)(*ref2::world::scoreManager + 0x60))();
      ref2::formatString((char *)asStack_cc,"playerStats.setVictoryType %d\n",uVar3 & 0xff);
      ref2::io::File::write(aFStack_110,asStack_cc);
      std::string::~string(asStack_cc);
      uVar3 = (**(code **)(*ref2::world::scoreManager + 0x58))();
      ref2::formatString((char *)asStack_c0,"playerStats.setWinner %d\n",uVar3 & 0xff);
      ref2::io::File::write(aFStack_110,asStack_c0);
      std::string::~string(asStack_c0);
    }
    ref2::formatString((char *)asStack_b4,"playerStats.setDeaths %d\n",
                       (ulonglong)*(uint *)(this + 0xb0));
    ref2::io::File::write(aFStack_110,asStack_b4);
    std::string::~string(asStack_b4);
    ref2::formatString((char *)asStack_a8,"playerStats.setKills %d\n",
                       (ulonglong)*(uint *)(this + 0xb4));
    ref2::io::File::write(aFStack_110,asStack_a8);
    std::string::~string(asStack_a8);
    ref2::formatString((char *)asStack_9c,"playerStats.setCaptures %d\n",
                       (ulonglong)*(uint *)(this + 0xb8));
    ref2::io::File::write(aFStack_110,asStack_9c);
    std::string::~string(asStack_9c);
    ref2::formatString((char *)asStack_90,"playerStats.setDefences %d\n",
                       (ulonglong)*(uint *)(this + 0xbc));
    ref2::io::File::write(aFStack_110,asStack_90);
    std::string::~string(asStack_90);
    ref2::formatString((char *)asStack_84,"playerStats.setObjectives %d\n",
                       (ulonglong)*(uint *)(this + 0xc0));
    ref2::io::File::write(aFStack_110,asStack_84);
    std::string::~string(asStack_84);
    ref2::formatString((char *)asStack_78,"playerStats.setObjectiveTKs %d\n",
                       (ulonglong)*(uint *)(this + 0xc4));
    ref2::io::File::write(aFStack_110,asStack_78);
    std::string::~string(asStack_78);
    ref2::formatString((char *)asStack_6c,"playerStats.setAttacks %d\n",
                       (ulonglong)*(uint *)(this + 200));
    ref2::io::File::write(aFStack_110,asStack_6c);
    std::string::~string(asStack_6c);
    ref2::formatString((char *)asStack_60,"playerStats.setTKs %d\n",
                       (ulonglong)*(uint *)(this + 0xcc));
    ref2::io::File::write(aFStack_110,asStack_60);
    std::string::~string(asStack_60);
    ref2::formatString((char *)asStack_54,"playerStats.setScore %d\n",
                       (ulonglong)*(uint *)(this + 0xd0));
    ref2::io::File::write(aFStack_110,asStack_54);
    std::string::~string(asStack_54);
    local_10c = *(BFPlayer **)(this + 0xdc);
    while (local_10c != this + 0xd8) {
      piVar4 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                (ref2::world::objectTemplateManager,*(undefined4 *)(local_10c + 0xc)
                                );
      pBVar1 = local_10c;
      if (piVar4 != (int *)0x0) {
        pbVar5 = (byte *)(**(code **)(*piVar4 + 0x14))();
        if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
          pbVar5 = pbVar5 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbVar5 + 8);
        }
        ref2::formatString((char *)asStack_48,"playerStats.setVehicleDestroyed %s %d\n",pbVar5,
                           (ulonglong)*(ushort *)(pBVar1 + 0x10));
        ref2::io::File::write(aFStack_110,asStack_48);
        std::string::~string(asStack_48);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_10c);
    }
    local_10c = *(BFPlayer **)(this + 0xe8);
    while (local_10c != this + 0xe4) {
      piVar4 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                (ref2::world::objectTemplateManager,*(undefined4 *)(local_10c + 0xc)
                                );
      pBVar1 = local_10c;
      if (piVar4 != (int *)0x0) {
        pbVar5 = (byte *)(**(code **)(*piVar4 + 0x14))();
        if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
          pbVar5 = pbVar5 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbVar5 + 8);
        }
        ref2::formatString((char *)asStack_3c,"playerStats.setBulletsFired %s %d\n",pbVar5,
                           (ulonglong)*(ushort *)(pBVar1 + 0x10));
        ref2::io::File::write(aFStack_110,asStack_3c);
        std::string::~string(asStack_3c);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_10c);
    }
    local_10c = *(BFPlayer **)(this + 0xf4);
    while (local_10c != this + 0xf0) {
      piVar4 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                (ref2::world::objectTemplateManager,*(undefined4 *)(local_10c + 0xc)
                                );
      pBVar1 = local_10c;
      if (piVar4 != (int *)0x0) {
        pbVar5 = (byte *)(**(code **)(*piVar4 + 0x14))();
        if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
          pbVar5 = pbVar5 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbVar5 + 8);
        }
        ref2::formatString((char *)asStack_30,"playerStats.setBulletsGivingDamage %s %d\n",pbVar5,
                           (ulonglong)*(ushort *)(pBVar1 + 0x10));
        ref2::io::File::write(aFStack_110,asStack_30);
        std::string::~string(asStack_30);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_10c);
    }
    ref2::io::File::~File(aFStack_110);
  }
  return;
}



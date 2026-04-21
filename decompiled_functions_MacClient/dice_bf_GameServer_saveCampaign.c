/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::saveCampaign
 * Entry: 003ffc38
 * Naming: semantic
 */


/* dice::bf::GameServer::saveCampaign(std::string) */

void __thiscall dice::bf::GameServer::saveCampaign(GameServer *this,string *param_2)

{
  BFPlayer *pBVar1;
  IPlayer *pIVar3;
  BFPlayer *pBVar4;
  string *psVar5;
  char cVar8;
  byte *pbVar6;
  undefined8 uVar2;
  int *piVar7;
  File aFStack_160 [4];
  BFPlayer *local_15c;
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  if (bfMenu != 0) {
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    pBVar4 = (BFPlayer *)getBFPlayer(pIVar3);
    if (pBVar4 != (BFPlayer *)0x0) {
      std::string::string(asStack_158,param_2);
      psVar5 = (string *)Setup::getCurrentLevel(setup);
      std::string::string(asStack_14c,psVar5);
      BFPlayer::saveStats(pBVar4,asStack_158,*(undefined4 *)(this + 0x340),asStack_14c);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_158);
      ref2::io::File::File(aFStack_160);
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      ref2::formatString((char *)asStack_140,"save/%s/%d/campaign.con",param_2,
                         (ulonglong)*(uint *)(this + 0x340));
      Setup::getValidSaveSettingsDir(asStack_134,setup,asStack_140);
      cVar8 = ref2::io::File::open(aFStack_160,asStack_134,0,1,0);
      std::string::~string(asStack_134);
      std::string::~string(asStack_140);
      if (cVar8 == '\0') {
        ref2::io::File::~File(aFStack_160);
      }
      else {
        pbVar6 = (byte *)Setup::nextLevelInMaplist(setup,0);
        if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
          pbVar6 = pbVar6 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar6 + 8);
        }
        ref2::formatString((char *)asStack_128,"game.setCurrentLevel %s GPM_CQ bf1942\n",pbVar6);
        ref2::io::File::write(aFStack_160,asStack_128);
        std::string::~string(asStack_128);
        ref2::formatString((char *)asStack_11c,"game.setCampaignScores %d\n",
                           (ulonglong)*(uint *)(this + 0x338));
        ref2::io::File::write(aFStack_160,asStack_11c);
        std::string::~string(asStack_11c);
        uVar2 = menu::SingleplayerMenu::getCampaignAiSkill
                          (*(SingleplayerMenu **)(menu::menuManager + 0x2c));
        ref2::formatString((char *)asStack_110,"game.setCampaignAiSkill %d\n",uVar2);
        ref2::io::File::write(aFStack_160,asStack_110);
        std::string::~string(asStack_110);
        uVar2 = menu::SingleplayerMenu::getCampaignBotRatio
                          (*(SingleplayerMenu **)(menu::menuManager + 0x2c));
        ref2::formatString((char *)asStack_104,"game.setCampaignBotRatio %d\n",uVar2);
        ref2::io::File::write(aFStack_160,asStack_104);
        std::string::~string(asStack_104);
        uVar2 = menu::SingleplayerMenu::getCampaignNrOfLives
                          (*(SingleplayerMenu **)(menu::menuManager + 0x2c));
        ref2::formatString((char *)asStack_f8,"game.setCampaignNrOfLives %d\n",uVar2);
        ref2::io::File::write(aFStack_160,asStack_f8);
        std::string::~string(asStack_f8);
        uVar2 = menu::SingleplayerMenu::getCampaignDifficultyLevel
                          (*(SingleplayerMenu **)(menu::menuManager + 0x2c));
        ref2::formatString((char *)asStack_ec,"game.setCampaignDifficulty %d\n",uVar2);
        ref2::io::File::write(aFStack_160,asStack_ec);
        std::string::~string(asStack_ec);
        ref2::formatString((char *)asStack_e0,"game.setCampaignPercentageOfBots %d\n",
                           (ulonglong)*(uint *)(*(int *)(menu::menuManager + 0xc) + 0x3c));
        ref2::io::File::write(aFStack_160,asStack_e0);
        std::string::~string(asStack_e0);
        ref2::formatString((char *)asStack_d4,"game.setCampaignPercentageOfCpu %d\n",
                           (ulonglong)*(uint *)(*(int *)(menu::menuManager + 0xc) + 0x40));
        ref2::io::File::write(aFStack_160,asStack_d4);
        std::string::~string(asStack_d4);
        ref2::formatString((char *)asStack_c8,"game.setMissionNr %d\n",
                           (ulonglong)*(uint *)(this + 0x344) + 1);
        ref2::io::File::write(aFStack_160,asStack_c8);
        std::string::~string(asStack_c8);
        ref2::formatString((char *)asStack_bc,"playerStats.setFirstPlace %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0xf8));
        ref2::io::File::write(aFStack_160,asStack_bc);
        std::string::~string(asStack_bc);
        ref2::formatString((char *)asStack_b0,"playerStats.setSecondPlace %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0xfc));
        ref2::io::File::write(aFStack_160,asStack_b0);
        std::string::~string(asStack_b0);
        ref2::formatString((char *)asStack_a4,"playerStats.setThirdPlace %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x100));
        ref2::io::File::write(aFStack_160,asStack_a4);
        std::string::~string(asStack_a4);
        ref2::formatString((char *)asStack_98,"playerStats.setTotAttacks %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x11c));
        ref2::io::File::write(aFStack_160,asStack_98);
        std::string::~string(asStack_98);
        ref2::formatString((char *)asStack_8c,"playerStats.setTotCaptures %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x10c));
        ref2::io::File::write(aFStack_160,asStack_8c);
        std::string::~string(asStack_8c);
        ref2::formatString((char *)asStack_80,"playerStats.setTotDeaths %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x104));
        ref2::io::File::write(aFStack_160,asStack_80);
        std::string::~string(asStack_80);
        ref2::formatString((char *)asStack_74,"playerStats.setTotDefences %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x110));
        ref2::io::File::write(aFStack_160,asStack_74);
        std::string::~string(asStack_74);
        ref2::formatString((char *)asStack_68,"playerStats.setTotKills %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x108));
        ref2::io::File::write(aFStack_160,asStack_68);
        std::string::~string(asStack_68);
        ref2::formatString((char *)asStack_5c,"playerStats.setTotScore %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x124));
        ref2::io::File::write(aFStack_160,asStack_5c);
        std::string::~string(asStack_5c);
        ref2::formatString((char *)asStack_50,"playerStats.setTotTKs %d\n",
                           (ulonglong)*(uint *)(pBVar4 + 0x120));
        ref2::io::File::write(aFStack_160,asStack_50);
        std::string::~string(asStack_50);
        local_15c = *(BFPlayer **)(pBVar4 + 0x130);
        while (local_15c != pBVar4 + 300) {
          piVar7 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                    (ref2::world::objectTemplateManager,
                                     *(undefined4 *)(local_15c + 0xc));
          pBVar1 = local_15c;
          if (piVar7 != (int *)0x0) {
            pbVar6 = (byte *)(**(code **)(*piVar7 + 0x14))();
            if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
              pbVar6 = pbVar6 + 1;
            }
            else {
              pbVar6 = *(byte **)(pbVar6 + 8);
            }
            ref2::formatString((char *)asStack_44,"playerStats.setTotVehicleDestroyed %s %d\n",
                               pbVar6,(ulonglong)*(ushort *)(pBVar1 + 0x10));
            ref2::io::File::write(aFStack_160,asStack_44);
            std::string::~string(asStack_44);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_15c);
        }
        local_15c = *(BFPlayer **)(pBVar4 + 0x13c);
        while (local_15c != pBVar4 + 0x138) {
          piVar7 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                    (ref2::world::objectTemplateManager,
                                     *(undefined4 *)(local_15c + 0xc));
          pBVar1 = local_15c;
          if (piVar7 != (int *)0x0) {
            pbVar6 = (byte *)(**(code **)(*piVar7 + 0x14))();
            if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
              pbVar6 = pbVar6 + 1;
            }
            else {
              pbVar6 = *(byte **)(pbVar6 + 8);
            }
            ref2::formatString((char *)asStack_38,"playerStats.setTotBulletsFired %s %d\n",pbVar6,
                               (ulonglong)*(ushort *)(pBVar1 + 0x10));
            ref2::io::File::write(aFStack_160,asStack_38);
            std::string::~string(asStack_38);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_15c);
        }
        local_15c = *(BFPlayer **)(pBVar4 + 0x148);
        while (local_15c != pBVar4 + 0x144) {
          piVar7 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                    (ref2::world::objectTemplateManager,
                                     *(undefined4 *)(local_15c + 0xc));
          pBVar1 = local_15c;
          if (piVar7 != (int *)0x0) {
            pbVar6 = (byte *)(**(code **)(*piVar7 + 0x14))();
            if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
              pbVar6 = pbVar6 + 1;
            }
            else {
              pbVar6 = *(byte **)(pbVar6 + 8);
            }
            ref2::formatString((char *)asStack_2c,"playerStats.setTotBulletsGivingDamage %s %d\n",
                               pbVar6,(ulonglong)*(ushort *)(pBVar1 + 0x10));
            ref2::io::File::write(aFStack_160,asStack_2c);
            std::string::~string(asStack_2c);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_15c);
        }
        ref2::io::File::close(aFStack_160);
        ref2::io::File::~File(aFStack_160);
      }
    }
  }
  return;
}



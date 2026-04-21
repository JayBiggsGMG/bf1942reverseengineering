/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::nextCampaign
 * Entry: 004a9064
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::nextCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::nextCampaign(CampaignMenu *this)

{
  undefined8 uVar1;
  int *piVar2;
  string *psVar3;
  byte *pbVar4;
  uint uVar5;
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  CampaignEntry aCStack_64 [16];
  string asStack_54 [84];
  
  if (*levelManager == 0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*ref2::world::playerManager + 0x20))();
    if (*(int *)(*(int *)(hudManager + 0x38) + 8) == 3) {
      *(undefined4 *)(bfMenu + 0x1e8) = 0;
      *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
      this[0x6c] = (CampaignMenu)0x1;
      *(undefined4 *)(bfMenu + 0xf0) = 0;
      BfMenu::stopMusic(bfMenu);
      BfMenu::playMusic(bfMenu,1);
      Setup::toggleGamePause(setup,0);
      setup[200] = (Setup)0x1;
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(aCStack_64 + uVar5 * 4) = 0;
      }
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(asStack_54 + uVar5 * 4) = 0;
      }
      Setup::setCurrentLevel(setup,aCStack_64);
      std::string::~string(asStack_54);
      std::string::~string((string *)aCStack_64);
      selectCampaign(this);
    }
    else if (*(int *)(*(int *)(hudManager + 0x38) + 8) == 2) {
      if (*(int *)(this + 0x5c) < 7) {
        if (bfMenu[0x55c] != (BfMenu)0x0) {
          BfMenu::playMusic(bfMenu,4);
          bfMenu[0x55c] = (BfMenu)0x0;
        }
        if (*(int *)(this + 0x5c) < 4) {
          if (*(int *)(this + 0x5c) == 1) {
            std::string::string(asStack_1e4,"DEBRIEFING_ALLIED_TOTAL_VICTORY");
            ref2::Locale::getWideLocale(asStack_1d8);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_1d8);
            std::wstring::~wstring((wstring *)asStack_1d8);
            std::string::~string(asStack_1e4);
          }
          else if (*(int *)(this + 0x5c) == 2) {
            std::string::string(asStack_1cc,"DEBRIEFING_ALLIED_MAJOR_VICTORY");
            ref2::Locale::getWideLocale(asStack_1c0);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_1c0);
            std::wstring::~wstring((wstring *)asStack_1c0);
            std::string::~string(asStack_1cc);
          }
          else {
            std::string::string(asStack_1b4,"DEBRIEFING_ALLIED_MINOR_VICTORY");
            ref2::Locale::getWideLocale(asStack_1a8);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_1a8);
            std::wstring::~wstring((wstring *)asStack_1a8);
            std::string::~string(asStack_1b4);
          }
          std::string::string(asStack_19c,"DEBRIEFING_ALLIED_VICTORY");
          ref2::Locale::getWideLocale(asStack_190);
          DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_190);
          std::wstring::~wstring((wstring *)asStack_190);
          std::string::~string(asStack_19c);
        }
        else {
          if (*(int *)(this + 0x5c) == 4) {
            std::string::string(asStack_184,"DEBRIEFING_AXIS_TOTAL_VICTORY");
            ref2::Locale::getWideLocale(asStack_178);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_178);
            std::wstring::~wstring((wstring *)asStack_178);
            std::string::~string(asStack_184);
          }
          else if (*(int *)(this + 0x5c) == 5) {
            std::string::string(asStack_16c,"DEBRIEFING_AXIS_MAJOR_VICTORY");
            ref2::Locale::getWideLocale(asStack_160);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_160);
            std::wstring::~wstring((wstring *)asStack_160);
            std::string::~string(asStack_16c);
          }
          else {
            std::string::string(asStack_154,"DEBRIEFING_AXIS_MINOR_VICTORY");
            ref2::Locale::getWideLocale(asStack_148);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_148);
            std::wstring::~wstring((wstring *)asStack_148);
            std::string::~string(asStack_154);
          }
          std::string::string(asStack_13c,"DEBRIEFING_AXIS_VICTORY");
          ref2::Locale::getWideLocale(asStack_130);
          DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_130);
          std::wstring::~wstring((wstring *)asStack_130);
          std::string::~string(asStack_13c);
        }
      }
      else {
        if (bfMenu[0x55c] != (BfMenu)0x0) {
          BfMenu::playMusic(bfMenu,3);
          bfMenu[0x55c] = (BfMenu)0x0;
        }
        if (*(int *)(this + 0x5c) < 10) {
          if (*(int *)(this + 0x5c) == 7) {
            std::string::string(asStack_124,"DEBRIEFING_ALLIED_TOTAL_DEFEAT");
            ref2::Locale::getWideLocale(asStack_118);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_118);
            std::wstring::~wstring((wstring *)asStack_118);
            std::string::~string(asStack_124);
          }
          else if (*(int *)(this + 0x5c) == 8) {
            std::string::string(asStack_10c,"DEBRIEFING_ALLIED_MAJOR_DEFEAT");
            ref2::Locale::getWideLocale(asStack_100);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_100);
            std::wstring::~wstring((wstring *)asStack_100);
            std::string::~string(asStack_10c);
          }
          else {
            std::string::string(asStack_f4,"DEBRIEFING_ALLIED_MINOR_DEFEAT");
            ref2::Locale::getWideLocale(asStack_e8);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_e8);
            std::wstring::~wstring((wstring *)asStack_e8);
            std::string::~string(asStack_f4);
          }
          std::string::string(asStack_dc,"DEBRIEFING_ALLIED_DEFEAT");
          ref2::Locale::getWideLocale(asStack_d0);
          DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_d0);
          std::wstring::~wstring((wstring *)asStack_d0);
          std::string::~string(asStack_dc);
        }
        else {
          if (*(int *)(this + 0x5c) == 10) {
            std::string::string(asStack_c4,"DEBRIEFING_AXIS_TOTAL_DEFEAT");
            ref2::Locale::getWideLocale(asStack_b8);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_b8);
            std::wstring::~wstring((wstring *)asStack_b8);
            std::string::~string(asStack_c4);
          }
          else if (*(int *)(this + 0x5c) == 0xb) {
            std::string::string(asStack_ac,"DEBRIEFING_AXIS_MAJOR_DEFEAT");
            ref2::Locale::getWideLocale(asStack_a0);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_a0);
            std::wstring::~wstring((wstring *)asStack_a0);
            std::string::~string(asStack_ac);
          }
          else {
            std::string::string(asStack_94,"DEBRIEFING_AXIS_MINOR_DEFEAT");
            ref2::Locale::getWideLocale(asStack_88);
            DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_88);
            std::wstring::~wstring((wstring *)asStack_88);
            std::string::~string(asStack_94);
          }
          std::string::string(asStack_7c,"DEBRIEFING_AXIS_DEFEAT");
          ref2::Locale::getWideLocale(asStack_70);
          DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_70);
          std::wstring::~wstring((wstring *)asStack_70);
          std::string::~string(asStack_7c);
        }
      }
      *(undefined4 *)(*(int *)(hudManager + 0x38) + 8) = 3;
      drawEndCampaignStats(this);
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
      if (piVar2 != (int *)0x0) {
        psVar3 = (string *)MenuManager::getProfile(menuManager);
        std::string::string(asStack_208,psVar3);
        (**(code **)(*piVar2 + 0x28c))();
        std::string::~string(asStack_208);
      }
      pbVar4 = (byte *)MenuManager::getProfile(menuManager);
      if ((longlong)(-(((ulonglong)*pbVar4 << 0x20) >> 0x27) << 0x20) < 0) {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      else {
        pbVar4 = pbVar4 + 1;
      }
      ref2::formatString((char *)asStack_214,
                         "+continueCampaign 1 +campaignProfile %s +campaignId %d +newCampaign 0",
                         pbVar4,(ulonglong)*(uint *)(this + 0x48));
      std::string::string(asStack_1fc,asStack_214);
      std::string::string(asStack_1f0,"");
      Setup::restartBf1942exe(setup);
      std::string::~string(asStack_1f0);
      std::string::~string(asStack_1fc);
      std::string::~string(asStack_214);
    }
    uVar1 = 1;
  }
  return uVar1;
}



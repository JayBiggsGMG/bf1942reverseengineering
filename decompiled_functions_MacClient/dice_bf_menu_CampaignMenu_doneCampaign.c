/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::doneCampaign
 * Entry: 004a8880
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::doneCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::doneCampaign(CampaignMenu *this)

{
  int *piVar1;
  string *psVar2;
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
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
  string asStack_50 [80];
  
  if (*(int *)(*(int *)(hudManager + 0x38) + 8) != 2) {
    piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    if ((piVar1 == (int *)0x0) || (*(int *)(*(int *)(hudManager + 0x38) + 8) == 3)) {
      if ((*(int *)(*(int *)(hudManager + 0x38) + 8) == 3) && (*(int *)(this + 0x5c) < 7)) {
        psVar2 = (string *)MenuManager::getProfile(menuManager);
        std::string::string(asStack_1e8,psVar2);
        (**(code **)(*piVar1 + 0x28c))(piVar1);
        std::string::~string(asStack_1e8);
      }
    }
    else {
      psVar2 = (string *)MenuManager::getProfile(menuManager);
      std::string::string(asStack_1f4,psVar2);
      (**(code **)(*piVar1 + 0x28c))(piVar1);
      std::string::~string(asStack_1f4);
    }
    ref2::formatString((char *)asStack_1dc,"+goToInterface %d",1);
    std::string::string(asStack_1d0,"");
    Setup::restartBf1942exe(setup,asStack_1dc);
    std::string::~string(asStack_1d0);
    std::string::~string(asStack_1dc);
    return 1;
  }
  if (*(int *)(this + 0x5c) < 7) {
    if (bfMenu[0x55c] != (BfMenu)0x0) {
      BfMenu::playMusic(bfMenu,4);
      bfMenu[0x55c] = (BfMenu)0x0;
    }
    if (*(int *)(this + 0x5c) < 4) {
      if (*(int *)(this + 0x5c) == 1) {
        std::string::string(asStack_1c4,"DEBRIEFING_ALLIED_TOTAL_VICTORY");
        ref2::Locale::getWideLocale(asStack_1b8);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_1b8);
        std::wstring::~wstring((wstring *)asStack_1b8);
        std::string::~string(asStack_1c4);
      }
      else if (*(int *)(this + 0x5c) == 2) {
        std::string::string(asStack_1ac,"DEBRIEFING_ALLIED_MAJOR_VICTORY");
        ref2::Locale::getWideLocale(asStack_1a0);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_1a0);
        std::wstring::~wstring((wstring *)asStack_1a0);
        std::string::~string(asStack_1ac);
      }
      else {
        std::string::string(asStack_194,"DEBRIEFING_ALLIED_MINOR_VICTORY");
        ref2::Locale::getWideLocale(asStack_188);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_188);
        std::wstring::~wstring((wstring *)asStack_188);
        std::string::~string(asStack_194);
      }
      std::string::string(asStack_17c,"DEBRIEFING_ALLIED_VICTORY");
      ref2::Locale::getWideLocale(asStack_170);
      DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_170);
      std::wstring::~wstring((wstring *)asStack_170);
      std::string::~string(asStack_17c);
    }
    else {
      if (*(int *)(this + 0x5c) == 4) {
        std::string::string(asStack_164,"DEBRIEFING_AXIS_TOTAL_VICTORY");
        ref2::Locale::getWideLocale(asStack_158);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_158);
        std::wstring::~wstring((wstring *)asStack_158);
        std::string::~string(asStack_164);
      }
      else if (*(int *)(this + 0x5c) == 5) {
        std::string::string(asStack_14c,"DEBRIEFING_AXIS_MAJOR_VICTORY");
        ref2::Locale::getWideLocale(asStack_140);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_140);
        std::wstring::~wstring((wstring *)asStack_140);
        std::string::~string(asStack_14c);
      }
      else {
        std::string::string(asStack_134,"DEBRIEFING_AXIS_MINOR_VICTORY");
        ref2::Locale::getWideLocale(asStack_128);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_128);
        std::wstring::~wstring((wstring *)asStack_128);
        std::string::~string(asStack_134);
      }
      std::string::string(asStack_11c,"DEBRIEFING_AXIS_VICTORY");
      ref2::Locale::getWideLocale(asStack_110);
      DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_110);
      std::wstring::~wstring((wstring *)asStack_110);
      std::string::~string(asStack_11c);
    }
  }
  else {
    if (bfMenu[0x55c] != (BfMenu)0x0) {
      BfMenu::playMusic(bfMenu,3);
      bfMenu[0x55c] = (BfMenu)0x0;
    }
    if (*(int *)(this + 0x5c) < 10) {
      if (*(int *)(this + 0x5c) == 7) {
        std::string::string(asStack_104,"DEBRIEFING_ALLIED_TOTAL_DEFEAT");
        ref2::Locale::getWideLocale(asStack_f8);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_f8);
        std::wstring::~wstring((wstring *)asStack_f8);
        std::string::~string(asStack_104);
      }
      else if (*(int *)(this + 0x5c) == 8) {
        std::string::string(asStack_ec,"DEBRIEFING_ALLIED_MAJOR_DEFEAT");
        ref2::Locale::getWideLocale(asStack_e0);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_e0);
        std::wstring::~wstring((wstring *)asStack_e0);
        std::string::~string(asStack_ec);
      }
      else {
        std::string::string(asStack_d4,"DEBRIEFING_ALLIED_MINOR_DEFEAT");
        ref2::Locale::getWideLocale(asStack_c8);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_c8);
        std::wstring::~wstring((wstring *)asStack_c8);
        std::string::~string(asStack_d4);
      }
      std::string::string(asStack_bc,"DEBRIEFING_ALLIED_DEFEAT");
      ref2::Locale::getWideLocale(asStack_b0);
      DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_b0);
      std::wstring::~wstring((wstring *)asStack_b0);
      std::string::~string(asStack_bc);
    }
    else {
      if (*(int *)(this + 0x5c) == 10) {
        std::string::string(asStack_a4,"DEBRIEFING_AXIS_TOTAL_DEFEAT");
        ref2::Locale::getWideLocale(asStack_98);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_98);
        std::wstring::~wstring((wstring *)asStack_98);
        std::string::~string(asStack_a4);
      }
      else if (*(int *)(this + 0x5c) == 0xb) {
        std::string::string(asStack_8c,"DEBRIEFING_AXIS_MAJOR_DEFEAT");
        ref2::Locale::getWideLocale(asStack_80);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_80);
        std::wstring::~wstring((wstring *)asStack_80);
        std::string::~string(asStack_8c);
      }
      else {
        std::string::string(asStack_74,"DEBRIEFING_AXIS_MINOR_DEFEAT");
        ref2::Locale::getWideLocale(asStack_68);
        DebriefingMenu::setDebriefingText(*(DebriefingMenu **)(hudManager + 0x38),asStack_68);
        std::wstring::~wstring((wstring *)asStack_68);
        std::string::~string(asStack_74);
      }
      std::string::string(asStack_5c,"DEBRIEFING_AXIS_DEFEAT");
      ref2::Locale::getWideLocale(asStack_50);
      DebriefingMenu::setDebriefingHeading(*(DebriefingMenu **)(hudManager + 0x38),asStack_50);
      std::wstring::~wstring((wstring *)asStack_50);
      std::string::~string(asStack_5c);
    }
  }
  *(undefined4 *)(*(int *)(hudManager + 0x38) + 8) = 3;
  drawEndCampaignStats(this);
  return 1;
}



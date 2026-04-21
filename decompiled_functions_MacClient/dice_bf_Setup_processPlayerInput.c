/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::processPlayerInput
 * Entry: 005d2b48
 * Naming: semantic
 */


/* dice::bf::Setup::processPlayerInput(dice::ref2::io::PlayerInput&, int) */

void __thiscall dice::bf::Setup::processPlayerInput(Setup *this,PlayerInput *param_1,int param_2)

{
  float fVar1;
  SpawnInterface *this_00;
  GeneralOptions *pGVar2;
  Weapon *this_01;
  Radio *this_02;
  uint uVar3;
  char cVar6;
  int *piVar4;
  int iVar5;
  bool bVar7;
  string asStack_130 [12];
  string asStack_124 [12];
  wstring awStack_118 [12];
  wstring awStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  wstring awStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  wstring awStack_c4 [12];
  wstring awStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  wstring awStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  wstring awStack_70 [12];
  wstring awStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  wstring awStack_40 [64];
  
  if (*(int *)(this + 0xe0) != 0) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
    *(float *)(param_1 + 0xc) = 0.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x14) = 0.0;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x1c) = 0.0;
    *(float *)(param_1 + 0x20) = 0.0;
    *(float *)(param_1 + 0x24) = 0.0;
    *(float *)(param_1 + 0x28) = 0.0;
    *(float *)(param_1 + 0x2c) = 0.0;
    *(float *)(param_1 + 0x30) = 0.0;
    *(float *)(param_1 + 0x34) = 0.0;
    *(float *)(param_1 + 0x38) = 0.0;
    *(float *)(param_1 + 0x3c) = 0.0;
    *(float *)(param_1 + 0x40) = 0.0;
    *(float *)(param_1 + 0x44) = 0.0;
    *(float *)(param_1 + 0x48) = 0.0;
    *(float *)(param_1 + 0x4c) = 0.0;
    *(float *)(param_1 + 0x50) = 0.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(float *)(param_1 + 0x58) = 0.0;
    *(float *)(param_1 + 0x5c) = 0.0;
    *(float *)(param_1 + 0x60) = 0.0;
    *(float *)(param_1 + 100) = 0.0;
    *(float *)(param_1 + 0x68) = 0.0;
    *(float *)(param_1 + 0x6c) = 0.0;
    *(float *)(param_1 + 0x70) = 0.0;
    *(float *)(param_1 + 0x74) = 0.0;
    *(float *)(param_1 + 0x78) = 0.0;
    *(float *)(param_1 + 0x7c) = 0.0;
    *(float *)(param_1 + 0x80) = 0.0;
    *(float *)(param_1 + 0x84) = 0.0;
    *(float *)(param_1 + 0x88) = 0.0;
    *(float *)(param_1 + 0x8c) = 0.0;
    *(float *)(param_1 + 0x90) = 0.0;
    *(float *)(param_1 + 0x94) = 0.0;
    *(float *)(param_1 + 0x98) = 0.0;
    *(float *)(param_1 + 0x9c) = 0.0;
    *(float *)(param_1 + 0xa0) = 0.0;
    *(float *)(param_1 + 0xa4) = 0.0;
    *(float *)(param_1 + 0xa8) = 0.0;
    *(float *)(param_1 + 0xac) = 0.0;
    *(float *)(param_1 + 0xb0) = 0.0;
    *(float *)(param_1 + 0xb4) = 0.0;
    *(float *)(param_1 + 0xb8) = 0.0;
    *(float *)(param_1 + 0xbc) = 0.0;
    *(float *)(param_1 + 0xc0) = 0.0;
    *(float *)(param_1 + 0xc4) = 0.0;
    *(float *)(param_1 + 200) = 0.0;
    *(float *)(param_1 + 0xcc) = 0.0;
    *(float *)(param_1 + 0xd0) = 0.0;
    *(float *)(param_1 + 0xd4) = 0.0;
    *(float *)(param_1 + 0xd8) = 0.0;
    *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + -1;
    return;
  }
  this_00 = *(SpawnInterface **)(menu::hudManager + 0x30);
  cVar6 = getConsoleOverlay(this);
  if (cVar6 != '\0') goto LAB_005d4104;
  bVar7 = false;
  if ((*(char *)(*(int *)(this + 0xc4) + 0x344) != '\0') ||
     (*(char *)(*(int *)(this + 0xc4) + 0x34c) != '\0')) {
    bVar7 = true;
  }
  if (bVar7) {
    clearAllInputExceptMotion(this,param_1);
  }
  if (((0 < *(int *)(this + 400)) &&
      (piVar4 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                                 (ref2::io::inputDeviceManager,1), piVar4 != (int *)0x0)) &&
     (cVar6 = (**(code **)(*piVar4 + 0x4c))(piVar4,1), cVar6 != '\0')) {
    *(undefined4 *)(this + 0x18c) = *(undefined4 *)(this + 0x128);
  }
  if (*(float *)(this + 0x18c) == *(float *)(this + 0x128)) {
    *(int *)(this + 400) = *(int *)(this + 400) + 1;
  }
  else {
    *(int *)(this + 400) = *(int *)(this + 400) + -1;
  }
  uVar3 = 5;
  if ((int)*(uint *)(this + 400) < 6) {
    uVar3 = *(uint *)(this + 400);
  }
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  *(uint *)(this + 400) = uVar3;
  if (uVar3 != 0) {
    *(float *)(this + 0x128) = *(float *)(this + 0x128) + *(float *)(this + 0x110);
    return;
  }
  cVar6 = menu::BriefingMenu::isInfoMenuActive();
  if (cVar6 != '\0') {
    piVar4 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                              (ref2::io::inputDeviceManager,2);
    if ((piVar4 != (int *)0x0) &&
       (cVar6 = (**(code **)(*piVar4 + 0x28))(piVar4,0x1c), cVar6 != '\0')) {
      menu::BriefingMenu::deActivateInfoMenu();
    }
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
    *(float *)(param_1 + 0xc) = 0.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x14) = 0.0;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x1c) = 0.0;
    *(float *)(param_1 + 0x20) = 0.0;
    *(float *)(param_1 + 0x24) = 0.0;
    *(float *)(param_1 + 0x28) = 0.0;
    *(float *)(param_1 + 0x2c) = 0.0;
    *(float *)(param_1 + 0x30) = 0.0;
    *(float *)(param_1 + 0x34) = 0.0;
    *(float *)(param_1 + 0x38) = 0.0;
    *(float *)(param_1 + 0x3c) = 0.0;
    *(float *)(param_1 + 0x40) = 0.0;
    *(float *)(param_1 + 0x44) = 0.0;
    *(float *)(param_1 + 0x48) = 0.0;
    *(float *)(param_1 + 0x4c) = 0.0;
    *(float *)(param_1 + 0x50) = 0.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(float *)(param_1 + 0x58) = 0.0;
    *(float *)(param_1 + 0x5c) = 0.0;
    *(float *)(param_1 + 0x60) = 0.0;
    *(float *)(param_1 + 100) = 0.0;
    *(float *)(param_1 + 0x68) = 0.0;
    *(float *)(param_1 + 0x6c) = 0.0;
    *(float *)(param_1 + 0x70) = 0.0;
    *(float *)(param_1 + 0x74) = 0.0;
    *(float *)(param_1 + 0x78) = 0.0;
    *(float *)(param_1 + 0x7c) = 0.0;
    *(float *)(param_1 + 0x80) = 0.0;
    *(float *)(param_1 + 0x84) = 0.0;
    *(float *)(param_1 + 0x88) = 0.0;
    *(float *)(param_1 + 0x8c) = 0.0;
    *(float *)(param_1 + 0x90) = 0.0;
    *(float *)(param_1 + 0x94) = 0.0;
    *(float *)(param_1 + 0x98) = 0.0;
    *(float *)(param_1 + 0x9c) = 0.0;
    *(float *)(param_1 + 0xa0) = 0.0;
    *(float *)(param_1 + 0xa4) = 0.0;
    *(float *)(param_1 + 0xa8) = 0.0;
    *(float *)(param_1 + 0xac) = 0.0;
    *(float *)(param_1 + 0xb0) = 0.0;
    *(float *)(param_1 + 0xb4) = 0.0;
    *(float *)(param_1 + 0xb8) = 0.0;
    *(float *)(param_1 + 0xbc) = 0.0;
    *(float *)(param_1 + 0xc0) = 0.0;
    *(float *)(param_1 + 0xc4) = 0.0;
    *(float *)(param_1 + 200) = 0.0;
    *(float *)(param_1 + 0xcc) = 0.0;
    *(float *)(param_1 + 0xd0) = 0.0;
    *(float *)(param_1 + 0xd4) = 0.0;
    *(float *)(param_1 + 0xd8) = 0.0;
  }
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    if ((*(uint *)(param_1 + 0xdc) & 0x20000) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0xc4);
    }
    if (bVar7) {
      menu::HudManager::setShowScoreboard(menu::hudManager,1,1);
      this[0x138] = (Setup)0x1;
    }
    else {
      menu::HudManager::setShowScoreboard(menu::hudManager,1,0);
    }
    if ((*(uint *)(param_1 + 0xdc) & 0x100000) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0xd0);
    }
    if (bVar7) {
      menu::HudManager::setShowMapVote(menu::hudManager,1,1);
      this[0x138] = (Setup)0x1;
    }
    else {
      menu::HudManager::setShowMapVote(menu::hudManager,1,0);
    }
    if ((*(uint *)(param_1 + 0xdc) & 0x200000) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0xd4);
    }
    if (bVar7) {
      cVar6 = menu::VoteFeedback::getVoteActive(*(VoteFeedback **)(menu::hudManager + 0x4c));
      if (cVar6 != '\0') {
        menu::VoteFeedback::vote(*(VoteFeedback **)(menu::hudManager + 0x4c),0);
        clearAllInputExceptMotion(this,param_1);
      }
    }
    else {
      if ((*(uint *)(param_1 + 0xdc) & 0x400000) == 0) {
        bVar7 = false;
      }
      else {
        bVar7 = 0.5 < *(float *)(param_1 + 0xd8);
      }
      if ((bVar7) &&
         (cVar6 = menu::VoteFeedback::getVoteActive(*(VoteFeedback **)(menu::hudManager + 0x4c)),
         cVar6 != '\0')) {
        menu::VoteFeedback::vote(*(VoteFeedback **)(menu::hudManager + 0x4c),1);
        clearAllInputExceptMotion(this,param_1);
      }
    }
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x80000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xcc);
  }
  if (bVar7) {
    BfMenu::toggleMapZoomLevel(*(BfMenu **)(this + 0xc4));
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x40000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 200);
  }
  if (bVar7) {
    BfMenu::toggleFullscreenMap(*(BfMenu **)(this + 0xc4));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x4000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x38);
  }
  if (bVar7) {
    cVar6 = menu::SpawnInterface::allowKitChange();
    if ((cVar6 != '\0') && (this_00[0x60] != (SpawnInterface)0x0)) {
      if ((*(uint *)(param_1 + 0xe0) & 0x4000) != 0) {
        *(float *)(param_1 + 0x38) = 0.0;
      }
      *(undefined4 *)(this_00 + 0x54) = 0;
      menu::SpawnInterface::changeKit(this_00);
    }
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x8000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x3c);
  }
  if (bVar7) {
    cVar6 = menu::SpawnInterface::allowKitChange();
    if ((cVar6 != '\0') && (this_00[0x60] != (SpawnInterface)0x0)) {
      if ((*(uint *)(param_1 + 0xe0) & 0x8000) != 0) {
        *(float *)(param_1 + 0x3c) = 0.0;
      }
      *(undefined4 *)(this_00 + 0x54) = 1;
      menu::SpawnInterface::changeKit(this_00);
    }
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x10000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x40);
  }
  if (bVar7) {
    cVar6 = menu::SpawnInterface::allowKitChange();
    if ((cVar6 != '\0') && (this_00[0x60] != (SpawnInterface)0x0)) {
      if ((*(uint *)(param_1 + 0xe0) & 0x10000) != 0) {
        *(float *)(param_1 + 0x40) = 0.0;
      }
      *(undefined4 *)(this_00 + 0x54) = 2;
      menu::SpawnInterface::changeKit(this_00);
    }
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x20000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x44);
  }
  if (bVar7) {
    cVar6 = menu::SpawnInterface::allowKitChange();
    if ((cVar6 != '\0') && (this_00[0x60] != (SpawnInterface)0x0)) {
      if ((*(uint *)(param_1 + 0xe0) & 0x20000) != 0) {
        *(float *)(param_1 + 0x44) = 0.0;
      }
      *(undefined4 *)(this_00 + 0x54) = 3;
      menu::SpawnInterface::changeKit(this_00);
    }
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x40000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x48);
  }
  if (bVar7) {
    cVar6 = menu::SpawnInterface::allowKitChange();
    if ((cVar6 != '\0') && (this_00[0x60] != (SpawnInterface)0x0)) {
      if ((*(uint *)(param_1 + 0xe0) & 0x40000) != 0) {
        *(float *)(param_1 + 0x48) = 0.0;
      }
      *(undefined4 *)(this_00 + 0x54) = 4;
      menu::SpawnInterface::changeKit(this_00);
    }
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x80000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x4c);
  }
  if (bVar7) {
    menu::Vehicle::outputVehicleOccupiedStatus(*(Vehicle **)(menu::hudManager + 0xc));
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x800) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xac);
  }
  if (bVar7) {
    if (menu::toolTipManager[8] == (ToolTipManager)0x0) {
      pGVar2 = *(GeneralOptions **)(menu::menuManager + 0xc);
      if (pGVar2[0x1c] == (GeneralOptions)0x0) {
        menu::GeneralOptions::setToolTip(pGVar2,1);
        std::string::string(asStack_dc,"TOOLTIP_ON");
        ref2::Locale::getWideLocale(asStack_d0);
        menu::Controls::getToolTipKey();
        std::operator+(awStack_b8,(wchar_t *)awStack_c4);
        std::string::string(asStack_ac,"TOOLTIP_TURN_OFF");
        ref2::Locale::getWideLocale(asStack_a0);
        std::operator+(awStack_94,awStack_b8,asStack_a0);
        menu::ToolTipManager::enableToolTipText(menu::toolTipManager,asStack_d0,awStack_94);
        std::wstring::~wstring(awStack_94);
        std::wstring::~wstring((wstring *)asStack_a0);
        std::string::~string(asStack_ac);
        std::wstring::~wstring(awStack_b8);
        std::wstring::~wstring(awStack_c4);
        std::wstring::~wstring((wstring *)asStack_d0);
        std::string::~string(asStack_dc);
        menu::GeneralOptions::saveGeneralOptionsFromCode
                  (*(GeneralOptions **)(menu::menuManager + 0xc));
      }
      else if (pGVar2[0x1c] != (GeneralOptions)0x0) {
        menu::GeneralOptions::setToolTip(pGVar2,0);
        std::string::string(asStack_88,"TOOLTIP_OFF");
        ref2::Locale::getWideLocale(asStack_7c);
        menu::Controls::getToolTipKey();
        std::operator+(awStack_64,(wchar_t *)awStack_70);
        std::string::string(asStack_58,"TOOLTIP_TURN_ON");
        ref2::Locale::getWideLocale(asStack_4c);
        std::operator+(awStack_40,awStack_64,asStack_4c);
        menu::ToolTipManager::enableToolTipText(menu::toolTipManager,asStack_7c,awStack_40);
        std::wstring::~wstring(awStack_40);
        std::wstring::~wstring((wstring *)asStack_4c);
        std::string::~string(asStack_58);
        std::wstring::~wstring(awStack_64);
        std::wstring::~wstring(awStack_70);
        std::wstring::~wstring((wstring *)asStack_7c);
        std::string::~string(asStack_88);
        menu::toolTipManager[0x18d] = (ToolTipManager)0x1;
        menu::GeneralOptions::saveGeneralOptionsFromCode
                  (*(GeneralOptions **)(menu::menuManager + 0xc));
      }
    }
    else {
      menu::ToolTipManager::disableToolTip(menu::toolTipManager);
      std::string::string(asStack_130,"TOOLTIP_ON");
      ref2::Locale::getWideLocale(asStack_124);
      menu::Controls::getToolTipKey();
      std::operator+(awStack_10c,(wchar_t *)awStack_118);
      std::string::string(asStack_100,"TOOLTIP_TURN_OFF");
      ref2::Locale::getWideLocale(asStack_f4);
      std::operator+(awStack_e8,awStack_10c,asStack_f4);
      menu::ToolTipManager::enableToolTipText(menu::toolTipManager,asStack_124,awStack_e8);
      std::wstring::~wstring(awStack_e8);
      std::wstring::~wstring((wstring *)asStack_f4);
      std::string::~string(asStack_100);
      std::wstring::~wstring(awStack_10c);
      std::wstring::~wstring(awStack_118);
      std::wstring::~wstring((wstring *)asStack_124);
      std::string::~string(asStack_130);
    }
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x400) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xa8);
  }
  if (bVar7) {
    RenderSetup::createBackBufferImage(*(RenderSetup **)(this + 0x21c));
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x1000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xb0);
  }
  if ((bVar7) && (cVar6 = BfMenu::isMultiplayerGame(*(BfMenu **)(this + 0xc4)), cVar6 != '\0')) {
    if ((*(uint *)(param_1 + 0xe0) & 8) == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(param_1 + 0xc);
    }
    *(float *)(this + 0xdc) = fVar1;
    *(undefined4 *)(this + 0x13c) = *(undefined4 *)(this + 0x128);
    BfMenu::enableSayAllChatBox(*(BfMenu **)(this + 0xc4));
  }
  if (*(float *)(this + 0x13c) == *(float *)(this + 0x128)) {
    this[0x140] = (Setup)0x1;
  }
  else {
    this[0x140] = (Setup)0x0;
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x2000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xb4);
  }
  if ((bVar7) && (cVar6 = BfMenu::isMultiplayerGame(*(BfMenu **)(this + 0xc4)), cVar6 != '\0')) {
    if ((*(uint *)(param_1 + 0xe0) & 8) == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(param_1 + 0xc);
    }
    *(float *)(this + 0xdc) = fVar1;
    *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x128);
    BfMenu::enableSayTeamChatBox(*(BfMenu **)(this + 0xc4));
  }
  if (*(float *)(this + 0x144) == *(float *)(this + 0x128)) {
    this[0x148] = (Setup)0x1;
  }
  else {
    this[0x148] = (Setup)0x0;
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x4000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xb8);
  }
  if (bVar7) {
    cVar6 = BfMenu::isSelectingCamera(*(BfMenu **)(this + 0xc4));
    if (cVar6 == '\0') {
      if (this_00[0x60] == (SpawnInterface)0x0) {
        menu::Weapon::nextItem(*(Weapon **)(menu::hudManager + 0x24));
        *(undefined4 *)(this + 300) = *(undefined4 *)(this + 0x128);
      }
      else {
        menu::SpawnInterface::nextKit(this_00);
      }
    }
    else {
      BfMenu::nextCamera(*(BfMenu **)(this + 0xc4));
    }
  }
  if ((*(uint *)(param_1 + 0xdc) & 0x8000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0xbc);
  }
  if (bVar7) {
    cVar6 = BfMenu::isSelectingCamera(*(BfMenu **)(this + 0xc4));
    if (cVar6 == '\0') {
      if (this_00[0x60] == (SpawnInterface)0x0) {
        menu::Weapon::previousItem(*(Weapon **)(menu::hudManager + 0x24));
        *(undefined4 *)(this + 300) = *(undefined4 *)(this + 0x128);
      }
      else {
        menu::SpawnInterface::prevKit(this_00);
      }
    }
    else {
      BfMenu::previousCamera(*(BfMenu **)(this + 0xc4));
    }
  }
  uVar3 = *(uint *)(param_1 + 0xe0);
  if ((uVar3 & 0x100) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x20);
  }
  if (bVar7) {
LAB_005d3978:
    if (this[0x130] == (Setup)0x0) {
      if (this[0x138] != (Setup)0x0) {
        if ((uVar3 & 0x800000) == 0) {
          bVar7 = false;
        }
        else {
          bVar7 = 0.5 < *(float *)(param_1 + 0x5c);
        }
        if (bVar7) {
          *(undefined4 *)(this + 0x134) = *(undefined4 *)(this + 0x128);
          goto LAB_005d3be0;
        }
      }
      this_01 = *(Weapon **)(menu::hudManager + 0x24);
      if ((this_01[0x10] == (Weapon)0x0) || (this_01[0x11] != (Weapon)0x0)) {
        if (this_00[0x60] == (SpawnInterface)0x0) {
          if ((uVar3 & 0x100) == 0) {
            bVar7 = false;
          }
          else {
            bVar7 = 0.5 < *(float *)(param_1 + 0x20);
          }
          if (bVar7) {
            BfMenu::setOldDirectionBar();
          }
        }
        else {
          if ((uVar3 & 0x100) != 0) {
            *(float *)(param_1 + 0x20) = 0.0;
          }
          if ((*(uint *)(param_1 + 0xe0) & 0x800000) != 0) {
            *(float *)(param_1 + 0x5c) = 0.0;
          }
          menu::SpawnInterface::changeKit(this_00);
        }
      }
      else {
        iVar5 = menu::Weapon::getSelectedItem(this_01);
        if ((*(uint *)(param_1 + 0xe0) & 0x100) != 0) {
          *(float *)(param_1 + 0x20) = 0.0;
        }
        if ((*(uint *)(param_1 + 0xe0) & 0x800000) != 0) {
          *(float *)(param_1 + 0x5c) = 0.0;
        }
        if (*(int *)(this + 0xfc) == iVar5) {
          menu::Weapon::stopSelectingItem(*(Weapon **)(menu::hudManager + 0x24));
        }
        else {
          if (iVar5 == 4) {
            if ((*(uint *)(param_1 + 0xe0) & 0x20000) != 0) {
              *(float *)(param_1 + 0x44) = 1.0;
            }
          }
          else if (iVar5 < 4) {
            if (iVar5 == 2) {
              if ((*(uint *)(param_1 + 0xe0) & 0x8000) != 0) {
                *(float *)(param_1 + 0x3c) = 1.0;
              }
            }
            else if (iVar5 < 2) {
              if ((0 < iVar5) && ((*(uint *)(param_1 + 0xe0) & 0x4000) != 0)) {
                *(float *)(param_1 + 0x38) = 1.0;
              }
            }
            else if ((*(uint *)(param_1 + 0xe0) & 0x10000) != 0) {
              *(float *)(param_1 + 0x40) = 1.0;
            }
          }
          else if (iVar5 == 6) {
            if ((*(uint *)(param_1 + 0xe0) & 0x80000) != 0) {
              *(float *)(param_1 + 0x4c) = 1.0;
            }
          }
          else if ((iVar5 < 6) && ((*(uint *)(param_1 + 0xe0) & 0x40000) != 0)) {
            *(float *)(param_1 + 0x48) = 1.0;
          }
          *(undefined4 *)(this + 300) = *(undefined4 *)(this + 0x128);
        }
      }
    }
    else {
      *(undefined4 *)(this + 300) = *(undefined4 *)(this + 0x128);
      if ((*(uint *)(param_1 + 0xe0) & 0x100) != 0) {
        *(float *)(param_1 + 0x20) = 0.0;
      }
      if ((*(uint *)(param_1 + 0xe0) & 0x800000) != 0) {
        *(float *)(param_1 + 0x5c) = 0.0;
      }
    }
  }
  else {
    if ((uVar3 & 0x800000) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0x5c);
    }
    if (bVar7) goto LAB_005d3978;
  }
LAB_005d3be0:
  cVar6 = menu::HudManager::getScoreboardIngame(menu::hudManager);
  if ((((cVar6 != '\0') ||
       (cVar6 = menu::HudManager::getMapVoteIngame(menu::hudManager), cVar6 != '\0')) &&
      (piVar4 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                                 (ref2::io::inputDeviceManager,1), piVar4 != (int *)0x0)) &&
     (cVar6 = (**(code **)(*piVar4 + 0x4c))(piVar4,2), cVar6 != '\0')) {
    cVar6 = menu::HudManager::getScoreboardIngame(menu::hudManager);
    if (cVar6 == '\0') {
      cVar6 = menu::HudManager::getMapVoteIngame(menu::hudManager);
      if (cVar6 != '\0') {
        menu::HudManager::setShowMapVote(menu::hudManager,1,2);
      }
    }
    else {
      menu::HudManager::setShowScoreboard(menu::hudManager,1,2);
    }
    clearAllInputExceptMotion(this,param_1);
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x800000) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = 0.5 < *(float *)(param_1 + 0x5c);
  }
  if (bVar7) {
    *(undefined4 *)(this + 0x134) = *(undefined4 *)(this + 0x128);
    cVar6 = BfMenu::isSelectingCamera(*(BfMenu **)(this + 0xc4));
    if ((cVar6 != '\0') && (this[0x138] == (Setup)0x0)) {
      BfMenu::selectCamera(*(BfMenu **)(this + 0xc4));
    }
  }
  if (*(float *)(this + 0x134) == *(float *)(this + 0x128)) {
    this[0x138] = (Setup)0x1;
  }
  else {
    this[0x138] = (Setup)0x0;
  }
  this_02 = *(Radio **)(menu::hudManager + 0x2c);
  if (this_02[8] != (Radio)0x0) {
    uVar3 = *(uint *)(param_1 + 0xdc);
    if ((uVar3 & 4) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0x88);
    }
    if (bVar7) {
      *(undefined4 *)(this + 0x14c) = *(undefined4 *)(this + 0x128);
      if (this[0x150] == (Setup)0x0) {
        menu::Radio::handleRadioInput(this_02,1);
      }
    }
    else {
      if ((uVar3 & 8) == 0) {
        bVar7 = false;
      }
      else {
        bVar7 = 0.5 < *(float *)(param_1 + 0x8c);
      }
      if (bVar7) {
        *(undefined4 *)(this + 0x154) = *(undefined4 *)(this + 0x128);
        if (this[0x158] == (Setup)0x0) {
          menu::Radio::handleRadioInput(this_02,2);
        }
      }
      else {
        if ((uVar3 & 0x10) == 0) {
          bVar7 = false;
        }
        else {
          bVar7 = 0.5 < *(float *)(param_1 + 0x90);
        }
        if (bVar7) {
          *(undefined4 *)(this + 0x15c) = *(undefined4 *)(this + 0x128);
          if (this[0x160] == (Setup)0x0) {
            menu::Radio::handleRadioInput(this_02,3);
          }
        }
        else {
          if ((uVar3 & 0x20) == 0) {
            bVar7 = false;
          }
          else {
            bVar7 = 0.5 < *(float *)(param_1 + 0x94);
          }
          if (bVar7) {
            *(undefined4 *)(this + 0x164) = *(undefined4 *)(this + 0x128);
            if (this[0x168] == (Setup)0x0) {
              menu::Radio::handleRadioInput(this_02,4);
            }
          }
          else {
            if ((uVar3 & 0x40) == 0) {
              bVar7 = false;
            }
            else {
              bVar7 = 0.5 < *(float *)(param_1 + 0x98);
            }
            if (bVar7) {
              *(undefined4 *)(this + 0x16c) = *(undefined4 *)(this + 0x128);
              if (this[0x170] == (Setup)0x0) {
                menu::Radio::handleRadioInput(this_02,5);
              }
            }
            else {
              if ((uVar3 & 0x80) == 0) {
                bVar7 = false;
              }
              else {
                bVar7 = 0.5 < *(float *)(param_1 + 0x9c);
              }
              if (bVar7) {
                *(undefined4 *)(this + 0x174) = *(undefined4 *)(this + 0x128);
                if (this[0x178] == (Setup)0x0) {
                  menu::Radio::handleRadioInput(this_02,6);
                }
              }
              else {
                if ((uVar3 & 0x100) == 0) {
                  bVar7 = false;
                }
                else {
                  bVar7 = 0.5 < *(float *)(param_1 + 0xa0);
                }
                if (bVar7) {
                  *(undefined4 *)(this + 0x17c) = *(undefined4 *)(this + 0x128);
                  if (this[0x180] == (Setup)0x0) {
                    menu::Radio::handleRadioInput(this_02,7);
                  }
                }
                else {
                  if ((uVar3 & 0x200) == 0) {
                    bVar7 = false;
                  }
                  else {
                    bVar7 = 0.5 < *(float *)(param_1 + 0xa4);
                  }
                  if (!bVar7) {
                    if ((uVar3 & 0x10000) == 0) {
                      bVar7 = false;
                    }
                    else {
                      bVar7 = 0.5 < *(float *)(param_1 + 0xc0);
                    }
                    if (!bVar7) goto LAB_005d3fd4;
                  }
                  *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x128);
                  if (this[0x188] == (Setup)0x0) {
                    menu::Radio::handleRadioInput(this_02,8);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_005d3fd4:
  if (*(float *)(this + 0x14c) == *(float *)(this + 0x128)) {
    this[0x150] = (Setup)0x1;
  }
  else {
    this[0x150] = (Setup)0x0;
  }
  if (*(float *)(this + 0x154) == *(float *)(this + 0x128)) {
    this[0x158] = (Setup)0x1;
  }
  else {
    this[0x158] = (Setup)0x0;
  }
  if (*(float *)(this + 0x15c) == *(float *)(this + 0x128)) {
    this[0x160] = (Setup)0x1;
  }
  else {
    this[0x160] = (Setup)0x0;
  }
  if (*(float *)(this + 0x164) == *(float *)(this + 0x128)) {
    this[0x168] = (Setup)0x1;
  }
  else {
    this[0x168] = (Setup)0x0;
  }
  if (*(float *)(this + 0x16c) == *(float *)(this + 0x128)) {
    this[0x170] = (Setup)0x1;
  }
  else {
    this[0x170] = (Setup)0x0;
  }
  if (*(float *)(this + 0x174) == *(float *)(this + 0x128)) {
    this[0x178] = (Setup)0x1;
  }
  else {
    this[0x178] = (Setup)0x0;
  }
  if (*(float *)(this + 0x17c) == *(float *)(this + 0x128)) {
    this[0x180] = (Setup)0x1;
  }
  else {
    this[0x180] = (Setup)0x0;
  }
  if (*(float *)(this + 0x184) == *(float *)(this + 0x128)) {
    this[0x188] = (Setup)0x1;
  }
  else {
    this[0x188] = (Setup)0x0;
  }
  *(float *)(this + 0x128) = *(float *)(this + 0x128) + *(float *)(this + 0x110);
LAB_005d4104:
  if (((this[0x57e] != (Setup)0x0) &&
      (piVar4 = (int *)(**(code **)(*game + 0x24))(game,param_2), piVar4 != (int *)0x0)) &&
     ((piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(), piVar4 != (int *)0x0 &&
      (cVar6 = (**(code **)(*piVar4 + 0x40))(), cVar6 == '\x01')))) {
    uVar3 = *(uint *)(param_1 + 0xe0);
    if ((uVar3 & 0x800) == 0) {
      bVar7 = false;
    }
    else {
      bVar7 = 0.5 < *(float *)(param_1 + 0x2c);
    }
    if (bVar7) {
      if ((uVar3 & 2) != 0) {
        *(float *)(param_1 + 4) = 0.0;
      }
      if ((*(uint *)(param_1 + 0xe0) & 4) != 0) {
        *(float *)(param_1 + 8) = 0.0;
      }
      if ((*(uint *)(param_1 + 0xe0) & 1) != 0) {
        *(float *)param_1 = 0.0;
      }
    }
    else {
      if ((uVar3 & 0x10) != 0) {
        *(float *)(param_1 + 0x10) = 0.0;
      }
      if ((*(uint *)(param_1 + 0xe0) & 0x20) != 0) {
        *(float *)(param_1 + 0x14) = 0.0;
      }
    }
  }
  (**(code **)(*game + 0x2c))(game,param_2,param_1);
  return;
}



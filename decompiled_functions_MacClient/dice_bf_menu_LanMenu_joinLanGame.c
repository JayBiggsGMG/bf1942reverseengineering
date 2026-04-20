/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::joinLanGame
 * Entry: 004bf954
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::joinLanGame() */

undefined1 __thiscall dice::bf::menu::LanMenu::joinLanGame(LanMenu *this)

{
  undefined8 uVar1;
  int iVar2;
  char cVar4;
  string *psVar3;
  CustomGame *pCVar5;
  uint uVar6;
  string local_154;
  undefined1 auStack_153 [3];
  uint local_150;
  undefined1 *local_14c;
  string local_148;
  undefined1 auStack_147 [7];
  undefined1 *local_140;
  string asStack_13c [12];
  string local_130 [12];
  string local_124 [12];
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
  string asStack_64 [12];
  string asStack_58 [88];
  
  if (*(int *)(this + 0x18) == 1) {
    return 0;
  }
  if ((*(int *)(bfMenu + 0x4c8) != -1) && (*(int *)(this + 0x18) == 0)) {
    *(undefined4 *)(this + 0x18) = 1;
    return 1;
  }
  if (*(int *)(this + 0x18) == 2) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  meme::BfListBoxData::getActiveCellData((int)&local_154);
  meme::BfListBoxData::getActiveCellData((int)&local_148);
  if (-1 < (longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20)) {
    local_150 = (byte)local_154 & 0x7f;
  }
  if (local_150 == 0) {
    std::string::~string(&local_148);
    std::string::~string(&local_154);
    return 1;
  }
  GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menuManager + 0xc));
  meme::BfListBoxData::getActiveCellData((int)asStack_13c);
  std::string::string(asStack_10c,asStack_13c);
  uVar1 = Setup::getCustomGame(setup);
  std::string::~string(asStack_10c);
  if (game == (IGame *)0x0) {
    Setup::getModId();
    iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(uVar1,asStack_100);
    std::string::~string(asStack_100);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x30) = 0;
      std::operator+(asStack_f4,(char *)&local_154);
      std::operator+(asStack_e8,asStack_f4,&local_148);
      restartLanJoin(this,asStack_e8);
      std::string::~string(asStack_e8);
      std::string::~string(asStack_f4);
      goto LAB_004bfeac;
    }
  }
  pCVar5 = (CustomGame *)uVar1;
  cVar4 = XpackUtils::checkXpackModId(game,pCVar5);
  if (cVar4 == '\0') {
    cVar4 = Setup::checkSetupDotIniOnCD(setup,uVar1,0);
    if (cVar4 == '\0') {
      for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
        *(undefined4 *)(local_130 + uVar6 * 4) = 0;
      }
      XpackUtils::getXpackCustomGameErrorString((string *)pCVar5,local_130);
      std::string::string(asStack_c4,local_130);
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_c4);
      std::string::~string(local_130);
      std::string::~string(asStack_13c);
      std::string::~string(&local_148);
      std::string::~string(&local_154);
      return 0;
    }
    cVar4 = Setup::checkSafeDiskOnly((string *)setup);
    if (cVar4 == '\0') {
      for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
        *(undefined4 *)(local_124 + uVar6 * 4) = 0;
      }
      XpackUtils::getXpackCustomGameErrorString((string *)pCVar5,local_124);
      std::string::string(asStack_b8,local_124);
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_b8);
      std::string::~string(local_124);
      std::string::~string(asStack_13c);
      std::string::~string(&local_148);
      std::string::~string(&local_154);
      return 0;
    }
    *(undefined4 *)(bfMenu + 0x4c8) = 2;
    *(string *)(setup + 0x2c2) = (string)0x0;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20)) {
      local_140 = auStack_147;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20)) {
      local_14c = auStack_153;
    }
    ref2::formatString((char *)asStack_118,"+joinServer %s:%s +isInternet 0",local_14c,
                       ZEXT48(local_140));
    Setup::getModId();
    psVar3 = (string *)__ZN4dice2bf10XpackUtils15getClosestModIdERKSsS4_(uVar1,asStack_ac);
    std::string::~string(asStack_ac);
    if (game == (IGame *)0x0) {
      std::string::string(asStack_a0,asStack_118);
      std::string::string(asStack_94,psVar3);
      Setup::restartBf1942exe(setup);
      std::string::~string(asStack_94);
      std::string::~string(asStack_a0);
    }
    else {
      std::string::string(asStack_88," +reconnectPassword ");
      std::operator+(asStack_7c,asStack_118);
      (**(code **)(*(int *)game + 0x120))(asStack_70);
      std::operator+(asStack_64,asStack_7c,asStack_70);
      std::string::string(asStack_58,psVar3);
      Setup::restartBf1942exe(setup,asStack_64);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      std::string::~string(asStack_7c);
      std::string::~string(asStack_88);
    }
    std::string::~string(asStack_118);
  }
  else {
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x30) = 0;
    std::operator+(asStack_dc,(char *)&local_154);
    std::operator+(asStack_d0,asStack_dc,&local_148);
    restartLanJoin(this,asStack_d0);
    std::string::~string(asStack_d0);
    std::string::~string(asStack_dc);
  }
LAB_004bfeac:
  std::string::~string(asStack_13c);
  std::string::~string(&local_148);
  std::string::~string(&local_154);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::joinInternetGame
 * Entry: 004ba3a8
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::joinInternetGame() */

undefined1 __thiscall dice::bf::menu::InternetMenu::joinInternetGame(InternetMenu *this)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  CustomGame *pCVar4;
  uint uVar5;
  string local_148;
  undefined1 auStack_147 [3];
  uint local_144;
  undefined1 *local_140;
  string local_13c;
  undefined1 auStack_13b [7];
  undefined1 *local_134;
  string asStack_130 [12];
  string local_124 [12];
  string local_118 [12];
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
  
  if (*(char *)(*(int *)(menuManager + 0x34) + 8) != '\0') {
    *(undefined1 *)(*(int *)(menuManager + 0x34) + 8) = 0;
    return 1;
  }
  if ((*(int *)(bfMenu + 0x4c8) != -1) && (*(int *)(this + 0x14) == 0)) {
    *(undefined4 *)(this + 0x14) = 1;
    return 1;
  }
  if (*(int *)(this + 0x14) == 2) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  meme::BfListBoxData::getActiveCellData((int)&local_148);
  meme::BfListBoxData::getActiveCellData((int)&local_13c);
  if (-1 < (longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20)) {
    local_144 = (byte)local_148 & 0x7f;
  }
  if (local_144 == 0) {
    std::string::~string(&local_13c);
    std::string::~string(&local_148);
    return 1;
  }
  GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menuManager + 0xc));
  meme::BfListBoxData::getActiveCellData((int)asStack_130);
  std::string::string(asStack_100,asStack_130);
  uVar1 = Setup::getCustomGame(setup);
  std::string::~string(asStack_100);
  if (game == (IGame *)0x0) {
    Setup::getModId();
    iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(uVar1,asStack_f4);
    std::string::~string(asStack_f4);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x30) = 0;
      std::operator+(asStack_e8,(char *)&local_148);
      std::operator+(asStack_dc,asStack_e8,&local_13c);
      restartInternetJoin(this,asStack_dc);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_e8);
      goto LAB_004ba914;
    }
  }
  pCVar4 = (CustomGame *)uVar1;
  cVar3 = XpackUtils::checkXpackModId(game,pCVar4);
  if (cVar3 == '\0') {
    cVar3 = Setup::checkSetupDotIniOnCD(setup,uVar1,1);
    if (cVar3 == '\0') {
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(local_124 + uVar5 * 4) = 0;
      }
      XpackUtils::getXpackCustomGameErrorString((string *)pCVar4,local_124);
      std::string::string(asStack_b8,local_124);
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_b8);
      std::string::~string(local_124);
      std::string::~string(asStack_130);
      std::string::~string(&local_13c);
      std::string::~string(&local_148);
      return 0;
    }
    cVar3 = Setup::checkSafeDiskOnly((string *)setup);
    if (cVar3 == '\0') {
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(local_118 + uVar5 * 4) = 0;
      }
      XpackUtils::getXpackCustomGameErrorString((string *)pCVar4,local_118);
      std::string::string(asStack_ac,local_118);
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_ac);
      std::string::~string(local_118);
      std::string::~string(asStack_130);
      std::string::~string(&local_13c);
      std::string::~string(&local_148);
      return 0;
    }
    *(undefined4 *)(bfMenu + 0x4c8) = 2;
    *(string *)(setup + 0x2c2) = (string)0x0;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_13c << 0x20) >> 0x27) << 0x20)) {
      local_134 = auStack_13b;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20)) {
      local_140 = auStack_147;
    }
    ref2::formatString((char *)asStack_10c,"+joinServer %s:%s +isInternet 1",local_140,
                       ZEXT48(local_134));
    if (game == (IGame *)0x0) {
      std::string::string(asStack_a0,asStack_10c);
      std::string::string(asStack_94,(string *)pCVar4);
      Setup::restartBf1942exe(setup);
      std::string::~string(asStack_94);
      std::string::~string(asStack_a0);
    }
    else {
      std::string::string(asStack_88," +reconnectPassword ");
      std::operator+(asStack_7c,asStack_10c);
      (**(code **)(*(int *)game + 0x120))(asStack_70);
      std::operator+(asStack_64,asStack_7c,asStack_70);
      std::string::string(asStack_58,(string *)pCVar4);
      Setup::restartBf1942exe(setup,asStack_64);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      std::string::~string(asStack_7c);
      std::string::~string(asStack_88);
    }
    std::string::~string(asStack_10c);
  }
  else {
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x30) = 0;
    std::operator+(asStack_d0,(char *)&local_148);
    std::operator+(asStack_c4,asStack_d0,&local_13c);
    restartInternetJoin(this,asStack_c4);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
LAB_004ba914:
  std::string::~string(asStack_130);
  std::string::~string(&local_13c);
  std::string::~string(&local_148);
  return 1;
}



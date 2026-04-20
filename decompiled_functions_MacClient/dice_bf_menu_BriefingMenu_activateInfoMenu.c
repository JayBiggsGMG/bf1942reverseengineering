/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::activateInfoMenu
 * Entry: 0044179c
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::activateInfoMenu() */

void __thiscall dice::bf::menu::BriefingMenu::activateInfoMenu(BriefingMenu *this)

{
  SingleplayerMenu *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  menu amStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  menu amStack_1cc [12];
  string asStack_1c0 [12];
  wstring awStack_1b4 [12];
  menu amStack_1a8 [12];
  wstring awStack_19c [12];
  string asStack_190 [12];
  menu amStack_184 [12];
  menu amStack_178 [12];
  menu amStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [16];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [120];
  double local_58;
  undefined4 local_50;
  uint uStack_4c;
  
  if (*(int *)(bfMenu + 0x4c8) == -1) {
    return;
  }
  if (*(char *)(*(int *)(menuManager + 0x38) + 0x75) == '\0') {
    if (((*(int *)(bfMenu + 0x4c8) == 3) || (*(int *)(bfMenu + 0x4c8) == 0)) &&
       (piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1), piVar1 != (int *)0x0)) {
      dVar4 = (double)(**(code **)(*piVar1 + 0x134))(piVar1);
      local_58 = (double)(longlong)(int)(dVar4 * 100.0);
      iVar2 = (**(code **)(*game + 0x84))();
      if (*(int *)(bfMenu + 0x4c8) == 0) {
        this_00 = *(SingleplayerMenu **)(menuManager + 0x2c);
        iVar2 = SingleplayerMenu::getSkirmishNrOfLives(*(SingleplayerMenu **)(menuManager + 0x2c));
        uStack_4c = SingleplayerMenu::getNumberOfLives(this_00,iVar2);
      }
      else if ((iVar2 == 2) || (iVar2 == 4)) {
        dVar5 = (double)(**(code **)(*piVar1 + 0xac))(piVar1);
        uStack_4c = (uint)(dVar5 * 100.0);
        local_58 = (double)(longlong)(int)uStack_4c;
      }
      else if ((iVar2 == 1) || (iVar2 == 3)) {
        uStack_4c = (**(code **)(*piVar1 + 0x11c))(piVar1);
      }
      else {
        uStack_4c = 0;
      }
      uVar3 = (**(code **)(*piVar1 + 0x204))(piVar1);
      uStack_4c = uStack_4c ^ 0x80000000;
      local_58 = (double)(CONCAT44(0x43300000,(int)(dVar4 * 100.0)) ^ 0x80000000);
      local_50 = 0x43300000;
      setWelcomeInfo((double)(float)(local_58 - 4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0),
                     this,0x43300000,"",(ulonglong)(LZCOUNT(uVar3 & 0xff) << 0x20) >> 0x25);
    }
    BfMenu::initNationalities(bfMenu);
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 5;
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x60) = 1;
    if (*levelManager != 0) {
      Level::getName();
      ref2::Locale::getWideLocale(asStack_2bc);
      menu::set(amStack_2b0,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x14),
                (wstring *)asStack_2bc);
      std::wstring::assign((wstring *)(this + 8),(wstring *)amStack_2b0);
      std::wstring::~wstring((wstring *)amStack_2b0);
      std::wstring::~wstring((wstring *)asStack_2bc);
      std::string::~string(asStack_2c8);
      iVar2 = (**(code **)(*game + 0x84))();
      if (iVar2 == 1) {
        std::string::string(asStack_2a4,"MULTIPLAYER_BRIEFING_CAPTURE_THE_FLAG");
        ref2::Locale::getWideLocale(asStack_298);
        std::wstring::assign((wstring *)(this + 0x28),(wstring *)asStack_298);
        std::wstring::~wstring((wstring *)asStack_298);
        std::string::~string(asStack_2a4);
        std::string::string(asStack_28c,"CTF");
        ref2::Locale::getWideLocale(asStack_280);
        std::wstring::assign((wstring *)(this + 0x18),(wstring *)asStack_280);
        std::wstring::~wstring((wstring *)asStack_280);
        std::string::~string(asStack_28c);
      }
      else if (iVar2 == 2) {
        std::string::string(asStack_274,"CONQUEST");
        ref2::Locale::getWideLocale(asStack_268);
        std::wstring::assign((wstring *)(this + 0x18),(wstring *)asStack_268);
        std::wstring::~wstring((wstring *)asStack_268);
        std::string::~string(asStack_274);
      }
      else if (iVar2 == 3) {
        std::string::string(asStack_25c,"MULTIPLAYER_BRIEFING_TEAM_DEATH_MATCH");
        ref2::Locale::getWideLocale(asStack_250);
        std::wstring::assign((wstring *)(this + 0x28),(wstring *)asStack_250);
        std::wstring::~wstring((wstring *)asStack_250);
        std::string::~string(asStack_25c);
        std::string::string(asStack_244,"TDM");
        ref2::Locale::getWideLocale(asStack_238);
        std::wstring::assign((wstring *)(this + 0x18),(wstring *)asStack_238);
        std::wstring::~wstring((wstring *)asStack_238);
        std::string::~string(asStack_244);
      }
      else if (iVar2 == 4) {
        std::string::string(asStack_22c,"COOP");
        ref2::Locale::getWideLocale(asStack_220);
        std::wstring::assign((wstring *)(this + 0x18),(wstring *)asStack_220);
        std::wstring::~wstring((wstring *)asStack_220);
        std::string::~string(asStack_22c);
      }
      else if (iVar2 == 5) {
        std::string::string(asStack_214,"OBJECTIVEMODE");
        ref2::Locale::getWideLocale(asStack_208);
        std::wstring::assign((wstring *)(this + 0x18),(wstring *)asStack_208);
        std::wstring::~wstring((wstring *)asStack_208);
        std::string::~string(asStack_214);
        std::string::string(asStack_1fc,"MULTIPLAYER_BRIEFING_OBJECTIVEMODE");
        ref2::Locale::getWideLocale(asStack_1f0);
        std::wstring::assign((wstring *)(this + 0x28),(wstring *)asStack_1f0);
        std::wstring::~wstring((wstring *)asStack_1f0);
        std::string::~string(asStack_1fc);
      }
      else if (5 < iVar2) {
        std::string::string(asStack_1e4,"");
        std::string::string(asStack_2d4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_1e4,0);
        std::operator<<(aoStack_d0,"This game type is not supported.");
        ref2::Debug::~Debug(aDStack_f0);
        std::string::~string(asStack_2d4);
        std::string::~string(asStack_1e4);
      }
      if ((iVar2 == 2) || (iVar2 == 4)) {
        Level::getMultiplayerBriefing();
        std::string::string(asStack_2f8,asStack_160);
        std::string::~string(asStack_154);
        std::string::~string(asStack_160);
        if (*(char *)(*levelManager + 0x70) == '\0') {
          getWithoutUnderScoreAsWide(amStack_1cc,asStack_2f8);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)amStack_1cc);
          std::wstring::~wstring((wstring *)amStack_1cc);
        }
        else {
          ref2::Locale::getWideLocale(asStack_1d8);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)asStack_1d8);
          std::wstring::~wstring((wstring *)asStack_1d8);
        }
        Level::getMultiplayerBriefing();
        std::string::string(asStack_2ec,asStack_13c);
        std::string::~string(asStack_13c);
        std::string::~string(asStack_148);
        if (*(char *)(*levelManager + 0x70) == '\0') {
          getWithoutUnderScoreAsWide(amStack_1a8,asStack_2ec);
          std::operator+((wchar_t *)awStack_19c,(wstring *)&DAT_007e53d8);
          std::wstring::append((wstring *)(this + 0x18));
          std::wstring::~wstring(awStack_19c);
          std::wstring::~wstring((wstring *)amStack_1a8);
        }
        else {
          ref2::Locale::getWideLocale(asStack_1c0);
          std::operator+((wchar_t *)awStack_1b4,(wstring *)&DAT_007e53d8);
          std::wstring::append((wstring *)(this + 0x18));
          std::wstring::~wstring(awStack_1b4);
          std::wstring::~wstring((wstring *)asStack_1c0);
        }
        std::string::~string(asStack_2ec);
        std::string::~string(asStack_2f8);
      }
      else if (iVar2 == 5) {
        Level::getObjectiveBriefing();
        std::string::string(asStack_2e0,asStack_130);
        std::string::~string(asStack_100);
        std::string::~string(asStack_10c);
        std::string::~string(asStack_118);
        std::string::~string(asStack_124);
        std::string::~string(asStack_130);
        if (*(char *)(*levelManager + 0x70) == '\0') {
          getWithoutUnderScoreAsWide(amStack_184,asStack_2e0);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)amStack_184);
          std::wstring::~wstring((wstring *)amStack_184);
        }
        else {
          ref2::Locale::getWideLocale(asStack_190);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)asStack_190);
          std::wstring::~wstring((wstring *)asStack_190);
        }
        std::string::~string(asStack_2e0);
      }
      menu::set(amStack_178,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x34),
                (wstring *)(this + 0x28));
      std::wstring::~wstring((wstring *)amStack_178);
      menu::set(amStack_16c,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x24),
                (wstring *)(this + 0x18));
      std::wstring::~wstring((wstring *)amStack_16c);
    }
    return;
  }
  *(undefined4 *)(bfMenu + 0xf0) = 3;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 6;
  return;
}



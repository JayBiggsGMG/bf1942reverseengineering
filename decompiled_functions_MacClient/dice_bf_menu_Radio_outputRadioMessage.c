/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::outputRadioMessage
 * Entry: 0043b884
 * Naming: semantic
 */


/* dice::bf::menu::Radio::outputRadioMessage(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::menu::Radio::outputRadioMessage(Radio *this,BFPlayer *param_1,int param_2)

{
  BFPlayer *pBVar1;
  int iVar2;
  char cVar5;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_r29;
  Radio *pRStack00000018;
  wstring awStack_3a4 [12];
  wstring awStack_398 [12];
  wstring awStack_38c [12];
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  wstring awStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  wstring awStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  wstring awStack_308 [12];
  wstring awStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  wstring awStack_2cc [12];
  wstring awStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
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
  wstring awStack_8c [12];
  wstring awStack_80 [12];
  wstring awStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  pRStack00000018 = this;
  pBVar1 = (BFPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x20))
                     (ref2::world::playerManager,&DAT_00a5b8a4);
  if ((((param_1 != (BFPlayer *)0x0) && (param_1[0x89] != (BFPlayer)0x0)) &&
      (*(int *)(pRStack00000018 + 0x14) != -1)) &&
     ((pBVar1 != (BFPlayer *)0x0 && (pBVar1[0x89] != (BFPlayer)0x0)))) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    cVar5 = BfMenu::isInIgnoreList(bfMenu,iVar2);
    if (cVar5 == '\0') {
      std::string::string(asStack_368,"TEAM_CHAT_AXIS");
      ref2::Locale::getWideLocale(asStack_35c);
      std::operator+((wchar_t *)awStack_350,(wstring *)&DAT_007e5398);
      std::operator+(awStack_3a4,(wchar_t *)awStack_350);
      std::wstring::~wstring(awStack_350);
      std::wstring::~wstring((wstring *)asStack_35c);
      std::string::~string(asStack_368);
      std::string::string(asStack_344,"TEAM_CHAT_ALLIES");
      ref2::Locale::getWideLocale(asStack_338);
      std::operator+((wchar_t *)awStack_32c,(wstring *)&DAT_007e5398);
      std::operator+(awStack_398,(wchar_t *)awStack_32c);
      std::wstring::~wstring(awStack_32c);
      std::wstring::~wstring((wstring *)asStack_338);
      std::string::~string(asStack_344);
      (**(code **)(*(int *)param_1 + 0x1c))(param_1);
      BfMenu::stringToWideString(asStack_320);
      std::operator+(awStack_38c,(wchar_t *)asStack_320);
      std::wstring::~wstring((wstring *)asStack_320);
      if ((param_2 < 0x16) || (0x1c < param_2)) {
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x30))();
        local_380 = *puVar3;
        local_37c = puVar3[1];
        local_378 = puVar3[2];
      }
      else {
        piVar4 = *(int **)(*(int *)(bfMenu + 0x4bc) + (param_2 + -0x16) * 4);
        if (piVar4 != (int *)0x0) {
          puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x30))(piVar4);
          local_380 = *puVar3;
          local_37c = puVar3[1];
          local_378 = puVar3[2];
          if (piVar4[0x5f] == *(int *)(param_1 + 0x8c)) {
            unaff_r29 = 0x16;
            ref2::Locale::getWideLocale(asStack_314);
            std::operator+((wchar_t *)awStack_308,(wstring *)&DAT_007e5398);
            std::operator+(awStack_2fc,(wchar_t *)awStack_308);
            std::wstring::append(awStack_38c);
            std::wstring::~wstring(awStack_2fc);
            std::wstring::~wstring(awStack_308);
            std::wstring::~wstring((wstring *)asStack_314);
            std::string::string(asStack_2f0,"RADIO_DEFEND");
            ref2::Locale::getWideLocale(asStack_2e4);
            std::wstring::append(awStack_38c);
            std::wstring::~wstring((wstring *)asStack_2e4);
            std::string::~string(asStack_2f0);
          }
          else {
            unaff_r29 = 0x15;
            ref2::Locale::getWideLocale(asStack_2d8);
            std::operator+((wchar_t *)awStack_2cc,(wstring *)&DAT_007e5398);
            std::operator+(awStack_2c0,(wchar_t *)awStack_2cc);
            std::wstring::append(awStack_38c);
            std::wstring::~wstring(awStack_2c0);
            std::wstring::~wstring(awStack_2cc);
            std::wstring::~wstring((wstring *)asStack_2d8);
            std::string::string(asStack_2b4,"RADIO_ATTACK");
            ref2::Locale::getWideLocale(asStack_2a8);
            std::wstring::append(awStack_38c);
            std::wstring::~wstring((wstring *)asStack_2a8);
            std::string::~string(asStack_2b4);
          }
        }
      }
      BfMenu::getCoordinate(asStack_68,bfMenu,local_380,local_37c,local_378);
      std::operator+((char *)asStack_29c,(string *)"[");
      std::operator+(asStack_374,(char *)asStack_29c);
      std::string::~string(asStack_29c);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      switch(param_2) {
      case 1:
        unaff_r29 = 0;
        std::string::string(asStack_290,"RADIO_ROGER");
        ref2::Locale::getWideLocale(asStack_284);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_284);
        std::string::~string(asStack_290);
        break;
      case 2:
        unaff_r29 = 1;
        std::string::string(asStack_278,"RADIO_NEGATIVE");
        ref2::Locale::getWideLocale(asStack_26c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_26c);
        std::string::~string(asStack_278);
        break;
      case 8:
        unaff_r29 = 6;
        std::string::string(asStack_260,"RADIO_PICKUP");
        ref2::Locale::getWideLocale(asStack_254);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_254);
        std::string::~string(asStack_260);
        break;
      case 9:
        unaff_r29 = 7;
        std::string::string(asStack_248,"RADIO_REINFORCEMENT");
        ref2::Locale::getWideLocale(asStack_23c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_23c);
        std::string::~string(asStack_248);
        break;
      case 10:
        unaff_r29 = 8;
        std::string::string(asStack_230,"RADIO_ANTITANK_SUPPORT");
        ref2::Locale::getWideLocale(asStack_224);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_224);
        std::string::~string(asStack_230);
        break;
      case 0xb:
        unaff_r29 = 9;
        std::string::string(asStack_218,"RADIO_NAVAL_SUPPORT");
        ref2::Locale::getWideLocale(asStack_20c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_20c);
        std::string::~string(asStack_218);
        break;
      case 0xc:
        unaff_r29 = 10;
        std::string::string(asStack_200,"RADIO_AIR_SUPPORT");
        ref2::Locale::getWideLocale(asStack_1f4);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_1f4);
        std::string::~string(asStack_200);
        break;
      case 0xd:
        unaff_r29 = 0xb;
        std::string::string(asStack_1e8,"RADIO_ARTILLERY_READY");
        ref2::Locale::getWideLocale(asStack_1dc);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_1dc);
        std::string::~string(asStack_1e8);
        break;
      case 0xe:
        unaff_r29 = 0xd;
        std::string::string(asStack_1d0,"RADIO_APC_SUPPORT");
        ref2::Locale::getWideLocale(asStack_1c4);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_1c4);
        std::string::~string(asStack_1d0);
        break;
      case 0xf:
        unaff_r29 = 0xe;
        std::string::string(asStack_1b8,"RADIO_ARMOR_SPOTTED");
        ref2::Locale::getWideLocale(asStack_1ac);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_1ac);
        std::string::~string(asStack_1b8);
        break;
      case 0x10:
        unaff_r29 = 0xf;
        std::string::string(asStack_1a0,"RADIO_INFANTRY_SPOTTED");
        ref2::Locale::getWideLocale(asStack_194);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_194);
        std::string::~string(asStack_1a0);
        break;
      case 0x11:
        unaff_r29 = 0x10;
        std::string::string(asStack_188,"RADIO_UNIT_SPOTTED");
        ref2::Locale::getWideLocale(asStack_17c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_17c);
        std::string::~string(asStack_188);
        break;
      case 0x12:
        unaff_r29 = 0x11;
        std::string::string(asStack_170,"RADIO_SHIP_SPOTTED");
        ref2::Locale::getWideLocale(asStack_164);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_164);
        std::string::~string(asStack_170);
        break;
      case 0x13:
        unaff_r29 = 0x12;
        std::string::string(asStack_158,"RADIO_SUBMARINE_SPOTTED");
        ref2::Locale::getWideLocale(asStack_14c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_14c);
        std::string::~string(asStack_158);
        break;
      case 0x14:
        unaff_r29 = 0x13;
        std::string::string(asStack_140,"RADIO_AIRPLANE_SPOTTED");
        ref2::Locale::getWideLocale(asStack_134);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_134);
        std::string::~string(asStack_140);
        break;
      case 0x15:
        unaff_r29 = 0x14;
        std::string::string(asStack_128,"RADIO_SCOUT_SPOTTED");
        ref2::Locale::getWideLocale(asStack_11c);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_11c);
        std::string::~string(asStack_128);
        break;
      case 0x37:
        unaff_r29 = 2;
        std::string::string(asStack_110,"RADIO_LOCAL_GO_FOR_ENEMY_FLAG");
        ref2::Locale::getWideLocale(asStack_104);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_104);
        std::string::~string(asStack_110);
        break;
      case 0x38:
        unaff_r29 = 3;
        std::string::string(asStack_f8,"RADIO_LOCAL_PROTECT_FLAG");
        ref2::Locale::getWideLocale(asStack_ec);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_ec);
        std::string::~string(asStack_f8);
        break;
      case 0x39:
        unaff_r29 = 5;
        std::string::string(asStack_e0,"RADIO_LOCAL_GET_FLAG_BACK");
        ref2::Locale::getWideLocale(asStack_d4);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_d4);
        std::string::~string(asStack_e0);
        break;
      case 0x3a:
        unaff_r29 = 4;
        std::string::string(asStack_c8,"RADIO_LOCAL_PROTECT_FLAGCARRIER");
        ref2::Locale::getWideLocale(asStack_bc);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_bc);
        std::string::~string(asStack_c8);
        break;
      case 0x3b:
        unaff_r29 = 0xc;
        std::string::string(asStack_b0,"RADIO_ARTILLERY_SUPPORT");
        ref2::Locale::getWideLocale(asStack_a4);
        std::wstring::append(awStack_38c);
        std::wstring::~wstring((wstring *)asStack_a4);
        std::string::~string(asStack_b0);
      }
      BfMenu::stringToWideString(asStack_98);
      std::operator+(awStack_8c,asStack_98,awStack_38c);
      std::operator+(awStack_80,(wchar_t *)awStack_8c);
      std::wstring::assign(awStack_38c,awStack_80);
      std::wstring::~wstring(awStack_80);
      std::wstring::~wstring(awStack_8c);
      std::wstring::~wstring((wstring *)asStack_98);
      cVar5 = BfMenu::getIgnoreRadioText(bfMenu);
      if (cVar5 == '\0') {
        std::wstring::wstring(awStack_74,awStack_38c);
        BfMenu::outputRadioMessage(bfMenu,awStack_74,param_1,*(undefined4 *)(param_1 + 0x8c));
        std::wstring::~wstring(awStack_74);
      }
      if (param_1 != pBVar1) {
        iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        MenuMapNode::addPlayerToFlashList
                  (*(MenuMapNode **)(bfMenu + 0x4d0),iVar2,*(float *)(bfMenu + 0x5d4));
      }
      cVar5 = BfMenu::getIgnoreRadioAudio(bfMenu);
      if (cVar5 == '\0') {
        BfMenu::playRadio(bfMenu,unaff_r29);
      }
      std::string::~string(asStack_374);
      std::wstring::~wstring(awStack_38c);
      std::wstring::~wstring(awStack_398);
      std::wstring::~wstring(awStack_3a4);
    }
  }
  return;
}



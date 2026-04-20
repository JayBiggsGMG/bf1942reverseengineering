/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::outputLocalMessage
 * Entry: 0043c3d4
 * Naming: semantic
 */


/* dice::bf::menu::Radio::outputLocalMessage(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::menu::Radio::outputLocalMessage(Radio *this,BFPlayer *param_1,int param_2)

{
  BFSoldier *pBVar1;
  BFSoldier *pBVar9;
  BFPlayer *pBVar2;
  int iVar3;
  char cVar7;
  string *psVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar8;
  Radio *pRStack00000018;
  int iStack00000020;
  string asStack_2a0 [12];
  string asStack_294 [12];
  menu amStack_288 [12];
  string asStack_27c [12];
  string asStack_270 [12];
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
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
  wstring awStack_60 [12];
  string asStack_54 [84];
  
  pRStack00000018 = this;
  iStack00000020 = param_2;
  pBVar2 = (BFPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x20))
                     (ref2::world::playerManager,&DAT_00a5c3f4);
  if ((((param_1 != (BFPlayer *)0x0) && (param_1[0x89] != (BFPlayer)0x0)) &&
      (*(int *)(pRStack00000018 + 0x14) != -1)) &&
     ((pBVar2 != (BFPlayer *)0x0 && (pBVar2[0x89] != (BFPlayer)0x0)))) {
    iVar3 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    cVar7 = BfMenu::isInIgnoreList(bfMenu,iVar3);
    if (cVar7 == '\0') {
      psVar4 = (string *)(**(code **)(*game + 0x60))();
      std::string::string(asStack_2a0,psVar4);
      pcVar5 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
      std::operator+(asStack_27c,pcVar5);
      BfMenu::stringToWideString(asStack_294);
      std::string::~string(asStack_27c);
      switch(iStack00000020) {
      case 0x1d:
        uVar8 = 0;
        std::string::string(asStack_270,"RADIO_LOCAL_DEFENDING");
        ref2::Locale::getWideLocale(asStack_264);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_264);
        std::string::~string(asStack_270);
        iVar3 = -1;
        break;
      case 0x1e:
        uVar8 = 1;
        std::string::string(asStack_258,"RADIO_LOCAL_ATTACKING");
        ref2::Locale::getWideLocale(asStack_24c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_24c);
        std::string::~string(asStack_258);
        iVar3 = -1;
        break;
      case 0x1f:
        uVar8 = 3;
        std::string::string(asStack_240,"RADIO_LOCAL_ROGER");
        ref2::Locale::getWideLocale(asStack_234);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_234);
        std::string::~string(asStack_240);
        iVar3 = 5;
        break;
      case 0x20:
        uVar8 = 2;
        std::string::string(asStack_228,"RADIO_LOCAL_NEGATIVE");
        ref2::Locale::getWideLocale(asStack_21c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_21c);
        std::string::~string(asStack_228);
        iVar3 = 6;
        break;
      default:
        std::wstring::~wstring((wstring *)asStack_294);
        std::string::~string(asStack_2a0);
        return;
      case 0x24:
        uVar8 = 4;
        std::string::string(asStack_210,"RADIO_LOCAL_WAIT");
        ref2::Locale::getWideLocale(asStack_204);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_204);
        std::string::~string(asStack_210);
        iVar3 = 0;
        break;
      case 0x25:
        uVar8 = 0x13;
        std::string::string(asStack_1f8,"RADIO_LOCAL_FIRE");
        ref2::Locale::getWideLocale(asStack_1ec);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_1ec);
        std::string::~string(asStack_1f8);
        iVar3 = -1;
        break;
      case 0x26:
        uVar8 = 0x12;
        std::string::string(asStack_1e0,"RADIO_LOCAL_HOLD_FIRE");
        ref2::Locale::getWideLocale(asStack_1d4);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_1d4);
        std::string::~string(asStack_1e0);
        iVar3 = 0;
        break;
      case 0x27:
        uVar8 = 9;
        std::string::string(asStack_1c8,"RADIO_LOCAL_FIRE_IN_HOLE");
        ref2::Locale::getWideLocale(asStack_1bc);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_1bc);
        std::string::~string(asStack_1c8);
        iVar3 = 3;
        break;
      case 0x28:
        uVar8 = 0x14;
        std::string::string(asStack_1b0,"RADIO_LOCAL_MEDIC");
        ref2::Locale::getWideLocale(asStack_1a4);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_1a4);
        std::string::~string(asStack_1b0);
        iVar3 = 2;
        if ((((pBVar2 != (BFPlayer *)0x0) && (pBVar2 != param_1)) && (*(int *)(pBVar2 + 0x78) != 0))
           && ((iVar6 = (**(code **)(**(int **)(*(int *)(pBVar2 + 0x78) + 0x4c) + 0xc))(),
               iVar6 == 0x9493 && (*(int *)(*(int *)(hudManager + 0x30) + 0x58) == 3)))) {
          BFPlayer::setCallForMedic(param_1,1);
        }
        break;
      case 0x29:
        uVar8 = 10;
        std::string::string(asStack_180,"RADIO_LOCAL_TAKE_COVER");
        ref2::Locale::getWideLocale(asStack_174);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_174);
        std::string::~string(asStack_180);
        iVar3 = -1;
        break;
      case 0x2a:
        uVar8 = 0xc;
        std::string::string(asStack_150,"RADIO_LOCAL_BAIL_OUT");
        ref2::Locale::getWideLocale(asStack_144);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_144);
        std::string::~string(asStack_150);
        iVar3 = -1;
        break;
      case 0x2b:
        uVar8 = 0xe;
        std::string::string(asStack_120,"RADIO_LOCAL_COVER_ME");
        ref2::Locale::getWideLocale(asStack_114);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_114);
        std::string::~string(asStack_120);
        iVar3 = -1;
        break;
      case 0x2c:
        uVar8 = 0xf;
        std::string::string(asStack_108,"RADIO_LOCAL_HOLD_POSITION");
        ref2::Locale::getWideLocale(asStack_fc);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_fc);
        std::string::~string(asStack_108);
        iVar3 = 4;
        break;
      case 0x2d:
        uVar8 = 0x10;
        std::string::string(asStack_f0,"RADIO_LOCAL_GO_FOR_ENEMY_FLAG");
        ref2::Locale::getWideLocale(asStack_e4);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_e4);
        std::string::~string(asStack_f0);
        iVar3 = -1;
        break;
      case 0x2e:
        uVar8 = 0x11;
        std::string::string(asStack_d8,"RADIO_LOCAL_FALL_BACK");
        ref2::Locale::getWideLocale(asStack_cc);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_cc);
        std::string::~string(asStack_d8);
        iVar3 = -1;
        break;
      case 0x2f:
        uVar8 = 7;
        std::string::string(asStack_c0,"RADIO_LOCAL_STICK_TOGETHER");
        ref2::Locale::getWideLocale(asStack_b4);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_b4);
        std::string::~string(asStack_c0);
        iVar3 = -1;
        break;
      case 0x30:
        uVar8 = 6;
        std::string::string(asStack_90,"RADIO_LOCAL_FOLLOW_ME");
        ref2::Locale::getWideLocale(asStack_84);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_84);
        std::string::~string(asStack_90);
        iVar3 = 1;
        break;
      case 0x31:
        uVar8 = 5;
        std::string::string(asStack_78,"RADIO_LOCAL_GO");
        ref2::Locale::getWideLocale(asStack_6c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_6c);
        std::string::~string(asStack_78);
        iVar3 = -1;
        break;
      case 0x33:
        uVar8 = 8;
        std::string::string(asStack_a8,"RADIO_LOCAL_GET_IN");
        ref2::Locale::getWideLocale(asStack_9c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_9c);
        std::string::~string(asStack_a8);
        iVar3 = -1;
        break;
      case 0x34:
        uVar8 = 0xb;
        std::string::string(asStack_168,"RADIO_LOCAL_CHECK_YOUR_SIX");
        ref2::Locale::getWideLocale(asStack_15c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_15c);
        std::string::~string(asStack_168);
        iVar3 = -1;
        break;
      case 0x35:
        uVar8 = 0xd;
        std::string::string(asStack_138,"RADIO_LOCAL_ABANDON_SHIP");
        ref2::Locale::getWideLocale(asStack_12c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_12c);
        std::string::~string(asStack_138);
        iVar3 = -1;
        break;
      case 0x36:
        uVar8 = 0x15;
        std::string::string(asStack_198,"RADIO_LOCAL_NEED_REPAIRS");
        ref2::Locale::getWideLocale(asStack_18c);
        std::wstring::append((wstring *)asStack_294);
        std::wstring::~wstring((wstring *)asStack_18c);
        std::string::~string(asStack_198);
        iVar3 = -1;
        if (((pBVar2 != (BFPlayer *)0x0) && (pBVar2 != param_1)) &&
           ((*(int *)(pBVar2 + 0x78) != 0 &&
            ((iVar6 = (**(code **)(**(int **)(*(int *)(pBVar2 + 0x78) + 0x4c) + 0xc))(),
             iVar6 == 0x9493 && (*(int *)(*(int *)(hudManager + 0x30) + 0x58) == 4)))))) {
          BFPlayer::setCallForEngineer(param_1,1);
        }
      }
      if ((*(int *)(param_1 + 0x8c) == *(int *)(pBVar2 + 0x8c)) &&
         (cVar7 = BfMenu::getIgnoreRadioText(bfMenu), cVar7 == '\0')) {
        std::wstring::wstring(awStack_60,(wstring *)asStack_294);
        BfMenu::outputRadioMessage(bfMenu,awStack_60,param_1);
        std::wstring::~wstring(awStack_60);
      }
      if (param_1 != pBVar2) {
        iVar6 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        MenuMapNode::addPlayerToFlashList
                  (*(MenuMapNode **)(bfMenu + 0x4d0),iVar6,*(float *)(bfMenu + 0x5d4));
      }
      _pBVar9 = (BFSoldier *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      pBVar1 = *(BFSoldier **)(param_1 + 0x78);
      if (((ulonglong)_pBVar9 & 0xffffffff) == ZEXT48(pBVar1)) {
        cVar7 = BfMenu::getIgnoreRadioAudio(bfMenu);
        if (cVar7 == '\0') {
          ref2::world::BFSoldier::playVoice(_pBVar9,uVar8);
        }
        std::string::string(asStack_54,asStack_2a0);
        getLipSync(amStack_288,asStack_54,iStack00000020);
        std::string::~string(asStack_54);
        ref2::world::BFSoldier::speakLine(SUB84(_pBVar9,0),iVar3,(string *)amStack_288);
        std::string::~string((string *)amStack_288);
      }
      else {
        cVar7 = BfMenu::getIgnoreRadioAudio(bfMenu);
        if (cVar7 == '\0') {
          ref2::world::BFSoldier::playVoice(pBVar1,uVar8);
        }
      }
      std::wstring::~wstring((wstring *)asStack_294);
      std::string::~string(asStack_2a0);
    }
  }
  return;
}



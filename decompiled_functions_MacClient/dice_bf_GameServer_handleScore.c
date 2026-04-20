/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleScore
 * Entry: 003f0660
 * Naming: semantic
 */


/* dice::bf::GameServer::handleScore(dice::bf::BFPlayer*, dice::ref2::world::ScoreMsg,
   dice::bf::BFPlayer*, int, int) */

void __thiscall
dice::bf::GameServer::handleScore
          (GameServer *this,IPlayer *param_1,int param_3,IPlayer *param_4,undefined8 param_5,
          undefined4 param_6)

{
  EventLogger *this_00;
  int iVar2;
  int *piVar3;
  undefined8 uVar1;
  string *psVar4;
  IPlayer *pIVar5;
  char cVar7;
  char *pcVar6;
  undefined1 auStack_290 [4];
  int local_28c;
  undefined1 auStack_288 [4];
  int local_284;
  undefined1 auStack_280 [4];
  int local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  string asStack_26c [12];
  wstring awStack_260 [12];
  string asStack_254 [12];
  wstring awStack_248 [12];
  string asStack_23c [12];
  wstring awStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  wstring awStack_1c4 [12];
  string asStack_1b8 [12];
  wstring awStack_1ac [12];
  wstring awStack_1a0 [12];
  string asStack_194 [12];
  wstring awStack_188 [12];
  wstring awStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  wstring awStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  wstring awStack_110 [12];
  wstring awStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  wstring awStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  wstring awStack_a4 [12];
  wstring awStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  undefined **local_68 [2];
  undefined4 local_60;
  int local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined4 local_56;
  undefined4 local_52;
  
  this_00 = *(EventLogger **)(setup + 0x624);
  if ((this_00 != (EventLogger *)0x0) && (iVar2 = (**(code **)(*(int *)this + 0x74))(), iVar2 == 1))
  {
    std::string::string(asStack_218,"scoreEvent");
    EventLogger::beginEvent(this_00,asStack_218,param_1);
    std::string::~string(asStack_218);
    local_278 = 0;
    local_274 = 0;
    local_270 = 0;
    switch(param_3) {
    case 0:
      std::string::assign((string *)&local_278,"FlagCapture");
      break;
    case 1:
      std::string::assign((string *)&local_278,"Attack");
      break;
    case 2:
      std::string::assign((string *)&local_278,"Defence");
      break;
    case 3:
      std::string::assign((string *)&local_278,"Kill");
      break;
    case 4:
      std::string::assign((string *)&local_278,"Death");
      break;
    case 5:
      std::string::assign((string *)&local_278,"DeathNoMsg");
      break;
    case 6:
      std::string::assign((string *)&local_278,"TK");
      break;
    case 7:
      std::string::assign((string *)&local_278,"Spawned");
      break;
    case 8:
      std::string::assign((string *)&local_278,"Objective");
      break;
    case 9:
      std::string::assign((string *)&local_278,"ObjectiveTK");
      break;
    default:
      std::string::assign((string *)&local_278,"(unknown)");
    }
    std::string::string(asStack_20c,"score_type");
    __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_20c,&local_278);
    std::string::~string(asStack_20c);
    if (param_4 != (IPlayer *)0x0) {
      std::string::string(asStack_200,"victim_id");
      iVar2 = (**(code **)(*(int *)param_4 + 0x48))(param_4);
      EventLogger::addEventParam(this_00,asStack_200,iVar2);
      std::string::~string(asStack_200);
    }
    piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                              (ref2::world::objectTemplateManager,param_5);
    if (piVar3 == (int *)0x0) {
      std::string::string(asStack_1e8,"weapon");
      std::string::string(asStack_1dc,"(none)");
      __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_1e8,asStack_1dc);
      std::string::~string(asStack_1dc);
      std::string::~string(asStack_1e8);
    }
    else {
      std::string::string(asStack_1f4,"weapon");
      uVar1 = (**(code **)(*piVar3 + 0x14))(piVar3);
      __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_1f4,uVar1);
      std::string::~string(asStack_1f4);
    }
    EventLogger::endEvent(this_00);
    std::string::~string((string *)&local_278);
  }
  local_60 = 0;
  local_68[0] = &PTR_getType_0092a834;
  local_5c = param_3;
  local_58 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  (**(code **)(*ref2::world::scoreManager + 0xc))(ref2::world::scoreManager,param_1,param_3);
  if (param_1 != param_4) {
    if ((param_3 == 3) || (param_3 == 6)) {
      if (param_4 != (IPlayer *)0x0) {
        local_57 = (**(code **)(*(int *)param_4 + 0x48))(param_4);
      }
      local_56 = (undefined4)param_5;
      local_52 = param_6;
    }
    else if ((param_3 == 2) && (param_4 != (IPlayer *)0x0)) {
      local_57 = (**(code **)(*(int *)param_4 + 0x48))(param_4);
    }
    (**(code **)(*(int *)this + 0x210))(this,local_68,1);
    if (bfMenu != (BfMenu *)0x0) {
      if (param_3 == 3) {
        std::string::string(asStack_26c,"DEFAULT_KILL_TEXT");
        piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                  (ref2::world::objectTemplateManager,local_56);
        if (piVar3 != (int *)0x0) {
          psVar4 = (string *)(**(code **)(*piVar3 + 0x14))();
          std::string::assign(asStack_26c,psVar4);
        }
        (**(code **)(*(int *)param_1 + 0x1c))(param_1);
        BfMenu::stringToWideString(asStack_1d0);
        std::operator+(awStack_1c4,(wchar_t *)asStack_1d0);
        ref2::Locale::getWideLocale(asStack_1b8);
        std::operator+(awStack_1ac,awStack_1c4,asStack_1b8);
        std::operator+(awStack_1a0,(wchar_t *)awStack_1ac);
        (**(code **)(*(int *)param_4 + 0x1c))(param_4);
        BfMenu::stringToWideString(asStack_194);
        std::operator+(awStack_260,awStack_1a0,asStack_194);
        std::wstring::~wstring((wstring *)asStack_194);
        std::wstring::~wstring(awStack_1a0);
        std::wstring::~wstring(awStack_1ac);
        std::wstring::~wstring((wstring *)asStack_1b8);
        std::wstring::~wstring(awStack_1c4);
        std::wstring::~wstring((wstring *)asStack_1d0);
        std::wstring::wstring(awStack_188,awStack_260);
        BfMenu::outputKillMessage(bfMenu,awStack_188,param_1,*(undefined4 *)(param_1 + 0x8c));
        std::wstring::~wstring(awStack_188);
        pIVar5 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        if (param_4 == pIVar5) {
          std::wstring::wstring(awStack_17c,awStack_260);
          BfMenu::outputLocalKillMessage(bfMenu,awStack_17c);
          std::wstring::~wstring(awStack_17c);
        }
        cVar7 = ref2::io::ConsoleInfoServer::isActive((ConsoleInfoServer *)(setup + 0x278));
        if (cVar7 != '\0') {
          pcVar6 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
          std::operator+(asStack_170,pcVar6);
          ref2::Locale::getAnsiLocale(asStack_164);
          std::operator+(asStack_158,asStack_170,asStack_164);
          std::operator+(asStack_14c,(char *)asStack_158);
          uVar1 = (**(code **)(*(int *)param_4 + 0x1c))(param_4);
          std::operator+(asStack_254,asStack_14c,uVar1);
          std::string::~string(asStack_14c);
          std::string::~string(asStack_158);
          std::string::~string(asStack_164);
          std::string::~string(asStack_170);
          local_28c = setup + 0x298;
          __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                    (auStack_290,setup + 0x294,&local_28c,asStack_254);
          std::string::~string(asStack_254);
        }
        std::wstring::~wstring(awStack_260);
        std::string::~string(asStack_26c);
      }
      else if (param_3 == 6) {
        if (param_1 != param_4) {
          (**(code **)(*(int *)param_1 + 0x1c))(param_1);
          BfMenu::stringToWideString(asStack_140);
          std::operator+(awStack_134,(wchar_t *)asStack_140);
          std::string::string(asStack_128,"TEAM_KILL");
          ref2::Locale::getWideLocale(asStack_11c);
          std::operator+(awStack_248,awStack_134,asStack_11c);
          std::wstring::~wstring((wstring *)asStack_11c);
          std::string::~string(asStack_128);
          std::wstring::~wstring(awStack_134);
          std::wstring::~wstring((wstring *)asStack_140);
          std::wstring::wstring(awStack_110,awStack_248);
          BfMenu::outputKillMessage(bfMenu,awStack_110,param_1,0);
          std::wstring::~wstring(awStack_110);
          pIVar5 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
          if (param_4 == pIVar5) {
            std::wstring::wstring(awStack_104,awStack_248);
            BfMenu::outputLocalKillMessage(bfMenu,awStack_104);
            std::wstring::~wstring(awStack_104);
          }
          cVar7 = ref2::io::ConsoleInfoServer::isActive((ConsoleInfoServer *)(setup + 0x278));
          if (cVar7 != '\0') {
            pcVar6 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
            std::operator+(asStack_f8,pcVar6);
            std::string::string(asStack_ec,"TEAM_KILL");
            ref2::Locale::getAnsiLocale(asStack_e0);
            std::operator+(asStack_23c,asStack_f8,asStack_e0);
            std::string::~string(asStack_e0);
            std::string::~string(asStack_ec);
            std::string::~string(asStack_f8);
            local_284 = setup + 0x298;
            __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                      (auStack_288,setup + 0x294,&local_284,asStack_23c);
            std::string::~string(asStack_23c);
          }
          std::wstring::~wstring(awStack_248);
        }
      }
      else if (param_3 == 0) {
        if (*(int *)(param_1 + 0x8c) == 1) {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),2,param_1);
        }
        else {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),3,param_1);
        }
      }
      else if (param_3 == 2) {
        if (*(int *)(param_1 + 0x8c) == 1) {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),4,param_1);
        }
        else {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),5,param_1);
        }
      }
      else if (param_3 == 4) {
        (**(code **)(*(int *)param_1 + 0x1c))(param_1);
        BfMenu::stringToWideString(asStack_d4);
        std::operator+(awStack_c8,(wchar_t *)asStack_d4);
        std::string::string(asStack_bc,"DEATH");
        ref2::Locale::getWideLocale(asStack_b0);
        std::operator+(awStack_230,awStack_c8,asStack_b0);
        std::wstring::~wstring((wstring *)asStack_b0);
        std::string::~string(asStack_bc);
        std::wstring::~wstring(awStack_c8);
        std::wstring::~wstring((wstring *)asStack_d4);
        std::wstring::wstring(awStack_a4,awStack_230);
        BfMenu::outputKillMessage(bfMenu,awStack_a4,param_1,0);
        std::wstring::~wstring(awStack_a4);
        pIVar5 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        if (param_1 == pIVar5) {
          std::wstring::wstring(awStack_98,awStack_230);
          BfMenu::outputLocalKillMessage(bfMenu,awStack_98);
          std::wstring::~wstring(awStack_98);
        }
        cVar7 = ref2::io::ConsoleInfoServer::isActive((ConsoleInfoServer *)(setup + 0x278));
        if (cVar7 != '\0') {
          pcVar6 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
          std::operator+(asStack_8c,pcVar6);
          std::string::string(asStack_80,"DEATH");
          ref2::Locale::getAnsiLocale(asStack_74);
          std::operator+(asStack_224,asStack_8c,asStack_74);
          std::string::~string(asStack_74);
          std::string::~string(asStack_80);
          std::string::~string(asStack_8c);
          local_27c = setup + 0x298;
          __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                    (auStack_280,setup + 0x294,&local_27c,asStack_224);
          std::string::~string(asStack_224);
        }
        std::wstring::~wstring(awStack_230);
      }
    }
    if ((*(int *)(this + 0x10) == 1) && (*(int *)(this + 0x1f8) != 0)) {
      iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
      if (*(uint *)(iVar2 + 8) < *(uint *)(this + 0x1f8)) {
        iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        if (*(uint *)(this + 0x1f8) <= *(uint *)(iVar2 + 8)) {
          (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,2);
          (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
          (**(code **)(*(int *)this + 0x78))(this,2);
        }
      }
      else {
        (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,1);
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
        (**(code **)(*(int *)this + 0x78))(this,2);
      }
    }
    else if ((*(int *)(this + 0x10) == 3) && (*(int *)(this + 0x1f8) != 0)) {
      iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
      if (*(int *)(iVar2 + 0x20) < *(int *)(this + 0x1f8)) {
        iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
        if (*(int *)(this + 0x1f8) <= *(int *)(iVar2 + 0x20)) {
          (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,2);
          (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
          (**(code **)(*(int *)this + 0x78))(this,2);
        }
      }
      else {
        (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,1);
        (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
        (**(code **)(*(int *)this + 0x78))(this,2);
      }
    }
  }
  return;
}



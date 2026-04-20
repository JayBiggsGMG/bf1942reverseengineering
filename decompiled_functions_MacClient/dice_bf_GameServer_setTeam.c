/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTeam
 * Entry: 003e4bf0
 * Naming: semantic
 */


/* dice::bf::GameServer::setTeam(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::GameServer::setTeam(GameServer *this,BFPlayer *param_1,int param_2)

{
  int iVar1;
  EventLogger *this_00;
  int iVar2;
  undefined **local_f0 [2];
  undefined4 local_e8;
  undefined1 local_e4;
  undefined1 local_e3;
  wstring awStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  wstring awStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  wstring awStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  wstring awStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  wstring awStack_44 [68];
  
  if ((param_1 != (BFPlayer *)0x0) && (this[0x2e8] == (GameServer)0x0)) {
    iVar1 = *(int *)(param_1 + 0x8c);
    if ((param_2 == 0) || (this[0x200] != (GameServer)0x0)) {
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x60))
                        ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
      BFPlayer::setTeam(param_1,iVar2);
    }
    else {
      BFPlayer::setTeam(param_1,param_2);
    }
    local_e8 = 0;
    local_f0[0] = &PTR_getType_0092a810;
    local_e4 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    local_e3 = (undefined1)*(undefined4 *)(param_1 + 0x8c);
    (**(code **)(*(int *)this + 0x210))(this,local_f0,1);
    this_00 = *(EventLogger **)(setup + 0x624);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string(asStack_d4,"setTeam");
      EventLogger::beginEvent(this_00,asStack_d4,(IPlayer *)param_1);
      std::string::~string(asStack_d4);
      std::string::string(asStack_c8,"team");
      EventLogger::addEventParam(this_00,asStack_c8,param_2);
      std::string::~string(asStack_c8);
      EventLogger::endEvent(this_00);
    }
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if (iVar2 != 0) {
      (**(code **)(*(int *)param_1 + 0x1c))(param_1);
      BfMenu::stringToWideString(asStack_bc);
      std::operator+(awStack_b0,(wchar_t *)asStack_bc);
      std::string::string(asStack_a4,"JOINED_THE");
      ref2::Locale::getWideLocale(asStack_98);
      std::operator+(awStack_8c,awStack_b0,asStack_98);
      std::operator+(awStack_e0,(wchar_t *)awStack_8c);
      std::wstring::~wstring(awStack_8c);
      std::wstring::~wstring((wstring *)asStack_98);
      std::string::~string(asStack_a4);
      std::wstring::~wstring(awStack_b0);
      std::wstring::~wstring((wstring *)asStack_bc);
      if (*(int *)(param_1 + 0x8c) == 2) {
        std::string::string(asStack_80,"ALLIED_TEAM");
        ref2::Locale::getWideLocale(asStack_74);
        std::wstring::append(awStack_e0);
        std::wstring::~wstring((wstring *)asStack_74);
        std::string::~string(asStack_80);
        std::wstring::wstring(awStack_68,awStack_e0);
        BfMenu::outputGameInfoMessage(bfMenu,awStack_68,*(undefined4 *)(param_1 + 0x8c));
        std::wstring::~wstring(awStack_68);
      }
      else if (*(int *)(param_1 + 0x8c) == 1) {
        std::string::string(asStack_5c,"AXIS_TEAM");
        ref2::Locale::getWideLocale(asStack_50);
        std::wstring::append(awStack_e0);
        std::wstring::~wstring((wstring *)asStack_50);
        std::string::~string(asStack_5c);
        std::wstring::wstring(awStack_44,awStack_e0);
        BfMenu::outputGameInfoMessage(bfMenu,awStack_44,*(undefined4 *)(param_1 + 0x8c));
        std::wstring::~wstring(awStack_44);
      }
      std::wstring::~wstring(awStack_e0);
    }
    if ((param_1[0x89] != (BFPlayer)0x0) && (iVar1 != *(int *)(param_1 + 0x8c))) {
      killPlayer(this,param_1,0);
    }
  }
  return;
}



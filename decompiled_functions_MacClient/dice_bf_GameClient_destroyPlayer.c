/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::destroyPlayer
 * Entry: 004094e8
 * Naming: semantic
 */


/* dice::bf::GameClient::destroyPlayer(dice::bf::BFPlayer*) */

undefined8 __thiscall dice::bf::GameClient::destroyPlayer(GameClient *this,BFPlayer *param_1)

{
  int iVar2;
  undefined8 uVar1;
  wstring awStack_70 [12];
  string asStack_64 [12];
  wstring awStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  wstring awStack_34 [12];
  wstring awStack_28 [40];
  
  if (param_1 == (BFPlayer *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    BfMenu::stringToWideString(asStack_64);
    std::operator+(awStack_58,(wchar_t *)asStack_64);
    std::string::string(asStack_4c,"DISCONNECTED");
    ref2::Locale::getWideLocale(asStack_40);
    std::operator+(awStack_70,awStack_58,asStack_40);
    std::wstring::~wstring((wstring *)asStack_40);
    std::string::~string(asStack_4c);
    std::wstring::~wstring(awStack_58);
    std::wstring::~wstring((wstring *)asStack_64);
    BfMenu::wideStringToString(awStack_34);
    InfoBuffer::insertString((longlong)(int)this + 0x15c,awStack_34,1);
    std::string::~string((string *)awStack_34);
    std::wstring::wstring(awStack_28,awStack_70);
    BfMenu::outputGameInfoMessage(bfMenu,awStack_28,0);
    std::wstring::~wstring(awStack_28);
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    BfMenu::userDisconnected(bfMenu,iVar2);
    (**(code **)(*ref2::io::networkManager + 0x24))
              (ref2::io::networkManager,*(undefined2 *)(param_1 + 0xc));
    (**(code **)(*ref2::world::playerManager + 0x10))(ref2::world::playerManager,param_1);
    if (param_1 != (BFPlayer *)0x0) {
      (**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    std::wstring::~wstring(awStack_70);
    uVar1 = 1;
  }
  return uVar1;
}



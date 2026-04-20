/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleChatMessage
 * Entry: 00409e18
 * Naming: semantic
 */


/* dice::bf::GameClient::handleChatMessage(dice::bf::ChatMessage const&) */

void __thiscall dice::bf::GameClient::handleChatMessage(GameClient *this,ChatMessage *param_1)

{
  int *piVar1;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  wstring awStack_f4 [12];
  wstring awStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  wstring awStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  wstring awStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  wstring awStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  wstring awStack_40 [12];
  wstring awStack_34 [52];
  
  piVar1 = (int *)findPlayer(this,(uchar)*(undefined4 *)(param_1 + 0x4c));
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  if (param_1[0x51] == (ChatMessage)0x0) {
    if ((piVar1 == (int *)0x0) || (param_1[0x50] != (ChatMessage)0x0)) {
      std::string::string(asStack_58,(char *)(param_1 + 4));
      BfMenu::stringToWideString(asStack_4c);
      std::wstring::append((wstring *)&local_100);
      std::wstring::~wstring((wstring *)asStack_4c);
      std::string::~string(asStack_58);
      std::wstring::wstring(awStack_40,(wstring *)&local_100);
      BfMenu::outputChatMessage(bfMenu,awStack_40,0,0);
      std::wstring::~wstring(awStack_40);
    }
    else {
      (**(code **)(*piVar1 + 0x1c))();
      BfMenu::stringToWideString(asStack_d0);
      std::wstring::assign((wstring *)&local_100,(wstring *)asStack_d0);
      std::wstring::~wstring((wstring *)asStack_d0);
      if (*(int *)param_1 == 0) {
        std::string::string(asStack_c4,"TEAM_CHAT_AXIS");
        ref2::Locale::getWideLocale(asStack_b8);
        std::operator+((wchar_t *)awStack_ac,(wstring *)&DAT_007e5320);
        std::operator+(awStack_f4,(wchar_t *)awStack_ac);
        std::wstring::~wstring(awStack_ac);
        std::wstring::~wstring((wstring *)asStack_b8);
        std::string::~string(asStack_c4);
        std::string::string(asStack_a0,"TEAM_CHAT_ALLIES");
        ref2::Locale::getWideLocale(asStack_94);
        std::operator+((wchar_t *)awStack_88,(wstring *)&DAT_007e5320);
        std::operator+(awStack_e8,(wchar_t *)awStack_88);
        std::wstring::~wstring(awStack_88);
        std::wstring::~wstring((wstring *)asStack_94);
        std::string::~string(asStack_a0);
        if (piVar1[0x23] == 1) {
          std::wstring::append((wstring *)&local_100);
        }
        else if (piVar1[0x23] == 2) {
          std::wstring::append((wstring *)&local_100);
        }
        std::wstring::~wstring(awStack_e8);
        std::wstring::~wstring(awStack_f4);
      }
      else {
        std::wstring::append((wstring *)&local_100,L"");
      }
      std::string::string(asStack_7c,(char *)(param_1 + 4));
      BfMenu::stringToWideString(asStack_70);
      std::wstring::append((wstring *)&local_100);
      std::wstring::~wstring((wstring *)asStack_70);
      std::string::~string(asStack_7c);
      std::wstring::wstring(awStack_64,(wstring *)&local_100);
      BfMenu::outputChatMessage(bfMenu,awStack_64,piVar1,piVar1[0x23]);
      std::wstring::~wstring(awStack_64);
    }
  }
  else {
    std::string::string(asStack_dc,(char *)(param_1 + 4));
    BfMenu::outputServerMessage(bfMenu,asStack_dc);
    std::string::~string(asStack_dc);
  }
  BfMenu::wideStringToString(awStack_34);
  InfoBuffer::insertString((longlong)(int)this + 0x15c,awStack_34,1);
  std::string::~string((string *)awStack_34);
  std::wstring::~wstring((wstring *)&local_100);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleChatMessage
 * Entry: 003e8194
 * Naming: semantic
 */


/* dice::bf::GameServer::handleChatMessage(dice::bf::ChatMessage const&) */

void __thiscall dice::bf::GameServer::handleChatMessage(GameServer *this,ChatMessage *param_1)

{
  ChatMessage CVar1;
  ChatMessage CVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  ulonglong uVar6;
  int *piVar9;
  longlong lVar7;
  int iVar10;
  int *piVar12;
  int *piVar13;
  undefined8 uVar8;
  ulonglong uVar14;
  GameServer *local_270;
  undefined4 local_26c;
  uint local_268;
  undefined4 local_264;
  wstring awStack_260 [12];
  wstring awStack_254 [12];
  wstring awStack_248 [12];
  wstring awStack_23c [12];
  wstring awStack_230 [12];
  wstring awStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  wstring awStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  wstring awStack_1dc [12];
  string asStack_1d0 [12];
  wstring awStack_1c4 [12];
  wstring awStack_1b8 [12];
  wstring awStack_1ac [12];
  wstring awStack_1a0 [12];
  wstring awStack_194 [12];
  string asStack_188 [12];
  wstring awStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  wstring awStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  wstring awStack_134 [12];
  string asStack_128 [12];
  wstring awStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  wstring awStack_f8 [12];
  string asStack_ec [12];
  wstring awStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  wstring awStack_bc [12];
  string asStack_b0 [12];
  wstring awStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  wstring awStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  wstring awStack_44 [68];
  ClientConnection *pCVar11;
  
  local_26c = 0;
  local_268 = 0;
  local_264 = 0;
  uVar14 = 0xffffffffffffffff;
  uVar4 = (ulonglong)(LZCOUNT(*(undefined4 *)param_1) << 0x20) >> 0x25;
  CVar1 = param_1[0x50];
  CVar2 = param_1[0x51];
  piVar9 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  piVar12 = (int *)0x0;
  if ((CVar1 == (ChatMessage)0x0) && (CVar2 == (ChatMessage)0x0)) {
    if ((*(int *)(param_1 + 0x4c) != -1) && (lVar7 = getClient((int)this), lVar7 != 0)) {
      pCVar11 = (ClientConnection *)lVar7;
      iVar10 = ClientConnection::getPlayer(pCVar11);
      if (iVar10 != 0) {
        piVar12 = (int *)ClientConnection::getPlayer(pCVar11);
        ClientConnection::getPlayer(pCVar11);
        iVar10 = ClientConnection::getPlayer(pCVar11);
        uVar3 = *(uint *)(iVar10 + 0x8c);
        uVar14 = (ulonglong)uVar3;
        if (uVar4 == 0) {
          piVar13 = (int *)ClientConnection::getPlayer(pCVar11);
          uVar8 = (**(code **)(*piVar13 + 0x1c))();
          FUN_003e8980(awStack_194,uVar8);
          std::wstring::assign((wstring *)&local_26c,awStack_194);
          std::wstring::~wstring(awStack_194);
          std::wstring::append((wstring *)&local_26c,L"");
          std::string::string(asStack_188,(char *)(param_1 + 4));
          FUN_003e8980(awStack_17c,asStack_188);
          std::wstring::append((wstring *)&local_26c);
          std::wstring::~wstring(awStack_17c);
          std::string::~string(asStack_188);
        }
        else {
          std::wstring::wstring(awStack_260,L"");
          std::string::string(asStack_218,"TEAM_CHAT_AXIS");
          ref2::Locale::getWideLocale(asStack_20c);
          std::operator+(awStack_200,(wchar_t *)asStack_20c);
          std::wstring::append(awStack_260);
          std::wstring::~wstring(awStack_200);
          std::wstring::~wstring((wstring *)asStack_20c);
          std::string::~string(asStack_218);
          std::wstring::wstring(awStack_254,L"");
          std::string::string(asStack_1f4,"TEAM_CHAT_ALLIES");
          ref2::Locale::getWideLocale(asStack_1e8);
          std::operator+(awStack_1dc,(wchar_t *)asStack_1e8);
          std::wstring::append(awStack_254);
          std::wstring::~wstring(awStack_1dc);
          std::wstring::~wstring((wstring *)asStack_1e8);
          std::string::~string(asStack_1f4);
          piVar13 = (int *)ClientConnection::getPlayer(pCVar11);
          uVar8 = (**(code **)(*piVar13 + 0x1c))();
          FUN_003e8980(awStack_248,uVar8);
          std::string::string(asStack_1d0,(char *)(param_1 + 4));
          FUN_003e8980(awStack_23c,asStack_1d0);
          std::string::~string(asStack_1d0);
          if (uVar3 == 1) {
            std::operator+(awStack_1c4,awStack_248,awStack_260);
            std::operator+(awStack_1b8,awStack_1c4,awStack_23c);
            std::wstring::assign((wstring *)&local_26c,awStack_1b8);
            std::wstring::~wstring(awStack_1b8);
            std::wstring::~wstring(awStack_1c4);
          }
          else {
            std::operator+(awStack_1ac,awStack_248,awStack_254);
            std::operator+(awStack_1a0,awStack_1ac,awStack_23c);
            std::wstring::assign((wstring *)&local_26c,awStack_1a0);
            std::wstring::~wstring(awStack_1a0);
            std::wstring::~wstring(awStack_1ac);
          }
          std::wstring::~wstring(awStack_23c);
          std::wstring::~wstring(awStack_248);
          std::wstring::~wstring(awStack_254);
          std::wstring::~wstring(awStack_260);
        }
      }
    }
    if (((ulonglong)(byte)local_26c._0_1_ << 0x20) >> 0x27 == 0) {
      uVar6 = (ulonglong)(byte)local_26c._0_1_ & 0x7f;
    }
    else {
      uVar6 = (ulonglong)local_268;
    }
    if (((uVar6 == 0) && (piVar9 != (int *)0x0)) &&
       (iVar10 = (**(code **)(*piVar9 + 0x48))(piVar9), *(int *)(param_1 + 0x4c) == iVar10)) {
      uVar3 = piVar9[0x23];
      uVar14 = (ulonglong)uVar3;
      piVar12 = piVar9;
      if (uVar4 == 0) {
        (**(code **)(*piVar9 + 0x1c))(piVar9);
        BfMenu::stringToWideString(asStack_b0);
        std::operator+(awStack_a4,(wchar_t *)asStack_b0);
        std::string::string(asStack_98,(char *)(param_1 + 4));
        BfMenu::stringToWideString(asStack_8c);
        std::operator+(awStack_80,awStack_a4,asStack_8c);
        std::wstring::assign((wstring *)&local_26c,awStack_80);
        std::wstring::~wstring(awStack_80);
        std::wstring::~wstring((wstring *)asStack_8c);
        std::string::~string(asStack_98);
        std::wstring::~wstring(awStack_a4);
        std::wstring::~wstring((wstring *)asStack_b0);
      }
      else {
        std::string::string(asStack_170,"TEAM_CHAT_AXIS");
        ref2::Locale::getWideLocale(asStack_164);
        std::operator+((wchar_t *)awStack_158,(wstring *)&DAT_007e5248);
        std::operator+(awStack_230,(wchar_t *)awStack_158);
        std::wstring::~wstring(awStack_158);
        std::wstring::~wstring((wstring *)asStack_164);
        std::string::~string(asStack_170);
        std::string::string(asStack_14c,"TEAM_CHAT_ALLIES");
        ref2::Locale::getWideLocale(asStack_140);
        std::operator+((wchar_t *)awStack_134,(wstring *)&DAT_007e5248);
        std::operator+(awStack_224,(wchar_t *)awStack_134);
        std::wstring::~wstring(awStack_134);
        std::wstring::~wstring((wstring *)asStack_140);
        std::string::~string(asStack_14c);
        if (uVar3 == 1) {
          (**(code **)(*piVar9 + 0x1c))(piVar9);
          BfMenu::stringToWideString(asStack_128);
          std::operator+(awStack_11c,asStack_128,awStack_230);
          std::string::string(asStack_110,(char *)(param_1 + 4));
          BfMenu::stringToWideString(asStack_104);
          std::operator+(awStack_f8,awStack_11c,asStack_104);
          std::wstring::assign((wstring *)&local_26c,awStack_f8);
          std::wstring::~wstring(awStack_f8);
          std::wstring::~wstring((wstring *)asStack_104);
          std::string::~string(asStack_110);
          std::wstring::~wstring(awStack_11c);
          std::wstring::~wstring((wstring *)asStack_128);
        }
        else {
          (**(code **)(*piVar9 + 0x1c))(piVar9);
          BfMenu::stringToWideString(asStack_ec);
          std::operator+(awStack_e0,asStack_ec,awStack_224);
          std::string::string(asStack_d4,(char *)(param_1 + 4));
          BfMenu::stringToWideString(asStack_c8);
          std::operator+(awStack_bc,awStack_e0,asStack_c8);
          std::wstring::assign((wstring *)&local_26c,awStack_bc);
          std::wstring::~wstring(awStack_bc);
          std::wstring::~wstring((wstring *)asStack_c8);
          std::string::~string(asStack_d4);
          std::wstring::~wstring(awStack_e0);
          std::wstring::~wstring((wstring *)asStack_ec);
        }
        std::wstring::~wstring(awStack_224);
        std::wstring::~wstring(awStack_230);
      }
    }
  }
  local_270 = *(GameServer **)(this + 0x120);
  do {
    if (local_270 == this + 0x11c) {
      bVar5 = false;
      iVar10 = 0;
      if (piVar9 != (int *)0x0) {
        if (*(int *)(param_1 + 0x4c) != -1) {
          iVar10 = piVar9[0x23];
        }
        if (((uVar4 != 0) && ((int)uVar14 == piVar9[0x23])) || (uVar4 == 0)) {
          bVar5 = true;
        }
      }
      if (CVar2 == (ChatMessage)0x0) {
        if (CVar1 == (ChatMessage)0x0) {
          if (bVar5) {
            std::wstring::wstring(awStack_44,(wstring *)&local_26c);
            BfMenu::outputChatMessage(bfMenu,awStack_44,piVar12,uVar14);
            std::wstring::~wstring(awStack_44);
          }
        }
        else {
          std::string::string(asStack_5c,(char *)(param_1 + 4));
          BfMenu::stringToWideString(asStack_50);
          BfMenu::outputChatMessage(bfMenu,asStack_50,0,iVar10);
          std::wstring::~wstring((wstring *)asStack_50);
          std::string::~string(asStack_5c);
        }
      }
      else {
        std::string::string(asStack_68,(char *)(param_1 + 4));
        BfMenu::outputServerMessage(bfMenu,asStack_68);
        std::string::~string(asStack_68);
      }
      std::wstring::~wstring((wstring *)&local_26c);
      return;
    }
    pCVar11 = *(ClientConnection **)(local_270 + 0x10);
    if (pCVar11[8] != (ClientConnection)0x0) {
      if (*(int *)(param_1 + 0x4c) == -1) {
LAB_003e8804:
        if ((uVar4 == 0) ||
           ((iVar10 = ClientConnection::getPlayer(pCVar11), iVar10 != 0 &&
            (iVar10 = ClientConnection::getPlayer(pCVar11), (int)uVar14 == *(int *)(iVar10 + 0x8c)))
           )) {
          std::string::string(asStack_74,(char *)(param_1 + 4));
          StringManager::addStringMsg
                    (*(StringManager **)(pCVar11 + 0x2c),asStack_74,*(undefined4 *)param_1,
                     *(undefined4 *)(param_1 + 0x4c),param_1[0x50],param_1[0x51]);
          std::string::~string(asStack_74);
        }
      }
      else {
        iVar10 = ClientConnection::getPlayer(pCVar11);
        if (iVar10 != 0) {
          piVar13 = (int *)ClientConnection::getPlayer(pCVar11);
          iVar10 = (**(code **)(*piVar13 + 0x48))();
          if (*(int *)(param_1 + 0x4c) != iVar10) goto LAB_003e8804;
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_270);
  } while( true );
}



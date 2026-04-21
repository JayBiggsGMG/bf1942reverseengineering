/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::continueOutputServersToMatchmakingAndListbox
 * Entry: 004bbcac
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::continueOutputServersToMatchmakingAndListbox() */

undefined8 __thiscall
dice::bf::menu::InternetMenu::continueOutputServersToMatchmakingAndListbox(InternetMenu *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *local_304;
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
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
  
  iVar5 = 0;
  for (iVar6 = 0; (*(int *)(this + 0x18c) != *(int *)(this + 0x194) + 4 && (iVar6 < 0x1e));
      iVar6 = iVar6 + 1) {
    iVar3 = *(int *)(*(int *)(this + 0x18c) + 0x1c);
    ref2::formatString((char *)asStack_13c,"\\status\\%s");
    ref2::formatString((char *)asStack_130,"\\mapId\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_130);
    ref2::formatString((char *)asStack_124,"\\gameName\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_124);
    ref2::formatString((char *)asStack_118,"\\version\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_118);
    uVar1 = std::string::compare((string *)(iVar3 + 0xa0),"1");
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 == 0) {
      local_304 = "";
    }
    else {
      local_304 = ",";
    }
    ref2::formatString((char *)asStack_10c,"\\active_mods\\%s",local_304);
    std::string::append(asStack_13c);
    std::string::~string(asStack_10c);
    ref2::formatString((char *)asStack_100,"\\sv_punkbuster\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_100);
    ref2::formatString((char *)asStack_f4,"\\official_stats\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_f4);
    ref2::formatString((char *)asStack_e8,"\\content_check\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_e8);
    ref2::formatString((char *)asStack_dc,"\\dedicated\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_dc);
    ref2::formatString((char *)asStack_d0,"\\password\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_d0);
    ref2::formatString((char *)asStack_c4,"\\maxplayers\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_c4);
    ref2::formatString((char *)asStack_b8,"\\numplayers\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_b8);
    ref2::formatString((char *)asStack_ac,"\\gametype\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_ac);
    ref2::formatString((char *)asStack_a0,"\\mapname\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_a0);
    ref2::formatString((char *)asStack_94,"\\hostport\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_94);
    ref2::formatString((char *)asStack_88,"\\hostname\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_88);
    ref2::formatString((char *)asStack_7c,"\\ping\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_7c);
    ref2::formatString((char *)asStack_70,"\\gameId\\%s");
    std::string::append(asStack_13c);
    std::string::~string(asStack_70);
    if ((longlong)(-(((ulonglong)*(byte *)(iVar3 + 0xdc) << 0x20) >> 0x27) << 0x20) < 0) {
      iVar2 = *(int *)(iVar3 + 0xe4);
    }
    else {
      iVar2 = iVar3 + 0xdd;
    }
    ref2::formatString((char *)asStack_64,"\\reservedslots\\%s",iVar2);
    std::string::append(asStack_13c);
    std::string::~string(asStack_64);
    if ((*(int *)(multiplayerLobby + 4) != 0) && (this[0x16c] == (InternetMenu)0x0)) {
      std::string::string(asStack_58,"gamespy");
      if ((longlong)(-(((ulonglong)*(byte *)(iVar3 + 0x58) << 0x20) >> 0x27) << 0x20) < 0) {
        pcVar4 = *(char **)(iVar3 + 0x60);
      }
      else {
        pcVar4 = (char *)(iVar3 + 0x59);
      }
      uVar1 = *(undefined4 *)(multiplayerLobby + 4);
      iVar2 = _atoi(pcVar4);
      __ZN4dice11matchmaking15JoinMatchmaking9addServerERKSsS4_jjS4_
                (uVar1,asStack_58,iVar3 + 0xc,*(undefined4 *)(iVar3 + 0x24),iVar2,asStack_13c);
      std::string::~string(asStack_58);
    }
    if (this[0x198] != (InternetMenu)0x0) {
      if (this[0x199] == (InternetMenu)0x0) {
        BfMultiplayerLobby::outputServer
                  (multiplayerLobby,0,*(undefined4 *)(*(int *)(this + 0x18c) + 0x1c),0,0);
      }
      else {
        BfMultiplayerLobby::outputServer
                  (multiplayerLobby,0,*(undefined4 *)(*(int *)(this + 0x18c) + 0x1c),1,
                   *(undefined4 *)(*(int *)(*(int *)(this + 0x18c) + 0x1c) + 0x100));
      }
    }
    if ((longlong)(-(((ulonglong)*(byte *)(iVar3 + 0x34) << 0x20) >> 0x27) << 0x20) < 0) {
      pcVar4 = *(char **)(iVar3 + 0x3c);
    }
    else {
      pcVar4 = (char *)(iVar3 + 0x35);
    }
    iVar3 = _atoi(pcVar4);
    iVar5 = iVar5 + iVar3;
    std::string::~string(asStack_13c);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)(this + 0x18c));
  }
  if (*(int *)(this + 0x18c) == *(int *)(this + 0x194) + 4) {
    *(undefined4 *)(this + 400) = 0;
  }
  ServerInfo::updatePlayersAndServerCountIncremental(*(ServerInfo **)(this + 8),iVar6,iVar5);
  return 1;
}



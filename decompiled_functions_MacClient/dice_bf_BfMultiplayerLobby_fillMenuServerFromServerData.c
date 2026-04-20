/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::fillMenuServerFromServerData
 * Entry: 00544504
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::fillMenuServerFromServerData(dice::bf::menu::MenuServer*,
   dice::matchmaking::ServerData*) */

void __thiscall
dice::bf::BfMultiplayerLobby::fillMenuServerFromServerData
          (BfMultiplayerLobby *this,MenuServer *param_1,ServerData *param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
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
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  std::string::string(asStack_194,"mapname");
  matchmaking::ServerData::getStringData(asStack_188,param_2,1,asStack_194);
  std::string::assign((string *)(param_1 + 0x28),asStack_188);
  std::string::~string(asStack_188);
  std::string::~string(asStack_194);
  ref2::setUpperCase((string *)(param_1 + 0x28));
  std::string::string(asStack_17c,"numplayers");
  matchmaking::ServerData::getStringData(asStack_170,param_2,1,asStack_17c);
  std::string::assign((string *)(param_1 + 0x34),asStack_170);
  std::string::~string(asStack_170);
  std::string::~string(asStack_17c);
  std::string::string(asStack_164,"maxplayers");
  matchmaking::ServerData::getStringData(asStack_158,param_2,1,asStack_164);
  std::string::assign((string *)(param_1 + 0x40),asStack_158);
  std::string::~string(asStack_158);
  std::string::~string(asStack_164);
  std::string::string(asStack_14c,"gametype");
  matchmaking::ServerData::getStringData(asStack_140,param_2,1,asStack_14c);
  std::string::assign((string *)(param_1 + 0x4c),asStack_140);
  std::string::~string(asStack_140);
  std::string::~string(asStack_14c);
  ref2::setUpperCase((string *)(param_1 + 0x4c));
  std::string::string(asStack_134,"ping");
  matchmaking::ServerData::getStringData(asStack_128,param_2,1,asStack_134);
  std::string::assign((string *)(param_1 + 0x58),asStack_128);
  std::string::~string(asStack_128);
  std::string::~string(asStack_134);
  std::string::string(asStack_11c,"password");
  matchmaking::ServerData::getStringData(asStack_110,param_2,1,asStack_11c);
  std::string::assign((string *)(param_1 + 100),asStack_110);
  std::string::~string(asStack_110);
  std::string::~string(asStack_11c);
  std::string::string(asStack_104,"dedicated");
  matchmaking::ServerData::getStringData(asStack_f8,param_2,1,asStack_104);
  std::string::assign((string *)(param_1 + 0x70),asStack_f8);
  std::string::~string(asStack_f8);
  std::string::~string(asStack_104);
  std::string::string(asStack_ec,"content_check");
  matchmaking::ServerData::getStringData(asStack_e0,param_2,1,asStack_ec);
  std::string::assign((string *)(param_1 + 0x7c),asStack_e0);
  std::string::~string(asStack_e0);
  std::string::~string(asStack_ec);
  iVar2 = std::string::compare((string *)(param_1 + 0x7c),"1");
  if (iVar2 != 0) {
    std::string::assign((string *)(param_1 + 0x7c),"0");
  }
  std::string::string(asStack_d4,"official_stats");
  matchmaking::ServerData::getStringData(asStack_c8,param_2,1,asStack_d4);
  std::string::assign((string *)(param_1 + 0x88),asStack_c8);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d4);
  iVar2 = std::string::compare((string *)(param_1 + 0x88),"1");
  if (iVar2 != 0) {
    std::string::assign((string *)(param_1 + 0x88),"0");
  }
  std::string::string(asStack_bc,"sv_punkbuster");
  matchmaking::ServerData::getStringData(asStack_b0,param_2,1,asStack_bc);
  std::string::assign((string *)(param_1 + 0x94),asStack_b0);
  std::string::~string(asStack_b0);
  std::string::~string(asStack_bc);
  iVar2 = std::string::compare((string *)(param_1 + 0x94),"1");
  if (iVar2 != 0) {
    std::string::assign((string *)(param_1 + 0x94),"0");
  }
  local_1a0 = 0;
  local_19c = 0;
  local_198 = 0;
  std::string::string(asStack_a4,"active_mods");
  matchmaking::ServerData::getStringData(asStack_98,param_2,1,asStack_a4);
  std::string::assign((string *)&local_1a0,asStack_98);
  std::string::~string(asStack_98);
  std::string::~string(asStack_a4);
  iVar2 = std::string::find((string *)&local_1a0,',',0);
  if (iVar2 == -1) {
    std::string::assign((string *)(param_1 + 0xa0),"0");
  }
  else {
    std::string::assign((string *)(param_1 + 0xa0),"1");
  }
  std::string::string(asStack_8c,"version");
  matchmaking::ServerData::getStringData(asStack_80,param_2,1,asStack_8c);
  std::string::assign((string *)(param_1 + 0xac),asStack_80);
  std::string::~string(asStack_80);
  std::string::~string(asStack_8c);
  std::string::string(asStack_74,"status");
  matchmaking::ServerData::getStringData(asStack_68,param_2,1,asStack_74);
  std::string::assign((string *)(param_1 + 0xb8),asStack_68);
  std::string::~string(asStack_68);
  std::string::~string(asStack_74);
  std::string::string(asStack_5c,"gameId");
  matchmaking::ServerData::getStringData(asStack_50,param_2,1,asStack_5c);
  std::string::assign((string *)(param_1 + 0xe8),asStack_50);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  std::string::string(asStack_44,"mapId");
  matchmaking::ServerData::getStringData(asStack_38,param_2,1,asStack_44);
  std::string::assign((string *)(param_1 + 0xd0),asStack_38);
  std::string::~string(asStack_38);
  std::string::~string(asStack_44);
  std::string::string(asStack_2c,"reservedslots");
  matchmaking::ServerData::getStringData(asStack_20,param_2,1,asStack_2c);
  std::string::assign((string *)(param_1 + 0xdc),asStack_20);
  std::string::~string(asStack_20);
  std::string::~string(asStack_2c);
  if (((ulonglong)(byte)param_1[0x58] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)param_1[0x58] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x5c);
  }
  if (uVar1 == 0) {
    std::string::assign((string *)(param_1 + 0x58),"0");
  }
  std::string::~string((string *)&local_1a0);
  return;
}



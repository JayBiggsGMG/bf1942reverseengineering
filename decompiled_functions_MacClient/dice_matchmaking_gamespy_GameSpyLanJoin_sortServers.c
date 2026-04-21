/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::sortServers
 * Entry: 0026b224
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::sortServers(__bool8, std::string const&,
   dice::matchmaking::CompareMode) */

undefined8 __thiscall
dice::matchmaking::gamespy::GameSpyLanJoin::sortServers
          (GameSpyLanJoin *this,ulonglong param_2,string *param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  KeyMap *this_00;
  string *psVar3;
  undefined8 uVar2;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  undefined1 auStack_78 [4];
  undefined1 *local_74;
  undefined1 *local_70;
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  a_Stack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  string asStack_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  string asStack_38 [12];
  undefined4 local_2c;
  
  this_00 = (KeyMap *)KeyMap::getSingleton();
  psVar3 = (string *)KeyMap::convertKey(this_00,param_3);
  std::string::string(&local_6c,psVar3);
  if (((ulonglong)(byte)local_6c << 0x20) >> 0x27 == 0) {
    local_64 = auStack_6b;
  }
  uVar2 = getGameSpyCompareMode(this,param_4);
  _ServerBrowserSortA(*(undefined4 *)(this + 0x18),(-(param_2 & 0xff) << 0x20) >> 0x3f,local_64,
                      uVar2);
  std::
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  ::__list_deleter(a_Stack_60);
  for (lVar7 = 0; iVar6 = _ServerBrowserCount(*(undefined4 *)(this + 0x18)), puVar1 = local_58,
      (int)lVar7 < iVar6; lVar7 = lVar7 + 1) {
    uVar2 = _ServerBrowserGetServer(*(undefined4 *)(this + 0x18),lVar7);
    pcVar4 = (char *)_SBServerGetPublicAddress();
    std::string::string(asStack_54,pcVar4);
    uVar5 = _SBServerGetPublicQueryPort(uVar2);
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    std::string::assign((string *)&local_48,asStack_54);
    local_7c = auStack_5c;
    local_3c = uVar5 & 0xffff;
    std::
    __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
    ::insert(auStack_80,a_Stack_60,&local_7c,&local_48);
    std::string::~string((string *)&local_48);
    std::string::~string(asStack_54);
  }
  for (; puVar1 != auStack_5c; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    std::string::string(asStack_38,(string *)(puVar1 + 8));
    local_2c = *(undefined4 *)(puVar1 + 0x14);
    JoinMatchmaking::newServerData(*(undefined4 *)(this + 0xc),asStack_38,local_2c,100,1);
    std::string::~string(asStack_38);
  }
  local_74 = local_58;
  local_70 = auStack_5c;
  std::
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  ::erase(auStack_78,a_Stack_60,&local_74,&local_70);
  std::string::~string(&local_6c);
  return 0;
}



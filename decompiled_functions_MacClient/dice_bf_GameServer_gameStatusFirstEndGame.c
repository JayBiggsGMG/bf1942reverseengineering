/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gameStatusFirstEndGame
 * Entry: 003f9b84
 * Naming: semantic
 */


/* dice::bf::GameServer::gameStatusFirstEndGame() */

void __thiscall dice::bf::GameServer::gameStatusFirstEndGame(GameServer *this)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  GameServer *local_c0;
  char local_bc [4];
  undefined1 local_b8;
  string local_b4;
  char acStack_b3 [3];
  uint local_b0;
  char *local_ac;
  string asStack_a8 [12];
  string local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  undefined1 local_98;
  undefined1 *local_94;
  undefined **local_90 [2];
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  char acStack_7d [33];
  undefined **local_5c [2];
  undefined4 local_54;
  undefined1 local_50;
  
  sendPlayerStats(this);
  clearWorld(this);
  if (((*(int *)(this + 0x32c) < 2) && (*(int *)(this + 0x32c) != -1)) ||
     (this[0x49f] != (GameServer)0x0)) {
    pcVar5 = local_bc;
    iVar4 = 0;
    do {
      iVar3 = _rand();
      cVar2 = (char)(iVar3 >> 0x1f);
      iVar4 = iVar4 + 1;
      *pcVar5 = (char)iVar3 +
                (((char)(iVar3 / 10) + cVar2) - ((char)((char)(iVar3 / 0xa000000) + cVar2) >> 7)) *
                -10 + '0';
      pcVar5 = pcVar5 + 1;
    } while (iVar4 < 4);
    local_b8 = 0;
    std::string::string(asStack_a8,local_bc);
    (**(code **)(*(int *)this + 0x11c))(this,asStack_a8);
    std::string::~string(asStack_a8);
    *(undefined4 *)(this + 0x524) = *(undefined4 *)(this + 0x118);
    iVar4 = Setup::nextLevelInMaplist(setup,1);
    std::string::string(&local_b4,(string *)(iVar4 + 0x10));
    (**(code **)(*(int *)this + 0x120))(&local_9c,this);
    local_90[0] = &PTR_getType_0092a954;
    local_88 = 0;
    local_84 = 5;
    if (((ulonglong)(byte)local_9c << 0x20) >> 0x27 == 0) {
      local_83 = local_9b;
      local_82 = local_9a;
      local_81 = local_99;
      local_80 = local_98;
    }
    else {
      local_83 = *local_94;
      local_82 = local_94[1];
      local_81 = local_94[2];
      local_80 = local_94[3];
    }
    local_7f = 0;
    uVar1 = (ulonglong)(LZCOUNT((uint)((byte)local_b4 >> 7)) << 0x20) >> 0x25;
    uVar6 = local_b0;
    if (uVar1 != 0) {
      uVar6 = (byte)local_b4 & 0x7f;
    }
    if (0x1f < (int)uVar6) {
      uVar6 = 0x1f;
    }
    if (uVar1 != 0) {
      local_ac = acStack_b3;
    }
    _strncpy(acStack_7d,local_ac,uVar6);
    local_7e = (undefined1)uVar6;
    (**(code **)(*(int *)this + 0x210))(this,local_90,0);
    local_90[0] = (undefined **)&DAT_0092abdc;
    std::string::~string(&local_9c);
    local_c0 = *(GameServer **)(this + 0x120);
    while (local_c0 != this + 0x11c) {
      matchmaking::HostMatchmaking::disconnectUser
                (*(HostMatchmaking **)(*(int *)(bfMenu + 0x4d4) + 8),(uint)(byte)local_c0[0xc]);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_c0);
    }
    std::string::~string(&local_b4);
  }
  local_5c[0] = &PTR_getType_0092a954;
  local_54 = 0;
  local_50 = 2;
  (**(code **)(*(int *)this + 0x210))(this,local_5c,0);
  local_5c[0] = (undefined **)&DAT_0092abdc;
  giveMedal(this);
  this[0x49c] = (GameServer)0x0;
  return;
}



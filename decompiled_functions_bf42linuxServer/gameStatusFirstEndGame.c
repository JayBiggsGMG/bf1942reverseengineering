// Original: gameStatusFirstEndGame
// Cleaned: gameStatusFirstEndGame
// Address: 0x08159AD0


/* dice::bf::GameServer::gameStatusFirstEndGame() */

void __thiscall dice::bf::GameServer::gameStatusFirstEndGame(GameServer *this)

{
  code *pcVar1;
  Setup *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_270;
  undefined1 auStack_26c [240];
  int local_17c [4];
  int local_16c [4];
  int local_15c;
  undefined **local_14c [2];
  undefined4 local_144;
  undefined1 local_140;
  allocator local_4c [16];
  int local_3c [4];
  char local_2c [4];
  undefined1 local_28;
  
  sendPlayerStats(this);
  clearWorld(this);
  piVar4 = (int *)auStack_26c;
  iVar3 = *(int *)(this + 0x2f4);
  if (iVar3 < 2) {
    if (iVar3 == -1) {
      iVar3 = 0;
      goto LAB_08159aff;
    }
  }
  else {
LAB_08159aff:
    if (this[0x467] == (GameServer)0x0) goto LAB_08159c26;
  }
  iVar3 = 0;
  do {
    iStack_270 = 0x8159b18;
    iVar2 = rand();
    local_2c[iVar3] = (char)(iVar2 % 10) + '0';
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  local_28 = 0;
  std::string::string((string *)local_3c,local_2c,local_4c);
  (**(code **)(*(int *)this + 0x11c))(this,(string *)local_3c);
  LOCK();
  piVar4 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    iStack_270 = local_3c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  this_00 = setup;
  iVar3 = *(int *)(this + 0x104);
  *(int *)(this + 0x4cc) = iVar3;
  iStack_270 = iVar3;
  iVar2 = Setup::nextLevelInMaplist(this_00,true);
  std::string::string((string *)local_17c,(string *)(iVar2 + 8));
  (**(code **)(*(int *)this + 0x120))((_Rb_tree_base_iterator *)local_16c,this,iVar3);
  GameStatusEvent::GameStatusEvent
            ((GameStatusEvent *)local_14c,5,(_Rb_tree_base_iterator *)local_16c,(string *)local_17c)
  ;
  (**(code **)(*(int *)this + 0x210))(this,(GameStatusEvent *)local_14c,0);
  local_14c[0] = &PTR___cxa_pure_virtual_086c85f0;
  LOCK();
  piVar4 = (int *)(local_16c[0] + -4);
  iVar3 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  local_16c[0] = *(int *)(*(int *)(this + 0x100) + 8);
  local_15c = *(int *)(this + 0x100);
  if (local_16c[0] != local_15c) {
    do {
      matchmaking::HostMatchmaking::disconnectUser
                (*(HostMatchmaking **)(Setup::m_lobby + 8),(uint)*(byte *)(local_16c[0] + 0x10));
      local_15c = local_16c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
      local_15c = *(int *)(this + 0x100);
    } while (local_16c[0] != local_15c);
  }
  LOCK();
  piVar4 = (int *)(local_17c[0] + -4);
  iVar3 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  piVar4 = &iStack_270;
  if (iVar3 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    piVar4 = &iStack_270;
  }
LAB_08159c26:
  local_144 = 0;
  *(int *)((int)piVar4 + -4) = iVar3;
  local_14c[0] = &PTR_getType_086c8188;
  local_140 = 2;
  iVar3 = *(int *)this;
  *(undefined4 *)((int)piVar4 + -8) = 0;
  *(undefined ****)((int)piVar4 + -0xc) = local_14c;
  *(GameServer **)((int)piVar4 + -0x10) = this;
  pcVar1 = *(code **)(iVar3 + 0x210);
  *(undefined4 *)((int)piVar4 + -0x14) = 0x8159c4e;
  (*pcVar1)();
  *(GameServer **)((int)piVar4 + -0x10) = this;
  local_14c[0] = &PTR___cxa_pure_virtual_086c85f0;
  *(undefined4 *)((int)piVar4 + -0x14) = 0x8159c60;
  giveMedal(*(GameServer **)((int)piVar4 + -0x10));
  this[0x464] = (GameServer)0x0;
  return;
}


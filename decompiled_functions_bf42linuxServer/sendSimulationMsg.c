// Original: sendSimulationMsg
// Cleaned: sendSimulationMsg
// Address: 0x0813BA10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::sendSimulationMsg(int, bool) */

undefined4 __thiscall
dice::bf::GameServer::sendSimulationMsg(GameServer *this,int param_1,bool param_2)

{
  char cVar1;
  int iVar2;
  int local_5c [8];
  undefined **local_3c [2];
  undefined4 local_34;
  undefined1 local_30;
  float local_2f;
  
  local_2f = (float)_mWorldTime;
  local_30 = param_2;
  local_34 = 0;
  local_3c[0] = &PTR_getType_086c8008;
  if (param_1 == -1) {
    local_5c[0] = *(int *)(*(int *)(this + 0x100) + 8);
    if (local_5c[0] != *(int *)(this + 0x100)) {
      do {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_5c[0] + 0x14) + 0x20),
                   (StreamableEvent *)local_3c);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
      } while (local_5c[0] != *(int *)(this + 0x100));
    }
  }
  else {
    iVar2 = getClient((int)this);
    cVar1 = GameEventManager::addEvent
                      (*(GameEventManager **)(iVar2 + 0x20),(StreamableEvent *)local_3c);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


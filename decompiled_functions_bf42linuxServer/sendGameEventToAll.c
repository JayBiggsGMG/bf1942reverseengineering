// Original: sendGameEventToAll
// Cleaned: sendGameEventToAll
// Address: 0x0815AB80


/* dice::bf::GameServer::sendGameEventToAll(dice::bf::StreamableEvent const&, bool) */

void __thiscall
dice::bf::GameServer::sendGameEventToAll(GameServer *this,StreamableEvent *param_1,bool param_2)

{
  int local_2c [7];
  
  if (*(int *)(this + 0x18c) != 0) {
    local_2c[0] = *(int *)(*(int *)(this + 0x100) + 8);
    if (local_2c[0] != *(int *)(this + 0x100)) {
      do {
        if ((!param_2) || (*(char *)(*(int *)(local_2c[0] + 0x14) + 8) != '\0')) {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_2c[0] + 0x14) + 0x20),param_1);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      } while (local_2c[0] != *(int *)(this + 0x100));
    }
  }
  return;
}


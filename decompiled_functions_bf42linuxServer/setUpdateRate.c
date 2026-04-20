// Original: setUpdateRate
// Cleaned: setUpdateRate
// Address: 0x0813A080


/* dice::bf::GameServer::setUpdateRate(int) */

void __thiscall dice::bf::GameServer::setUpdateRate(GameServer *this,int param_1)

{
  int local_170;
  int local_16c;
  
  local_170 = *(int *)(*(int *)(this + 0x100) + 8);
  local_16c = *(int *)(this + 0x100);
  if (local_170 != local_16c) {
    do {
      if (local_170 != local_16c) {
        changeUpdateFrequency(this,*(ClientConnection **)(local_170 + 0x14),param_1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_170);
      local_16c = *(int *)(this + 0x100);
    } while (local_170 != local_16c);
  }
  return;
}


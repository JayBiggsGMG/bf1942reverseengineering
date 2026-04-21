// Original: setMaxAllowedConnectionType
// Cleaned: setMaxAllowedConnectionType
// Address: 0x08139F30


/* dice::bf::GameServer::setMaxAllowedConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::GameServer::setMaxAllowedConnectionType(GameServer *this,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  int local_20;
  int local_1c;
  
  if (param_2 != 6) {
    *(int *)(this + 0x4c8) = param_2;
    local_20 = *(int *)(*(int *)(this + 0x100) + 8);
    local_1c = *(int *)(this + 0x100);
    if (local_20 != local_1c) {
      do {
        iVar1 = ClientConnection::getConnectionType(*(ClientConnection **)(local_20 + 0x14));
        if (*(int *)(this + 0x4c8) < iVar1) {
          setConnectionType(this,*(undefined1 *)(local_20 + 0x10),*(int *)(this + 0x4c8),
                            extraout_ECX);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_20);
        local_1c = *(int *)(this + 0x100);
      } while (local_20 != local_1c);
    }
  }
  return;
}


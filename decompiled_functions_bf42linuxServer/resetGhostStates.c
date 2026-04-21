// Original: resetGhostStates
// Cleaned: resetGhostStates
// Address: 0x081484C0


/* dice::bf::GhostManager::resetGhostStates() */

void __thiscall dice::bf::GhostManager::resetGhostStates(GhostManager *this)

{
  int iVar1;
  int local_1c [4];
  
  local_1c[0] = *(int *)(*(int *)(this + 0x30) + 8);
  if (local_1c[0] != *(int *)(this + 0x30)) {
    do {
      iVar1 = *(int *)(local_1c[0] + 0x14);
      if (*(char *)(iVar1 + 0x44) == '\0') {
        *(undefined4 *)(iVar1 + 4) = 3;
        *(undefined4 *)(iVar1 + 0x48) = 0x461c4000;
      }
      else {
        *(undefined4 *)(iVar1 + 0x48) = 0x437f0000;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *(int *)(this + 0x30));
  }
  return;
}


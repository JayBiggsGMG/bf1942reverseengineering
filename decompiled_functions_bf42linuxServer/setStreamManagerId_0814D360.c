// Original: setStreamManagerId
// Cleaned: setStreamManagerId
// Address: 0x0814D360


/* dice::bf::GhostManager::setStreamManagerId(int) */

void __thiscall dice::bf::GhostManager::setStreamManagerId(GhostManager *this,int param_1)

{
  if (*(int *)(this + 0x90) == -1) {
    *(int *)(this + 0x90) = param_1;
  }
  return;
}


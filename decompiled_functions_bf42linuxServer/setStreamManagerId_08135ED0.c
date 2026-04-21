// Original: setStreamManagerId
// Cleaned: setStreamManagerId
// Address: 0x08135ED0


/* dice::bf::GameEventManager::setStreamManagerId(int) */

void __thiscall dice::bf::GameEventManager::setStreamManagerId(GameEventManager *this,int param_1)

{
  if (*(int *)(this + 0xa0) == -1) {
    *(int *)(this + 0xa0) = param_1;
  }
  return;
}


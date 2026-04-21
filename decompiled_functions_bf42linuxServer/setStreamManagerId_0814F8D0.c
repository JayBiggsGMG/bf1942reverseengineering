// Original: setStreamManagerId
// Cleaned: setStreamManagerId
// Address: 0x0814F8D0


/* dice::bf::PlayerActionManager::setStreamManagerId(int) */

void __thiscall
dice::bf::PlayerActionManager::setStreamManagerId(PlayerActionManager *this,int param_1)

{
  if (*(int *)(this + 100) == -1) {
    *(int *)(this + 100) = param_1;
  }
  return;
}


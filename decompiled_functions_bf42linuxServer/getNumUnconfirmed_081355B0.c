// Original: getNumUnconfirmed
// Cleaned: getNumUnconfirmed
// Address: 0x081355B0


/* dice::bf::GameEventManager::getNumUnconfirmed() */

uint __thiscall dice::bf::GameEventManager::getNumUnconfirmed(GameEventManager *this)

{
  return (*(uint *)(this + 0x90) & 0x1f) - *(int *)(this + 0x98) & 0x1f;
}


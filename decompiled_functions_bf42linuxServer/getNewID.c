// Original: getNewID
// Cleaned: getNewID
// Address: 0x081A5640


/* dice::ref2::world::ObjectManager::getNewID() */

void __thiscall dice::ref2::world::ObjectManager::getNewID(ObjectManager *this)

{
  *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 1;
  return;
}


// Original: addRef
// Cleaned: addRef
// Address: 0x0816A7F0


/* dice::ref2::world::ScoreManager::addRef() */

void __thiscall dice::ref2::world::ScoreManager::addRef(ScoreManager *this)

{
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return;
}


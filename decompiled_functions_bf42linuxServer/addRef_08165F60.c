// Original: addRef
// Cleaned: addRef
// Address: 0x08165F60


/* dice::ref2::world::ScoreSystemModule::addRef() */

void __thiscall dice::ref2::world::ScoreSystemModule::addRef(ScoreSystemModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


// Original: addRef
// Cleaned: addRef
// Address: 0x08247000


/* dice::ref2::world::EngineTemplate::addRef() */

void __thiscall dice::ref2::world::EngineTemplate::addRef(EngineTemplate *this)

{
  *(int *)(this + 0x1b4) = *(int *)(this + 0x1b4) + 1;
  return;
}


// Original: addRef
// Cleaned: addRef
// Address: 0x08259B40


/* dice::ref2::world::PhysicsModule::addRef() */

void __thiscall dice::ref2::world::PhysicsModule::addRef(PhysicsModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


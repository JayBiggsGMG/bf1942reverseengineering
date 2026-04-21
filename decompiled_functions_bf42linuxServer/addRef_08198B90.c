// Original: addRef
// Cleaned: addRef
// Address: 0x08198B90


/* dice::ref2::world::ObjectModule::addRef() */

void __thiscall dice::ref2::world::ObjectModule::addRef(ObjectModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


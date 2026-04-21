// Original: addRef
// Cleaned: addRef
// Address: 0x082230E0


/* dice::ref2::world::ObjTemplLodModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplLodModule::addRef(ObjTemplLodModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


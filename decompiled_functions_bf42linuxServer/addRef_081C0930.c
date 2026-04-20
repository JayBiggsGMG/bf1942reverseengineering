// Original: addRef
// Cleaned: addRef
// Address: 0x081C0930


/* dice::ref2::world::ObjTemplBaseModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplBaseModule::addRef(ObjTemplBaseModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


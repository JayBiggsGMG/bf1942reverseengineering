// Original: addRef
// Cleaned: addRef
// Address: 0x082BC5F0


/* dice::ref2::world::ObjTemplBFModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplBFModule::addRef(ObjTemplBFModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


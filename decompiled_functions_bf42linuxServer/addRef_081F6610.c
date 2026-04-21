// Original: addRef
// Cleaned: addRef
// Address: 0x081F6610


/* dice::ref2::world::ObjTemplFxModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplFxModule::addRef(ObjTemplFxModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


// Original: addRef
// Cleaned: addRef
// Address: 0x08240E70


/* dice::ref2::world::ObjTemplPortalModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplPortalModule::addRef(ObjTemplPortalModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


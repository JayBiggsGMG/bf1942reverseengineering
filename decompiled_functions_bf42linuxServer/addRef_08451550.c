// Original: addRef
// Cleaned: addRef
// Address: 0x08451550


/* dice::ref2::tool::ObjectModule::addRef() */

void __thiscall dice::ref2::tool::ObjectModule::addRef(ObjectModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


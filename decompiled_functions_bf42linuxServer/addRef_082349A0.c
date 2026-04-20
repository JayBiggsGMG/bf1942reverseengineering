// Original: addRef
// Cleaned: addRef
// Address: 0x082349A0


/* dice::ref2::world::ObjTemplNetworkModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplNetworkModule::addRef(ObjTemplNetworkModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


// Original: addRef
// Cleaned: addRef
// Address: 0x084321F0


/* dice::ref2::io::NetworkModule::addRef() */

void __thiscall dice::ref2::io::NetworkModule::addRef(NetworkModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


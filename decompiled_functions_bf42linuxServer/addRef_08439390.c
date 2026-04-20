// Original: addRef
// Cleaned: addRef
// Address: 0x08439390


/* dice::ref2::io::ProtocolModule::addRef() */

void __thiscall dice::ref2::io::ProtocolModule::addRef(ProtocolModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}


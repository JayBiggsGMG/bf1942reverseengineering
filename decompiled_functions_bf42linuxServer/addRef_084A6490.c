// Original: addRef
// Cleaned: addRef
// Address: 0x084A6490


/* dice::bf::ai::DummyObjectTemplate::addRef() */

void __thiscall dice::bf::ai::DummyObjectTemplate::addRef(DummyObjectTemplate *this)

{
  *(int *)(this + 0x138) = *(int *)(this + 0x138) + 1;
  return;
}


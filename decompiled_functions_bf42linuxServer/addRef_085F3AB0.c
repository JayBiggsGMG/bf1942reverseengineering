// Original: addRef
// Cleaned: addRef
// Address: 0x085F3AB0


/* dice::bf::ai::Weapon::addRef() */

void __thiscall dice::bf::ai::Weapon::addRef(Weapon *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

